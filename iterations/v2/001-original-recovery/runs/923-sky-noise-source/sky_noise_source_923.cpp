// Original Porsche.exe ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045e680..0045e792, 275B. Heap/parser/noise endpoints remain explicit transports.
#include "sky_noise_source_923.hpp"
#include "porsche/application_alloc.hpp"
#include <cstring>
namespace porsche {
using U=std::uint32_t;using I=std::int32_t;using B=unsigned char;
const float sky_noise_coordinates_005b25f0=0.3f;
const float sky_noise_amplitude_005b3f00=0.8f;
const float sky_noise_bias_005b3efc=127.5f;
const char sky_noise_prefix_005cefb8[6]="noise";
template<class T>static T load(const void* p,U o){T v;std::memcpy(&v,static_cast<const B*>(p)+o,sizeof v);return v;}
template<class T>static void store(void* p,U o,T v){std::memcpy(static_cast<B*>(p)+o,&v,sizeof v);}
void* __fastcall sky_noise_source_ctor_0045e680(void* self,void*,U dimension,U amplitude,const char* specification){
 store<U>(self,4,dimension);
 store<U>(self,8,0);
 store<const void*>(self,0,sky_noise_vtable_005b3f08);
 const U bytes=dimension*dimension*4u;
 store<void*>(self,8,application_allocate_array_0059eff0(bytes));
 const char* suffix=specification+std::strlen(sky_noise_prefix_005cefb8)+1;
 float frequency;
 __asm {push suffix
 call sky_text_to_double_005a21b8
 add esp,4
 fstp frequency}
 store<float>(self,12,frequency);
 float phase;
 __asm {call rand_unit_005561d0
 fmul _DAT_005b242c
 fstp phase}
 store<float>(self,16,phase);
 float x=0.0f,y=0.0f;
 I row=0;
 if(load<I>(self,4)>0) do {
  I column=0;
  if(load<I>(self,4)>0){
   float scaled_y;
   __asm {fld y
   fmul sky_noise_coordinates_005b25f0
   fstp scaled_y}
   do {
    float scaled_x,z;
    frequency=load<float>(self,12);phase=load<float>(self,16);
    __asm {fld amplitude
    fmul frequency
    fstp z
    fld x
    fadd phase
    fmul sky_noise_coordinates_005b25f0
    fstp scaled_x
    push z
    push scaled_y
    push scaled_x
    call sky_noise_live_0044f2f0
    add esp,12
    fmul sky_noise_amplitude_005b3f00
    fadd _DAT_005b24a8
    fmul sky_noise_bias_005b3efc}
    const U pixel=static_cast<U>(audio_stream_ftol_005a0f98());
    void* buffer=load<void*>(self,8);
    const U index=U(row)*load<U>(self,4)+U(column);
    __asm {fld x
    fadd _DAT_005b24a8
    fstp x}
    store<U>(buffer,index*4u,pixel);
    ++column;
   }while(column<load<I>(self,4));
  }
  __asm {fld y
  fadd _DAT_005b24a8
  fstp y}
  ++row;
 }while(row<load<I>(self,4));
 return self;
}
}
