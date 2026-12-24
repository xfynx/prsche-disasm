// Reconstructed original startup vtables (data cells at 005b358c, 005b3600,
// 005b3620 in Porsche.exe).  Every slot points to the recovered provider for
// the original function pointer stored in that PE word, preserving the exact
// slot ordering and table lengths (1, 7 and 25 entries; the following words
// at 005b3590 / 005b3684 are unrelated float/static data).
#include <cstdint>

namespace porsche {

void* __fastcall scalar_deleting_dtor_00437810(void* self, void* unused, int flags);

void __cdecl startup_service_noop_00516950();
std::uint8_t __fastcall render_driver_base_start_0050dd60(void* self, void* unused);

void __fastcall vtable_slot_0043c160(void* self, void* unused);
void __fastcall vtable_slot_0044ffc0(void* self, void* unused, int arg0, float arg1);
void __fastcall vtable_slot_00437ab0(void* self, void* unused, int a, int b);
void __fastcall vtable_slot_0044ff80(void* self, void* unused, int arg0, int arg1);
void __fastcall vtable_slot_004436c0(void* self, void* unused, void* out, int unused2);
void __fastcall vtable_slot_00443720(void* self, void* unused, int* out, int* unused2);

void* __fastcall vtable_slot_00437a50(void* self, void* unused, int flags);
void __fastcall vtable_slot_00441a10(void* self, void* unused, const char* name);
void __fastcall vtable_slot_004423f0(void* self, void* unused);
void __fastcall vtable_slot_00443490(void* self, void* unused, int a, int b, int c, int d);
void __fastcall vtable_slot_00443710(void* self, void* unused, int* out);
void __fastcall vtable_slot_0043a410(void* self, void* unused, float* out);
void __fastcall vtable_slot_00439360(void* self, void* unused);
void __fastcall vtable_slot_004383c0(void* self, void* unused);
void __fastcall vtable_slot_00438420(void* self, void* unused);
void __fastcall vtable_slot_00438440(void* self, void* unused);
void __fastcall vtable_slot_00443f60(void* self, void* unused, int a, int b, int c);
int __fastcall vtable_slot_00439c60(void* self, void* unused, int a, int b);
int __fastcall vtable_slot_00439ee0(void* self, void* unused, int a, int b);
int __fastcall vtable_slot_00439f90(void* self, void* unused, int arg);
void __fastcall vtable_slot_0043a490(void* self, void* unused, int arg);
void __fastcall vtable_slot_0043a560(void* self, void* unused);
int __fastcall vtable_slot_0043ada0(void* self, void* unused);
void* __fastcall vtable_slot_0043adb0(void* self, void* unused, void* arg);
int __fastcall vtable_slot_0043ae50(void* self, void* unused);
void __fastcall vtable_slot_0043b110(void* self, void* unused);
int __fastcall vtable_slot_0043b220(void* self, void* unused, void* out, int flag);
void __fastcall vtable_slot_0043b5b0(void* self, void* unused, int arg);
int __fastcall vtable_slot_0043bb40(void* self, void* unused, void* out);

extern const void* startup_vtable_005b358c[1] = {
    reinterpret_cast<const void*>(&scalar_deleting_dtor_00437810),
};

extern const void* startup_vtable_005b3600[7] = {
    reinterpret_cast<const void*>(&vtable_slot_0043c160),
    reinterpret_cast<const void*>(&vtable_slot_0044ffc0),
    reinterpret_cast<const void*>(&vtable_slot_00437ab0),
    reinterpret_cast<const void*>(&vtable_slot_0044ff80),
    reinterpret_cast<const void*>(&vtable_slot_0044ff80),
    reinterpret_cast<const void*>(&vtable_slot_004436c0),
    reinterpret_cast<const void*>(&vtable_slot_00443720),
};

extern const void* startup_vtable_005b3620[25] = {
    reinterpret_cast<const void*>(&vtable_slot_00437a50),
    reinterpret_cast<const void*>(&vtable_slot_00441a10),
    reinterpret_cast<const void*>(&vtable_slot_004423f0),
    reinterpret_cast<const void*>(&vtable_slot_00443490),
    reinterpret_cast<const void*>(&vtable_slot_00443710),
    reinterpret_cast<const void*>(&vtable_slot_0043a410),
    reinterpret_cast<const void*>(&vtable_slot_00439360),
    reinterpret_cast<const void*>(&vtable_slot_004383c0),
    reinterpret_cast<const void*>(&vtable_slot_00438420),
    reinterpret_cast<const void*>(&vtable_slot_00438440),
    reinterpret_cast<const void*>(&vtable_slot_00443f60),
    reinterpret_cast<const void*>(&vtable_slot_00439c60),
    reinterpret_cast<const void*>(&vtable_slot_00439ee0),
    reinterpret_cast<const void*>(&vtable_slot_00439f90),
    reinterpret_cast<const void*>(&vtable_slot_0043a490),
    reinterpret_cast<const void*>(&vtable_slot_0043a560),
    reinterpret_cast<const void*>(&vtable_slot_0043ada0),
    reinterpret_cast<const void*>(&vtable_slot_0043adb0),
    reinterpret_cast<const void*>(&startup_service_noop_00516950),
    reinterpret_cast<const void*>(&vtable_slot_0043ae50),
    reinterpret_cast<const void*>(&vtable_slot_0043b110),
    reinterpret_cast<const void*>(&render_driver_base_start_0050dd60),
    reinterpret_cast<const void*>(&vtable_slot_0043b220),
    reinterpret_cast<const void*>(&vtable_slot_0043b5b0),
    reinterpret_cast<const void*>(&vtable_slot_0043bb40),
};

}
