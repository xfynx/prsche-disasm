#include "session_tick_outer_1006.hpp"
#include <cstring>
namespace porsche {
const float session_outer_threshold_005b23f4=0.20000000298023223876953125f;
const float session_outer_decay_005b24e0=500.0f;
const float session_outer_damping_005b25f4=0.980000019073486328125f;
const float session_outer_negative_pi_005b4a10=-3.1415922641754150390625f;
const float session_outer_positive_pi_005b4a14=3.1415922641754150390625f;
namespace {
using B=unsigned char; using U=std::uint32_t;
template<class T> T get(const void* p,U offset) { T v; std::memcpy(&v,static_cast<const B*>(p)+offset,sizeof(v)); return v; }
template<class T> void put(void* p,U offset,T v) { std::memcpy(static_cast<B*>(p)+offset,&v,sizeof(v)); }
unsigned short compare(const float* value,const float* threshold) {
    unsigned short status;
    __asm {
        mov eax,value
        mov edx,threshold
        fld dword ptr [eax]
        fcomp dword ptr [edx]
        fnstsw status
    }
    return status;
}
void subtract(float* value,const float* base) {
    __asm {
        mov eax,value
        mov edx,base
        fld dword ptr [edx]
        fsub dword ptr [eax]
        fstp dword ptr [eax]
    }
}
void multiply(float* value) {
    __asm {
        mov eax,value
        fld dword ptr [eax]
        fmul dword ptr [session_outer_damping_005b25f4]
        fstp dword ptr [eax]
    }
}
// Do not round the original returned ST0 to a C++ float before the second
// nonstandard call or comparison. Both original calls consume two stack pointers.
void dot_angle(float* dst,const float* a,const float* b) {
    __asm {
        push b
        push a
        call vec3_dot_00532910
        call session_angle_transform_005a2a10
        add esp,8
        mov eax,dst
        fstp dword ptr [eax]
    }
}
unsigned short dot_zero(const float* a,const float* b) {
    unsigned short status;
    __asm {
        push b
        push a
        call vec3_dot_00532910
        add esp,8
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw status
    }
    return status;
}
}
void __cdecl session_helper_tick_child_0049af70(void* raw) {
    B* const player=static_cast<B*>(raw);
    if (get<B>(player,0x7f)==0 || get<B>(player,0x7d)!=0 || get<B>(player,0x7c)==0) return;
    session_player_prepare_00417190(player);
    sector_track_relocate_00474440(player+8,nullptr,reinterpret_cast<float*>(player+0x330));
    sector_track_step_00474060(player+8,nullptr,reinterpret_cast<float*>(player+0x330),1);
    if (get<B>(player,0x11)!=0) session_player_refresh_00499520(player);
    const U flags=get<std::uint16_t>(player,0x2c);
    put(player,0x460,flags);
    U mode=flags&15u;
    put(player,0x464,mode);
    if (application_state_006573e8.word(0x006573f8u)!=0 && (mode==1 || mode==10)) put<U>(player,0x464,2);
    const std::int32_t segment=get<std::int16_t>(player,8);
    const std::int32_t stride=segment*80;
    const B* const road=get<const B*>(track_road_data_00628bc0,12);
    const float* const a=reinterpret_cast<float*>(player+0x37c);
    dot_angle(reinterpret_cast<float*>(player+0x414),a,reinterpret_cast<const float*>(road+stride+0x28));
    // The global root and its array pointer are reloaded after the first dot.
    const B* const road_again=get<const B*>(track_road_data_00628bc0,12);
    if ((dot_zero(a,reinterpret_cast<const float*>(road_again+stride+0x1c))&0x0100u)!=0) {
        const unsigned short status=compare(reinterpret_cast<float*>(player+0x414),&rectangle_zero_005b23f8);
        if ((status&0x4100u)==0) subtract(reinterpret_cast<float*>(player+0x414),&session_outer_positive_pi_005b4a14);
        else subtract(reinterpret_cast<float*>(player+0x414),&session_outer_negative_pi_005b4a10);
    }
}
void __cdecl session_helper_tick_child_0049fd30(void* raw) {
    B* const player=static_cast<B*>(raw);
    if ((compare(reinterpret_cast<float*>(player+0x3a0),&render_surface_half_005b23f0)&0x0100u)==0) {
        session_player_tick_regular_0049f160(player);
        return;
    }
    put<U>(player,0xdb8,0); put<U>(player,0xdc0,0);
    for (U i=0;i<4;++i) put<U>(player,0x870+i*0xc4,0);
    if ((compare(reinterpret_cast<float*>(player+0xdb4),&session_outer_decay_005b24e0)&0x4100u)==0) {
        __asm {
            mov eax,player
            fld dword ptr [eax+0xdb4]
            fsub dword ptr [session_outer_decay_005b24e0]
            fstp dword ptr [eax+0xdb4]
        }
    } else put<U>(player,0xdb4,0);
    if ((compare(reinterpret_cast<float*>(player+0x424),&render_surface_half_005b23f0)&0x0100u)==0) return;
    float* const vector=reinterpret_cast<float*>(player+0x33c);
    vec3_scale_batch_00532360(1,vector,0.949999988079071044921875f,vector);
    if ((compare(reinterpret_cast<float*>(player+0x3a0),&session_outer_threshold_005b23f4)&0x0100u)==0) return;
    multiply(reinterpret_cast<float*>(player+0x38c));
    multiply(reinterpret_cast<float*>(player+0xdc4));
    multiply(reinterpret_cast<float*>(player+0xdc8));
}
}
