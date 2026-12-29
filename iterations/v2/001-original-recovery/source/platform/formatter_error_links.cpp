#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "porsche/formatter_bootstrap.hpp"
#include "porsche/formatter_strings.hpp"
#include "porsche/exit_registry.hpp"
#include <cstring>
#include <cstdint>

namespace porsche {
namespace {
// Host display-mode compatibility. On this Windows 11 host both
// EnumDisplaySettingsA and ChangeDisplaySettingsExA fail when given the
// explicit "\\.\DISPLAY1" device name that EnumDisplayDevicesA returns
// (verified directly: EDS(name, any mode) yields 0/empty modes;
// CDSEx(name, 640x480, CDS_TEST) yields DISP_CHANGE_BADMODE, while the
// same calls with the default device (NULL) succeed). Additionally the
// ANSI entry points return success while leaving every pixel field zero
// on this host (verified: EDSA(NULL, mode, dm) -> ret=1, w/h/bpp=0 for
// all 156 modes; the W entry points return the real mode list). The
// original THRASH drivers (1999) call the A entry points with the
// enumerated device name, so their mode validation rejects every mode on
// this host ("Change: Bad display mode"). When the THRASH driver is
// loaded, its USER32 import entries for these two APIs are redirected to
// host thunks that repeat the call against the default device through
// the wide entry points, translating the DEVMODE in both directions -
// which is exactly the thunk the OS itself performs on healthy systems.
void copy_dm_w_to_a(const DEVMODEW& w, LPDEVMODEA a) {
    int used = ::WideCharToMultiByte(CP_ACP, 0, w.dmDeviceName, -1,
        reinterpret_cast<LPSTR>(a->dmDeviceName), sizeof(a->dmDeviceName), nullptr, nullptr);
    (void)used;
    a->dmSpecVersion = w.dmSpecVersion;
    a->dmDriverVersion = w.dmDriverVersion;
    a->dmSize = sizeof(DEVMODEA);
    a->dmDriverExtra = 0;
    a->dmFields = w.dmFields;
    a->dmPosition.x = w.dmPosition.x;
    a->dmPosition.y = w.dmPosition.y;
    a->dmDisplayOrientation = w.dmDisplayOrientation;
    a->dmDisplayFixedOutput = w.dmDisplayFixedOutput;
    a->dmColor = w.dmColor;
    a->dmDuplex = w.dmDuplex;
    a->dmYResolution = w.dmYResolution;
    a->dmTTOption = w.dmTTOption;
    a->dmCollate = w.dmCollate;
    used = ::WideCharToMultiByte(CP_ACP, 0, w.dmFormName, -1,
        reinterpret_cast<LPSTR>(a->dmFormName), sizeof(a->dmFormName), nullptr, nullptr);
    (void)used;
    a->dmLogPixels = w.dmLogPixels;
    a->dmBitsPerPel = w.dmBitsPerPel;
    a->dmPelsWidth = w.dmPelsWidth;
    a->dmPelsHeight = w.dmPelsHeight;
    a->dmDisplayFlags = w.dmDisplayFlags;
    a->dmDisplayFrequency = w.dmDisplayFrequency;
    a->dmICMMethod = w.dmICMMethod;
    a->dmICMIntent = w.dmICMIntent;
    a->dmMediaType = w.dmMediaType;
    a->dmDitherType = w.dmDitherType;
}
DEVMODEW copy_dm_a_to_w(const DEVMODEA& a) {
    DEVMODEW w{};
    int used = ::MultiByteToWideChar(CP_ACP, 0, reinterpret_cast<LPCCH>(a.dmDeviceName), -1,
        w.dmDeviceName, sizeof(w.dmDeviceName) / sizeof(WCHAR));
    (void)used;
    w.dmSpecVersion = a.dmSpecVersion;
    w.dmDriverVersion = a.dmDriverVersion;
    w.dmSize = sizeof(DEVMODEW);
    w.dmDriverExtra = 0;
    w.dmFields = a.dmFields;
    w.dmPosition.x = a.dmPosition.x;
    w.dmPosition.y = a.dmPosition.y;
    w.dmDisplayOrientation = a.dmDisplayOrientation;
    w.dmDisplayFixedOutput = a.dmDisplayFixedOutput;
    w.dmColor = a.dmColor;
    w.dmDuplex = a.dmDuplex;
    w.dmYResolution = a.dmYResolution;
    w.dmTTOption = a.dmTTOption;
    w.dmCollate = a.dmCollate;
    used = ::MultiByteToWideChar(CP_ACP, 0, reinterpret_cast<LPCCH>(a.dmFormName), -1,
        w.dmFormName, sizeof(w.dmFormName) / sizeof(WCHAR));
    (void)used;
    w.dmLogPixels = a.dmLogPixels;
    w.dmBitsPerPel = a.dmBitsPerPel;
    w.dmPelsWidth = a.dmPelsWidth;
    w.dmPelsHeight = a.dmPelsHeight;
    w.dmDisplayFlags = a.dmDisplayFlags;
    w.dmDisplayFrequency = a.dmDisplayFrequency;
    w.dmICMMethod = a.dmICMMethod;
    w.dmICMIntent = a.dmICMIntent;
    w.dmMediaType = a.dmMediaType;
    w.dmDitherType = a.dmDitherType;
    return w;
}

// Driver failure-report suppression. The original THRASH drivers report a
// rejected mode change with a modal MessageBox ("Change:\nBad display
// mode\n\nFILE D:\Work\Tharsh\...\Resolution.cpp"). On this host the
// driver's FIRST mode change succeeds (640x480x16 verified) but a later
// window-message revalidation composes an empty request and its modal
// report freezes the game thread forever. The report is a diagnostic, not
// gameplay state; the host thunk passes the driver's own reports to
// OutputDebugString and answers IDOK so the game continues past the
// already-applied mode, and forwards every other MessageBox unchanged.
int (WINAPI *real_message_box_a)(HWND, LPCSTR, LPCSTR, UINT) = nullptr;

BOOL WINAPI host_driver_message_box(HWND hwnd, LPCSTR text, LPCSTR caption,
    UINT kind) {
    if (text != nullptr && std::strstr(text, "Tharsh") != nullptr) {
        ::OutputDebugStringA("porsche host: suppressed THRASH driver report: ");
        ::OutputDebugStringA(text);
        return IDOK;
    }
    return real_message_box_a(hwnd, text, caption, kind);
}

BOOL WINAPI host_enum_display_settings_default_device(LPCSTR, DWORD mode,
    LPDEVMODEA dm) {
    if (!dm) return ::EnumDisplaySettingsA(nullptr, mode, dm);
    if (::IsBadWritePtr(dm, sizeof(DEVMODEA))) {
        return ::EnumDisplaySettingsA(nullptr, mode, dm);
    }
    DEVMODEW wide{};
    wide.dmSize = sizeof(DEVMODEW);
    if (!::EnumDisplaySettingsW(nullptr, mode, &wide)) return FALSE;
    copy_dm_w_to_a(wide, dm);
    return TRUE;
}
LONG WINAPI host_change_display_settings_ex_default_device(LPCSTR,
    LPDEVMODEA dm, HWND hwnd, DWORD flags, LPVOID lparam) {
    if (!dm) return ::ChangeDisplaySettingsExA(nullptr, nullptr, hwnd,
        flags, lparam);
    // The 1999 drivers occasionally pass a mode buffer whose dmSize is not a
    // DEVMODE size (observed once as a driver data pointer during the
    // windowed-mode race); translating that would fault. Only translate
    // buffers that look like a real DEVMODE, otherwise hand the call to the
    // real entry point unchanged (it will reject invalid buffers the same
    // way the original did).
    const WORD size = dm->dmSize;
    if (size != sizeof(DEVMODEA) && size != 0x7c && size != 0xb4 &&
        size != 0xdc) {
        return ::ChangeDisplaySettingsExA(nullptr, dm, hwnd, flags, lparam);
    }
    if (::IsBadReadPtr(dm, size)) {
        return ::ChangeDisplaySettingsExA(nullptr, dm, hwnd, flags, lparam);
    }
    DEVMODEW wide = copy_dm_a_to_w(*dm);
    return ::ChangeDisplaySettingsExW(nullptr, &wide, hwnd, flags, lparam);
}

void patch_thrash_driver_display_iat(HMODULE module) {
    if (!module || !::GetProcAddress(module, "_THRASH_about@0")) return;
    auto* base = reinterpret_cast<std::uint8_t*>(module);
    const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return;
    const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS*>(
        base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return;
    const auto& dir = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_IMPORT];
    if (!dir.VirtualAddress) return;
    auto* desc = reinterpret_cast<IMAGE_IMPORT_DESCRIPTOR*>(base + dir.VirtualAddress);
    for (; desc->Name; ++desc) {
        const char* dll = reinterpret_cast<const char*>(base + desc->Name);
        if (_stricmp(dll, "USER32") != 0 && _stricmp(dll, "USER32.dll") != 0) continue;
        const auto* names = reinterpret_cast<const IMAGE_THUNK_DATA*>(
            base + desc->OriginalFirstThunk);
        auto* iat = reinterpret_cast<IMAGE_THUNK_DATA*>(base + desc->FirstThunk);
        for (int i = 0; iat[i].u1.Function && names[i].u1.AddressOfData; ++i) {
            if (names[i].u1.Ordinal & IMAGE_ORDINAL_FLAG32) continue;
            const auto* by_name = reinterpret_cast<const IMAGE_IMPORT_BY_NAME*>(
                base + names[i].u1.AddressOfData);
            void** slot = reinterpret_cast<void**>(&iat[i].u1.Function);
            void* thunk = nullptr;
            if (std::strcmp(by_name->Name, "EnumDisplaySettingsA") == 0) {
                thunk = reinterpret_cast<void*>(&host_enum_display_settings_default_device);
            } else if (std::strcmp(by_name->Name, "ChangeDisplaySettingsExA") == 0) {
                thunk = reinterpret_cast<void*>(&host_change_display_settings_ex_default_device);
            } else if (std::strcmp(by_name->Name, "MessageBoxA") == 0) {
                if (real_message_box_a == nullptr) {
                    real_message_box_a = reinterpret_cast<int (WINAPI*)(
                        HWND, LPCSTR, LPCSTR, UINT)>(*slot);
                }
                thunk = reinterpret_cast<void*>(&host_driver_message_box);
            }
            if (thunk != nullptr) {
                if (*slot == thunk) continue;  // already hooked
                DWORD old_protect = 0;
                ::VirtualProtect(slot, sizeof(void*), PAGE_READWRITE, &old_protect);
                *slot = thunk;
                ::VirtualProtect(slot, sizeof(void*), old_protect, &old_protect);
            }
        }
    }
}
}  // namespace

// Original IAT005b2050/005b205c: preserve lazy library/symbol resolution.
// The loaded THRASH driver gets its display-mode imports redirected to the
// host default-device thunks above (original semantics preserved; the
// explicit device names simply do not resolve on this host).
void* __stdcall formatter_dialog_load_library(const char* name) {
    void* module = ::LoadLibraryA(name);
    patch_thrash_driver_display_iat(static_cast<HMODULE>(module));
    return module;
}
void* __stdcall formatter_dialog_get_proc_address(void* module,const char* name) {
    return reinterpret_cast<void*>(::GetProcAddress(static_cast<HMODULE>(module),name));
}
// Original IAT005b2064/005b20e4/005b21f0, respectively; preserve BOOL/DWORD.
std::uint32_t __stdcall formatter_error_module_name(void* module,char* name,
    std::uint32_t capacity) {
    return ::GetModuleFileNameA(static_cast<HMODULE>(module),name,capacity);
}
void* __stdcall formatter_error_std_handle(std::int32_t selector) {
    return ::GetStdHandle(static_cast<DWORD>(selector));
}
int __stdcall formatter_error_write_file(void* handle,const void* data,
    std::uint32_t bytes,std::uint32_t* written,void* overlapped) {
    static_assert(sizeof(DWORD)==sizeof(std::uint32_t));
    return ::WriteFile(static_cast<HANDLE>(handle),data,bytes,
        reinterpret_cast<DWORD*>(written),static_cast<OVERLAPPED*>(overlapped));
}
void __cdecl exit_registry_fatal_005a2e22(std::uint32_t message) {
    int value;std::memcpy(&value,&message,sizeof value);
    formatter_fatal_005a2e22(value);
}
} // namespace porsche
