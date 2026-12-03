// Original Porsche.exe ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045e3d0/379B, 0045e550/132B, 0045cc20/29B. Wrapping integer arithmetic, no FP.
#include "sky_refresh_918.hpp"
#include <cstring>
namespace porsche {
using U=std::uint32_t; using I=std::int32_t; using B=unsigned char;
const I sky_offset_matrix_005cf144[96] = {
    0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 2, 2,
    0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, -1, -1, -2, -2,
    0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, -1, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};
template<class T> static T load(const void* p,U o) {
    T v; std::memcpy(&v,reinterpret_cast<const void*>(U(reinterpret_cast<std::uintptr_t>(p))+o),sizeof v); return v;
}
template<class T> static void store(void* p,U o,T v) {
    std::memcpy(reinterpret_cast<void*>(U(reinterpret_cast<std::uintptr_t>(p))+o),&v,sizeof v);
}
static void* pointer(U p) { return reinterpret_cast<void*>(static_cast<std::uintptr_t>(p)); }
static U address(const void* p) { return U(reinterpret_cast<std::uintptr_t>(p)); }
static I signed_word(U x) { return static_cast<I>(x); }
void* __fastcall sky_gradient_address_0045cc20(void* self,void*,U x,U y) {
    return pointer(address(self)+((x*7u+y+24u)<<4));
}
void __fastcall sky_pixel_row_update_0045e550(void* self,void*,U factor) {
    U position=load<U>(self,4);
    if(signed_word(position)<0) return;
    if(signed_word(position)>=load<I>(self,0) && load<I>(self,12)>0)
        store<U>(self,12,0u-load<U>(self,12));
    position=load<U>(self,4)+load<U>(self,12);
    store<U>(self,4,position);
    if(signed_word(position)<0) return;
    void* pixel=load<void*>(self,8);
    const U amount=position*factor;
    U alpha=load<B>(pixel,3);
    U red=U(load<B>(pixel,2))+amount;
    U green=U(load<B>(pixel,1))+amount;
    U blue=U(load<B>(pixel,0))+amount;
    U cap=load<U>(self,20); if(signed_word(red)>signed_word(cap)) red=cap;
    cap=load<U>(self,24); if(signed_word(green)>signed_word(cap)) green=cap;
    cap=load<U>(self,28); if(signed_word(blue)>signed_word(cap)) blue=cap;
    // Deliberately no byte masks: negative / >255 signed clamps bleed through OR.
    U packed=(((alpha<<8)|red)<<8)|green;
    packed=(packed<<8)|blue;
    store<U>(pixel,0,packed);
}
void __fastcall sky_block_refresh_0045e3d0(void* self,void*,U factor) {
    B result=load<B>(self,0x1918);
    if(result) {
        const U first_count=load<U>(self,0x191c);
        store<U>(self,0x1910,load<U>(self,0x1910)-1u);
        U inactive=0,allocated=0,index=0;
        if(signed_word(first_count)>0) {
            void* row=self;
            do {
                if(!load<B>(scene_route_sky_bytes_00627e38,0)) {
                    store<U>(row,4,0);
                    ++inactive;
                } else if(load<I>(row,4)>=0) {
                    sky_pixel_row_update_0045e550(row,nullptr,factor);
                } else if(signed_word(allocated)>=signed_word(load<U>(self,0x1928)*factor)
                          || load<I>(self,0x1910)<=0) {
                    ++inactive;
                } else {
                    ++allocated;
                    const U type=load<U>(self,0x192c);
                    U dx,dy,x,y;
                    do {
                        dx=U(sky_offset_matrix_005cf144[(type<<5)+(render_seed_prng_next_00538040()&31u)]);
                        dy=U(sky_offset_matrix_005cf144[(type<<5)+(render_seed_prng_next_00538040()&31u)]);
                        y=load<U>(self,0x190c)+dy;
                        x=load<U>(self,0x1908)+dx;
                    // These are the exact three signed branches, not a rectangular bounds check.
                    } while(signed_word(x)<0 || (signed_word(x)>=load<I>(self,0x1904)
                            && signed_word(y)<0 && signed_word(y)>=load<I>(self,0x1904)));
                    const U map_index=load<U>(self,0x1904)*y+x;
                    const U pixel=load<U>(self,0x1900)+(map_index<<2);
                    void* gradient=sky_gradient_address_0045cc20(scene_route_sky_aux_00627e3c,nullptr,dx,dy);
                    // Four forward DWORD loads/stores preserve aliasing and source mutation.
                    store<U>(row,16,load<U>(gradient,0));
                    store<U>(row,20,load<U>(gradient,4));
                    store<U>(row,24,load<U>(gradient,8));
                    U fourth=load<U>(gradient,12);
                    U step=load<U>(row,12);
                    store<U>(row,28,fourth);
                    store<U>(row,8,pixel);
                    store<U>(row,4,0);
                    if(signed_word(step)<0) store<U>(row,12,0u-step);
                }
                row=pointer(address(row)+32u);
                ++index;
            } while(signed_word(index)<load<I>(self,0x191c));
        }
        if(signed_word(inactive)>=load<I>(self,0x191c)) store<B>(self,0x1918,0);
        result=load<B>(self,0x1918);
    }
    __asm mov al,result
}
}
