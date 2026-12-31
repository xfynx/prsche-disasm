
#include <cstdint>
#include <cmath>
#define undefined4 std::uint32_t
#define undefined1 std::uint8_t
#define undefined std::int32_t
#define float10 long double
#define DAT_0069e0d4 (*(std::int32_t*)0x0069e0d4)
#define FUN_0053f430 ((int (__thiscall*)(void*,int,int))0x0053f430)
#define FUN_00539f30 ((std::uint32_t (__fastcall*)(void*))0x00539f30)

namespace porsche {
std::uint32_t __fastcall pass_005bbd80_slot00(std::int32_t param_1, void*, std::uint32_t param_2, int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;

  iVar3 = FUN_0053f430(reinterpret_cast<void*>(param_1),1,6);
  iVar2 = DAT_0069e0d4;
  iVar3 = *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 4 + *(int *)(iVar3 + 0x1c) * 8);
  iVar1 = *(int *)(param_3 + 4);
  pfVar4 = (float *)FUN_00539f30(reinterpret_cast<void*>(param_1));
  *(int **)(iVar2 + 0x10c08) = (int *)(iVar2 + 0x10c0c);
  iVar5 = *(int *)(iVar2 + 0x10c0c);
  while (-1 < iVar5) {
    iVar5 = iVar5 * 0x10;
    *(float *)(iVar5 + iVar1) =
         *(float *)(iVar5 + iVar3) * *pfVar4 +
         pfVar4[4] * *(float *)(iVar5 + 4 + iVar3) + *(float *)(iVar5 + 8 + iVar3) * pfVar4[8];
    *(float *)(iVar5 + 4 + iVar1) =
         *(float *)(iVar5 + 4 + iVar3) * pfVar4[5] +
         pfVar4[1] * *(float *)(iVar5 + iVar3) + *(float *)(iVar5 + 8 + iVar3) * pfVar4[9];
    *(float *)(iVar5 + 8 + iVar1) =
         *(float *)(iVar5 + 4 + iVar3) * pfVar4[6] +
         pfVar4[2] * *(float *)(iVar5 + iVar3) + *(float *)(iVar5 + 8 + iVar3) * pfVar4[10];
    *(float *)(iVar5 + 0xc + iVar1) =
         *(float *)(iVar5 + 4 + iVar3) * pfVar4[7] +
         pfVar4[3] * *(float *)(iVar5 + iVar3) + *(float *)(iVar5 + 8 + iVar3) * pfVar4[0xb];
    iVar5 = **(int **)(iVar2 + 0x10c08);
    *(int **)(iVar2 + 0x10c08) = *(int **)(iVar2 + 0x10c08) + 1;
  }
  return *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(param_1) + 8);
}

extern std::uint32_t host_vtable_005bbd80[16];
namespace { struct B { B(){ host_vtable_005bbd80[0]=reinterpret_cast<std::uint32_t>(&pass_005bbd80_slot00);} } b; }
}  // namespace porsche
