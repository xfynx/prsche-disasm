// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_005b2080[0x400];
extern std::uint32_t network_connection_port_005b4990[0x400];
extern std::uint32_t application_core_address_00628c70[0x400];
extern std::uint32_t data_00657aa4[0x400];
std::uint32_t __fastcall network_lifecycle_tick_count_0048a9a0(void*,void*);
std::uint32_t __fastcall network_client_construct_0048aa10(void*,void*,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t);
std::uint32_t __fastcall callee_0048ac50(void*,void*);
std::uint32_t __fastcall callee_0048ac70(void*,void*,std::uint32_t);
std::uint32_t __fastcall network_client_connect_0048ac90(void*,void*,std::uint32_t,std::uint32_t);
std::uint32_t __fastcall callee_0048c4d0(void*,void*);
std::uint32_t __fastcall callee_0048c840(void*,void*,std::uint32_t,std::uint32_t);
std::uint32_t __fastcall application_network_message_0048c870(void*,void*,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t);
std::uint32_t __fastcall callee_0048dbe0(void*,void*);
std::uint32_t __fastcall application_network_reset_0048e9c0(void*,void*);
std::uint32_t __fastcall callee_004931c0(void*,void*,std::uint32_t);
std::uint32_t __fastcall network_member_insert_004937f0(void*,void*,std::uint32_t,std::uint32_t,std::uint32_t);
std::uint32_t __fastcall network_member_copy_0050e140(void*,void*,std::uint32_t);
std::uint32_t __fastcall network_member_end_00529050(void*,void*,std::uint32_t);
std::uint32_t __fastcall heap_enter_005322b0(void*,void*);
std::uint32_t __fastcall heap_leave_005322c0(void*,void*);
std::uint32_t __fastcall callee_0055eb70(void*,void*);
std::uint32_t __fastcall callee_00560140(void*,void*);
std::uint32_t __fastcall startup_network_allocate_0059ef90(void*,void*);
void __fastcall application_network_change_0048e1a0(void* receiver, void* unused_edx, std::uint32_t mode, std::uint32_t first, std::uint32_t second);
}
