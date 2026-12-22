// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern unsigned int data_00628c70;
extern unsigned int data_0065b2ac;
extern float data_005b4a28;
extern float data_005b3ca0;
extern float data_005b3060;
extern float data_005b24e8;
extern float data_005b4a24;
extern float data_005b3f64;
extern const char string_005d0cc0[];
extern const char string_005d0cb0[];
void __cdecl heap_enter_005322b0(void*);
void __cdecl heap_leave_005322c0(void*);
int __cdecl splash_progress_find_item_0048d720(int);
void* __fastcall network_item_data_004903f0(void* self,void* unused_edx,short key);
void __cdecl heap_fill_0053c290(void*,unsigned int,unsigned int);
void __cdecl heap_copy_dispatch_005323e0(void*,const void*,unsigned int);
int __cdecl formatter_entry_005a0fbf(char*,const char*,...);
void* __cdecl resource_open_quiet_0059d9b0(const char*,unsigned int);
void* __cdecl resource_open_0059d8e0(const char*,unsigned int);
int __cdecl resource_predicate_unrooted_00561ba0(const char*);
unsigned int __cdecl free_00531f90(void*);
void __cdecl child_0049cb50(void*);
void __cdecl child_0049c6c0(void* self);
}
