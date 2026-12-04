// Porsche.exe ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 00468310/256B RET28 self; 00468630/219B RET40, no used return.
#include "sky_rows_926.hpp"
#include "porsche/application_alloc.hpp"
#include "../737-scene-pass-children/scene_pass_children_737.hpp"
#include "../738-scene-blur-stage-child/scene_blur_stage_child_738.hpp"
#include <cstring>
namespace porsche {
namespace {
using U=std::uint32_t;using B=unsigned char;
U address(const void* p){return static_cast<U>(reinterpret_cast<std::uintptr_t>(p));}
void* pointer(U p){return reinterpret_cast<void*>(static_cast<std::uintptr_t>(p));}
template<class T> T load(const void* p,U o){T v;std::memcpy(&v,pointer(address(p)+o),sizeof v);return v;}
template<class T> void store(void* p,U o,T v){std::memcpy(pointer(address(p)+o),&v,sizeof v);}
U byte_index(void* p,U o){return static_cast<U>(static_cast<std::int32_t>(load<std::int8_t>(p,o)));}
// The pointer store can alter the selector, stride, or table used by the count store.
void slot(void* self,U selector,U index,U value,U count,bool indexed){
    U cell=(indexed?byte_index(self,0x24)*index:0u)+byte_index(self,selector);
    store<U>(load<void*>(self,4),cell*8u+4u,value);
    cell=(indexed?byte_index(self,0x24)*index:0u)+byte_index(self,selector);
    store<U>(load<void*>(self,4),cell*8u,count);
}
void append(void* self,U kind){
    void* pass=scene_pass_create_0053f230(kind,0,0x20);
    scene_pass_append_0053f160(load<void*>(self,0),nullptr,pass);
}
}
void* __fastcall sky_row_construct_00468310(void* self,void*,U mode,U dispatch,
    U rows,U first,U second,U extent,U second_count){
    store<U>(self,0x14,dispatch);
    store<B>(self,0x1d,2);store<B>(self,0x25,2);
    store<U>(self,0,0);store<U>(self,8,0);store<B>(self,12,0);
    store<B>(self,0x1c,0);store<B>(self,0x21,1);store<B>(self,0x1e,3);
    store<B>(self,0x1f,4);store<B>(self,0x20,5);store<B>(self,0x22,6);
    store<B>(self,0x23,7);store<B>(self,0x24,6);store<U>(self,0x18,mode);
    void* node=startup_network_allocate_0059ef90(12);
    if(node){store<U>(node,4,0);store<U>(node,8,0);store<const void*>(node,0,sky_row_group_vtable_005b3c94);}
    const U stride=byte_index(self,0x24);
    store<void*>(self,0,node);
    const U bytes=(stride*rows+byte_index(self,0x25))*8u;
    store<void*>(self,4,application_allocate_array_0059eff0(bytes));
    append(self,0x8008);
    slot(self,0x1c,0,first,extent<<4,false);
    append(self,0x8009);
    slot(self,0x21,0,second,second_count,false);
    store<U>(self,8,rows);store<U>(self,0x10,extent);
    return self;
}
void __fastcall sky_row_setup_00468630(void* self,void*,U index,U source,U a,U b,
    U first,U first_count,U c,U second,U second_count,U enabled){
    // Use the canonical Run738 pointer-typed overload, not a duplicate provider.
    scene_blur_program_stage_00468440(self,nullptr,index,pointer(source),a,b,c,enabled);
    append(self,0x800d);
    slot(self,0x22,index,first,first_count,true);
    append(self,0x800c);
    slot(self,0x23,index,second,second_count,true);
    append(self,0);
    scene_pass_finalize_0053f2a0(load<void*>(self,0),nullptr);
}
}
