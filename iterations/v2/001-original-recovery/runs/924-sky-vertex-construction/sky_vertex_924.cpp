// Original0045e8e0..0045ebdc/765B. Child algorithms remain external boundaries.
#include "sky_vertex_924.hpp"
#include <cstring>
namespace porsche {
namespace {
using U=std::uint32_t;using I=std::int32_t;using B=unsigned char;
U load(void* self,U offset) { U v;std::memcpy(&v,static_cast<B*>(self)+offset,4);return v; }
I signed_value(U v) { I i;std::memcpy(&i,&v,4);return i; }
void store(void* self,U offset,U value) { std::memcpy(static_cast<B*>(self)+offset,&value,4); }
U address(const void* p) { return static_cast<U>(reinterpret_cast<std::uintptr_t>(p)); }
void* pointer(U p) { return reinterpret_cast<void*>(static_cast<std::uintptr_t>(p)); }
void zero_pairs(void* self,U count_offset,U pointer_offset) {
    U index=0;
    if (signed_value(load(self,count_offset))<=0) return;
    do {
        const U first=load(self,pointer_offset)+index*8u;
        ++index;
        store(pointer(first),0,0);
        const U second=load(self,pointer_offset)+index*8u-4u;
        store(pointer(second),0,0);
    } while (signed_value(index)<signed_value(load(self,count_offset)));
}
}
void* __fastcall sky_vertex_construct_0045e8e0(void* self,void*,I dimension,
    I tile,I layers,void* records) {
    const U width=static_cast<U>(dimension);
    store(self,0x20,static_cast<U>(layers));
    store(self,0x10,0);store(self,0x14,0);store(self,0x18,0);
    store(self,0x1c,width);store(self,0x24,static_cast<U>(tile));
    store(self,0,address(sky_vertex_base_vtable_005b3f1c));
    store(self,4,0);store(self,8,0);store(self,12,0);
    store(self,0x78,width+1u);
    store(self,0x80,0);store(self,0x7c,0);store(self,0x8c,0);store(self,0x88,0);
    for (U group=0;group<3;++group) {
        const U base=0x94+group*0x18;
        store(self,base+12,0);store(self,base+8,0);store(self,base+4,0);store(self,base,0);
    }
    for (U group=0;group<3;++group) {
        const U base=0xdc+group*0x18;
        store(self,base+12,0);store(self,base+8,0);store(self,base+4,0);store(self,base,0);
    }
    store(self,0x128,0);store(self,0x124,0);
    store(self,0x130,0x20);store(self,0x134,4);store(self,0x16c,0);
    for (U index=0;index<13;++index) {
        const float sample=rand_unit_005561d0();
        std::memcpy(static_cast<B*>(self)+0x138+index*4,&sample,4);
    }
    store(self,0,address(sky_vertex_dynamic_vtable_005b3f28));
    for (U index=0;index<5;++index)static_cast<B*>(self)[0x70+index]=0;
    sky_vertex_parameters_0045f1b0(self,nullptr,records);
    U size=load(self,0x78)*load(self,0x78);
    store(self,0x10,size);
    const U vertices=address(application_allocate_array_0059eff0(size*load(self,0x20)*8u));
    U layer=0;
    if (signed_value(load(self,0x20))>0) {
        do {
            const U offset=layer*load(self,0x10)*8u;
            ++layer;
            store(self,layer*4u,vertices+offset);
        } while (signed_value(layer)<signed_value(load(self,0x20)));
    }
    size=load(self,0x78)*load(self,0x78);
    store(self,0x58,size);store(self,0x60,size);store(self,0x68,size);
    store(self,0x5c,address(application_allocate_array_0059eff0(size*8u)));
    store(self,0x64,address(application_allocate_array_0059eff0(load(self,0x60)*8u)));
    store(self,0x6c,address(application_allocate_array_0059eff0(load(self,0x68)*8u)));
    const U grid_bytes=width*width*4u;
    store(self,0x14,grid_bytes);
    const U grid_pointer=address(application_allocate_array_0059eff0(grid_bytes));
    store(self,0x18,grid_pointer);
    for (U group=0;group<3;++group) {
        const U base=0x2c+group*8;
        store(self,base-4,0);store(self,base,0);store(self,base+0x14,0);store(self,base+0x18,0);
    }
    zero_pairs(self,0x58,0x5c);
    zero_pairs(self,0x60,0x64);
    zero_pairs(self,0x68,0x6c);
    sky_vertex_reset_0045f3c0(self,nullptr);
    sky_vertex_generate_0045ec40(self,nullptr);
    B* output=static_cast<B*>(pointer(load(self,0x18)));
    const I groups=dimension/tile;
    if (groups>0) {
        U row_base=0;
        for (I outer=0;outer<groups;++outer) {
            U column_base=0;
            for (I inner=0;inner<groups;++inner) {
                if (tile>0) {
                    U row=row_base;
                    for (I line=0;line<tile;++line,++row) {
                        const B upper=static_cast<B>((width+1u)*row);
                        const B lower=static_cast<B>((row+1u)*(width+1u));
                        U column=column_base;
                        for (I cell=0;cell<tile;++cell,++column) {
                            output[0]=static_cast<B>(column+upper);
                            output[1]=static_cast<B>(column+upper+1u);
                            output[2]=static_cast<B>(column+lower+1u);
                            output[3]=static_cast<B>(column+lower);
                            output+=4;
                        }
                    }
                }
                column_base+=static_cast<U>(tile);
            }
            row_base+=static_cast<U>(tile);
        }
    }
    return self;
}
}
