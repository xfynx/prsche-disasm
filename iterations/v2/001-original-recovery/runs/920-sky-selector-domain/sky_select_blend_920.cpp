#include "sky_select_blend_917.hpp"
#include "sky_refresh_918.hpp"
#include <cstring>
namespace porsche {
using U=std::uint32_t; using B=unsigned char;
const float sky_select_three_005b2600=3.0f;
const float sky_blend_scale_005b3e68=65536.0f;
const U sky_select_records_005cf018[5][5]={
 {90,35,0x3f51eb85,255,6},{90,8,0x3f2e147b,255,5},
 {90,80,0x3e99999a,255,5},{90,8,0x3e851eb8,255,5},
 {90,33,0x3de147ae,255,18}};
const U sky_select_indices_005cf07c[9]={0,0,1,1,1,2,2,3,4};
const U* const sky_select_tables_005cf0a0[3]={sky_select_indices_005cf07c,
 sky_select_indices_005cf07c+3,sky_select_indices_005cf07c+6};
template<class T> static T load(const void* p,U offset=0) { T v; std::memcpy(&v,static_cast<const B*>(p)+offset,sizeof v); return v; }
template<class T> static void store(void* p,U off,T v) { std::memcpy(static_cast<B*>(p)+off,&v,sizeof v); }
void __fastcall sky_block_select_0045cef0(void* self,void*,float* coords,U* record,U* type) {
 store<U>(coords,0,load<U>(self,0x1c));
 store<U>(coords,4,load<U>(self,0x20));
 __asm call rand_unit_005561d0
 __asm fmul sky_select_three_005b2600
 U integer=static_cast<U>(audio_stream_ftol_005a0f98());
 float rounded; std::int32_t index;
 __asm {
  fild integer
  fsub render_surface_half_005b23f0
  fstp rounded
  fld rounded
  fistp index
 }
 const U kind=load<U>(self,0x10);
 // Original group0[-1] is the preceding record's last DWORD, not unmapped.
 const U item=(kind==0u && index==-1) ? sky_select_records_005cf018[4][4]
                                   : sky_select_tables_005cf0a0[kind][index];
 // Record18 at 005cf180 is an alternate typed view of Run918's matrix+60.
 const void* source=item==18u ? static_cast<const void*>(sky_offset_matrix_005cf144+15)
                             : static_cast<const void*>(sky_select_records_005cf018[item]);
 for(U i=0;i<5;++i) store<U>(record,i*4,load<U>(source,i*4));
 *type=load<U>(self,0x10); // The copy may have overwritten self.type.
}
static U fixed_weight(U bits,bool complement) {
 float temporary; U value;
 if(complement) {
  __asm {
   fld _DAT_005b24a8
   fsub bits
   fmul sky_blend_scale_005b3e68
   fstp temporary
  }
 } else {
  __asm {
   fld bits
   fmul sky_blend_scale_005b3e68
   fstp temporary
  }
 }
 __asm {
  fld temporary
  fistp value
 }
 return value;
}
static void notify(void* target,U bits) {
 using Method=void(__fastcall*)(void*,void*,U);
 void* table=load<void*>(target);
 reinterpret_cast<Method>(load<void*>(table,4))(target,nullptr,bits);
}
static B channel(B first,B second,U a,U b) {
 // Low byte of SAR16 equals low byte of SHR16; all products/adds wrap32.
 return static_cast<B>((U(first)*a+U(second)*b)>>16);
}
void __fastcall sky_block_create_0045e160(void* self,void*,U bits) {
 void* alpha0=load<void*>(self,0x0c);
 if(alpha0) notify(alpha0,bits);
 void* alpha1=load<void*>(self,0x10);
 if(alpha1) notify(alpha1,bits);
 const U a=fixed_weight(bits,true), b=fixed_weight(bits,false);
 void* image0=load<void*>(self,4); void* image1=load<void*>(self,8);
 if(image0==image1) return;
 B* second=load<B*>(image1,8); B* first=load<B*>(image0,8);
 if(first==second) return;
 const U dimension=load<U>(self,0x20);
 U out=load<U>(self,0x14), end=out+dimension*dimension*4u;
 alpha0=load<void*>(self,0x0c);
 const B* mask0=nullptr; const B* mask1=nullptr;
 if(alpha0) {
  alpha1=load<void*>(self,0x10);
  mask0=load<B*>(alpha0,8);
  if(alpha1) mask1=load<B*>(alpha1,8);
 }
 while(out<end) {
  B* dest=reinterpret_cast<B*>(out);
  if(!alpha0) dest[3]=channel(first[3],second[3],a,b);
  else if(mask1) dest[3]=static_cast<B>((load<U>(mask0)*a+load<U>(mask1)*b)>>16);
  else dest[3]=mask0[0];
  dest[2]=channel(first[2],second[2],a,b);
  dest[1]=channel(first[1],second[1],a,b);
  dest[0]=channel(first[0],second[0],a,b);
  first+=4; second+=4; out+=4;
  if(mask0) mask0+=4;
  if(mask1) mask1+=4;
 }
}
}
