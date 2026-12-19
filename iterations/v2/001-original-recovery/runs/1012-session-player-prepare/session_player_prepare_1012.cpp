#include "session_player_prepare_1012.hpp"
#include <cstring>
namespace porsche {
namespace {
using B=unsigned char;using U=std::uint32_t;
template<class T>T get(const void* p,U offset){T v;std::memcpy(&v,static_cast<const B*>(p)+offset,sizeof(v));return v;}
template<class T>void put(void* p,U offset,T v){std::memcpy(static_cast<B*>(p)+offset,&v,sizeof(v));}
// x87 temporaries stay extended until the original final FSTP32. In particular,
// FCOM + C0/FCHS is not C++ fabs: unordered values take the sign-toggle branch.
void distance_min(void* player,void* other,U* caller_scratch){
    __asm {
        mov ecx,player
        mov edx,other
        mov ebx,caller_scratch
        fld dword ptr [ecx+0x330]
        fsub dword ptr [edx+0x330]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah,1
        jz positive_x
        fchs
    positive_x:
        fld dword ptr [ecx+0x338]
        fsub dword ptr [edx+0x338]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah,1
        jz positive_z
        fchs
    positive_z:
        fld st(1)
        fcomp st(1)
        fnstsw ax
        test ah,0x41
        jnz x_not_greater
        fmul dword ptr [audio_coded_quarter_005b2468]
        faddp st(1),st(0)
        jmp cap
    x_not_greater:
        fxch st(1)
        fmul dword ptr [audio_coded_quarter_005b2468]
        fadd st(0),st(1)
        fxch st(1)
        fstp st(0)
    cap:
        mov edx,dword ptr [ecx+0x78]
        mov dword ptr [ebx],edx
        fcom dword ptr [ebx]
        fnstsw ax
        test ah,0x41
        jnz store_distance
        fstp st(0)
        fld dword ptr [ebx]
    store_distance:
        fstp dword ptr [ecx+0x78]
    }
}
__declspec(noinline) void __cdecl prepare_body(void* player,U* caller_scratch){
    const B flags=get<B>(player,0x52c);
    put<B>(player,0x7e,0);
    if ((flags&1u)!=0) {put<U>(player,0x78,0);return;}
    put<U>(player,0x78,0x447a0000u); // original 1000.0f cap, integer-bit store
    if (session_ext_primary_count_005e8ae8<=0) return;
    for (std::int32_t i=0;i<session_ext_primary_count_005e8ae8;++i) {
        distance_min(player,session_ext_primary_list_005e8e2c[i],caller_scratch);
    }
}
}
// ABI-only bridge: forward both the original player and its actual caller-owned
// stack slot. The C++ core preserves every original scratch store into that slot.
__declspec(naked) void __cdecl session_player_prepare_00417190(void*){
    __asm {
        lea eax,[esp+4]
        push eax
        push dword ptr [eax]
        call prepare_body
        add esp,8
        ret
    }
}
}
