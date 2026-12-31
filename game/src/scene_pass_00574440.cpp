
#include <cstdint>
#include <cmath>
#define undefined4 std::uint32_t
#define undefined1 std::uint8_t
#define undefined std::int32_t
#define float10 long double
#define DAT_0069e0d4 (*(std::int32_t*)0x0069e0d4)
#define _DAT_005b23f8 (*(float*)0x005b23f8)
#define _DAT_005b24a8 (*(float*)0x005b24a8)
#define _DAT_005b3710 (*(float*)0x005b3710)
#define _DAT_005b3888 (*(float*)0x005b3888)
#define FUN_00539f30 ((std::uint32_t (__fastcall*)(void*))0x00539f30)
#define FUN_0053a330 ((void (__thiscall*)(void*,float*,float*))0x0053a330)
#define FUN_0053a450 ((void (__thiscall*)(void*))0x0053a450)
#define FUN_0053f430 ((int (__thiscall*)(void*,int,int))0x0053f430)
#define FUN_00573a80 ((int (__cdecl*)(void*))0x00573a80)
#define FUN_005a3980 ((long double (__cdecl*)(void))0x005a3980)
#define uint unsigned int
#define ROUND(x) ((int)std::lround((double)(x)))

namespace porsche {
std::uint32_t __fastcall pass_005bbd5c_slot00(std::int32_t param_1, void*, std::uint32_t param_2, int* param_3)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float *pfVar10;
  undefined1 *puVar11;
  float *pfVar12;
  undefined1 local_128 [64];
  float local_e8;
  float local_e4;
  float local_e0;
  uint local_d8;
  undefined4 uStack_d4;
  uint local_d0;
  undefined4 uStack_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  uint local_b8;
  undefined4 uStack_b4;
  uint local_b0;
  undefined4 uStack_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  uint local_9c;
  int local_98;
  int local_94;
  int local_90;
  float local_8c;
  uint local_88;
  int local_84;
  uint local_80;
  float local_7c;
  float local_78;
  float local_74;
  int local_6c;
  float local_68;
  float local_64;
  float local_60;
  int local_58;
  int local_54;
  undefined4 local_50;
  int *local_4c;
  undefined1 local_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;

  local_94 = param_1;
  iVar3 = FUN_0053f430(reinterpret_cast<void*>(param_1),10,0);
  piVar1 = *(int **)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 4 + *(int *)(iVar3 + 0x1c) * 8);
  local_4c = piVar1;
  iVar3 = FUN_0053f430(reinterpret_cast<void*>(param_1),1,6);
  local_84 = *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 4 + *(int *)(iVar3 + 0x1c) * 8);
  iVar3 = FUN_0053f430(reinterpret_cast<void*>(param_1),1,7);
  local_a4 = *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 4 + *(int *)(iVar3 + 0x1c) * 8);
  iVar3 = FUN_0053f430(reinterpret_cast<void*>(param_1),5,0);
  local_a0 = *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 4 + *(int *)(iVar3 + 0x1c) * 8);
  iVar3 = FUN_0053f430(reinterpret_cast<void*>(param_1),9,piVar1[0x49]);
  local_50 = 0;
  local_18 = 0;
  local_6c = *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 4 + *(int *)(iVar3 + 0x1c) * 8);
  iVar3 = FUN_0053f430(reinterpret_cast<void*>(param_1),6,piVar1[0x4a]);
  if (iVar3 != 0) {
    local_50 = *(undefined4 *)
                (*(int *)(*(int *)(iVar3 + 0x20) + 8) + 4 + *(int *)(iVar3 + 0x1c) * 8);
    iVar3 = FUN_0053f430(reinterpret_cast<void*>(param_1),9,piVar1[0x4a]);
    if (iVar3 == 0) {
      local_18 = local_6c;
    }
    else {
      local_18 = *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 4 + *(int *)(iVar3 + 0x1c) * 8);
    }
  }
  local_58 = 0;
  iVar4 = FUN_0053f430(reinterpret_cast<void*>(param_1),6,piVar1[0x4c]);
  iVar3 = DAT_0069e0d4;
  if (iVar4 != 0) {
    local_58 = *(int *)(*(int *)(*(int *)(iVar4 + 0x20) + 8) + 4 + *(int *)(iVar4 + 0x1c) * 8);
  }
  local_90 = *(int *)((int)param_3 + 4);
  puVar11 = local_128;
  local_98 = DAT_0069e0d4;
  FUN_00539f30(puVar11);
  FUN_0053a450(puVar11);
  local_2c = 0;
  local_34 = 0;
  local_38 = 0;
  local_30 = 0xbf800000;
  FUN_0053a330(reinterpret_cast<void*>(param_1),reinterpret_cast<float*>(&local_38),reinterpret_cast<float*>(local_48));
  piVar1 = (int *)(iVar3 + 0x10c0c);
  *(int **)(iVar3 + 0x10c08) = piVar1;
  iVar3 = *piVar1;
  while (-1 < iVar3) {
    iVar5 = iVar3 * 0x10;
    pfVar6 = &local_68;
    iVar4 = iVar5 + local_a4;
    (reinterpret_cast<std::uint32_t (__fastcall*)(void*,void*)>(0x00539f30))(reinterpret_cast<void*>(iVar4),pfVar6);
    FUN_0053a330(reinterpret_cast<void*>(iVar4),pfVar6,pfVar6);
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
    local_54 = 0;
    if (0 < *local_4c) {
      param_3 = local_4c + 0x21;
      pfVar6 = (float *)(local_4c + 0x2a);
      do {
        pfVar12 = &local_e8;
        pfVar10 = pfVar6 + -0x29;
        (reinterpret_cast<std::uint32_t (__fastcall*)(void*,void*)>(0x00539f30))(pfVar10,pfVar12);
        FUN_0053a330(reinterpret_cast<void*>(param_1),pfVar10,pfVar12);
        local_7c = local_e8 - local_68;
        local_78 = local_e4 - local_64;
        local_74 = local_e0 - local_60;
        fVar7 = (float10)FUN_00573a80(&local_7c);
        fVar8 = ((float10)local_7c * (float10)*(float *)(iVar5 + local_84) +
                (float10)local_78 * (float10)*(float *)(iVar5 + 4 + local_84) +
                (float10)local_74 * (float10)*(float *)(iVar5 + 8 + local_84)) / fVar7;
        if ((float10)_DAT_005b23f8 < fVar8) {
          local_10 = (float)((float10)*(float *)(iVar5 + 4 + local_6c) * (float10)*pfVar6 * fVar8 +
                            (float10)local_10);
          local_c = (float)((float10)*(float *)(iVar5 + 8 + local_6c) * (float10)pfVar6[1] * fVar8 +
                           (float10)local_c);
          local_8 = (float)((float10)*(float *)(iVar5 + 0xc + local_6c) * (float10)pfVar6[2] * fVar8
                           + (float10)local_8);
        }
        if (*param_3 == 2) {
          local_10 = *(float *)(local_58 + iVar3 * 4) * *pfVar6 + local_10;
          local_c = pfVar6[1] * *(float *)(local_58 + iVar3 * 4) + local_c;
          local_8 = pfVar6[2] * *(float *)(local_58 + iVar3 * 4) + local_8;
        }
        if (*param_3 == 3) {
          fVar9 = fVar8 * (float10)*(float *)(iVar5 + local_84);
          local_c8 = (float)((fVar9 + fVar9) - (float10)local_7c / fVar7);
          fVar9 = fVar8 * (float10)*(float *)(iVar5 + 4 + local_84);
          local_c4 = (float)((fVar9 + fVar9) - (float10)local_78 / fVar7);
          fVar8 = fVar8 * (float10)*(float *)(iVar5 + 8 + local_84);
          local_c0 = (float)((fVar8 + fVar8) - (float10)local_74 / fVar7);
          fVar7 = (float10)FUN_00573a80(local_48);
          local_8c = (float)fVar7;
          fVar7 = (float10)FUN_005a3980();
          local_10 = (float)(fVar7 * (float10)*(float *)(iVar5 + 4 + local_18) + (float10)local_10);
          local_c = (float)(fVar7 * (float10)*(float *)(iVar5 + 8 + local_18) + (float10)local_c);
          local_8 = (float)(fVar7 * (float10)*(float *)(iVar5 + 0xc + local_18) + (float10)local_8);
        }
        param_3 = param_3 + 1;
        local_54 = local_54 + 1;
        pfVar6 = pfVar6 + 4;
        param_1 = local_94;
      } while (local_54 < *local_4c);
    }
    uStack_ac = 0;
    uStack_b4 = 0;
    uStack_d4 = 0;
    local_d0 = *(uint *)(local_a0 + iVar3 * 4);
    uStack_cc = 0;
    local_b0 = local_d0 >> 0x18;
    local_b8 = local_d0 >> 0x10 & 0xff;
    local_28 = (float)local_b0 * _DAT_005b3888;
    local_d8 = local_d0 >> 8 & 0xff;
    local_d0 = local_d0 & 0xff;
    local_10 = (float)local_b8 * local_10 * _DAT_005b3888;
    local_c = (float)local_d8 * local_c * _DAT_005b3888;
    local_8 = (float)local_d0 * local_8 * _DAT_005b3888;
    fVar2 = local_28;
    if (_DAT_005b24a8 <= local_28) {
      fVar2 = _DAT_005b24a8;
    }
    local_24 = local_10;
    if (_DAT_005b24a8 <= local_10) {
      local_24 = 1.0;
    }
    local_20 = local_c;
    if (_DAT_005b24a8 <= local_c) {
      local_20 = 1.0;
    }
    local_1c = local_8;
    if (_DAT_005b24a8 <= local_8) {
      local_1c = 1.0;
    }
    local_a8 = (int)ROUND(fVar2 * _DAT_005b3710);
    local_9c = (uint)ROUND(local_24 * _DAT_005b3710);
    local_88 = (uint)ROUND(local_20 * _DAT_005b3710);
    local_80 = (uint)ROUND(local_1c * _DAT_005b3710);
    *(uint *)(local_90 + iVar3 * 4) = ((local_a8 << 8 | local_9c) << 8 | local_88) << 8 | local_80;
    iVar3 = **(int **)(local_98 + 0x10c08);
    *(int **)(local_98 + 0x10c08) = *(int **)(local_98 + 0x10c08) + 1;
    local_14 = local_28;
  }
  return *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(param_1) + 8);
}
}

namespace porsche { extern std::uint32_t host_vtable_005bbd5c[16]; }
namespace { struct B { B(){ porsche::host_vtable_005bbd5c[0]=reinterpret_cast<std::uint32_t>(&porsche::pass_005bbd5c_slot00);} } b; }
