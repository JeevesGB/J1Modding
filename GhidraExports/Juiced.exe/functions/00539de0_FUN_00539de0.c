// FUN_00539de0 at 00539de0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00539de0(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  uint local_98;
  float local_94;
  int local_90;
  int local_8c;
  float local_88;
  float local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  
  iVar12 = *(int *)(*(int *)(*(int *)(param_1 + 0x884) + 200) + 0x88);
  iVar8 = *(int *)(iVar12 + 0x24);
  local_8c = param_2 * 0x30 + iVar8;
  local_90 = iVar12;
  for (iVar4 = *(int *)(param_2 * 0x30 + 0x24 + iVar8); iVar4 != -1;
      iVar4 = *(int *)(iVar4 * 0x30 + iVar8 + 0x20)) {
    _DAT_0075a2a0 = _DAT_0075a2a0 + 1;
    iVar6 = FUN_005399e0(param_1,param_3);
    if (iVar6 != 0) {
      FUN_00539de0(iVar4,param_3);
    }
  }
  local_98 = 0;
  if (*(int *)(local_8c + 0x2c) != 0) {
    do {
      local_94 = *(float *)(*(int *)(iVar12 + 0x1c) + (*(int *)(local_8c + 0x28) + local_98) * 4);
      iVar8 = (int)local_94 * 0x1c;
      if ((*(byte *)(iVar8 + 3 + *(int *)(iVar12 + 0x14)) & 0x80) == 0) {
        pbVar1 = (byte *)(iVar8 + 3 + *(int *)(iVar12 + 0x14));
        *pbVar1 = *pbVar1 | 0x80;
        iVar4 = *(int *)(param_1 + 0x884);
        pfVar5 = *(float **)(iVar4 + 0xa8);
        if (pfVar5 == *(float **)(iVar4 + 0xb0)) {
          FUN_00596120(pfVar5,&local_94,1,1);
        }
        else {
          if (pfVar5 != (float *)0x0) {
            *pfVar5 = local_94;
          }
          *(int *)(iVar4 + 0xa8) = *(int *)(iVar4 + 0xa8) + 4;
        }
        iVar4 = *(int *)(iVar12 + 0xc);
        piVar7 = (int *)(*(int *)(iVar12 + 0x14) + iVar8);
        local_78 = *(undefined4 *)(*piVar7 * 0x10 + iVar4);
        iVar6 = *piVar7 * 0x10 + iVar4;
        puVar11 = (undefined4 *)(*(int *)(*(int *)(iVar12 + 0x14) + 4 + iVar8) * 0x10 + iVar4);
        local_74 = *(undefined4 *)(iVar6 + 4);
        local_70 = *(undefined4 *)(iVar6 + 8);
        local_6c = *(undefined4 *)(iVar6 + 0xc);
        _DAT_0075a29c = _DAT_0075a29c + 1;
        local_68 = *puVar11;
        local_64 = puVar11[1];
        puVar10 = (undefined4 *)(piVar7[2] * 0x10 + iVar4);
        local_60 = puVar11[2];
        local_5c = puVar11[3];
        local_58 = *puVar10;
        local_54 = puVar10[1];
        local_50 = puVar10[2];
        local_4c = puVar10[3];
        local_48 = piVar7[3];
        local_44 = piVar7[4];
        local_40 = piVar7[5];
        local_3c = piVar7[6];
        iVar8 = FUN_00539100(param_1);
        iVar12 = local_90;
        if (iVar8 != 0) {
          if (DAT_00719b90 == 0) {
            _DAT_0075a2a4 = _DAT_0075a2a4 + 1;
          }
          else {
            fVar2 = *(float *)(param_1 + 0x8ec);
            fVar3 = *(float *)(param_3 + 0x34);
            local_88 = *(float *)(param_3 + 0x30) * fVar2;
            local_80 = *(float *)(param_3 + 0x38) * fVar2;
            *(float *)(param_1 + 0x8bc) = local_88 + *(float *)(param_1 + 0x8bc);
            *(float *)(param_1 + 0x8c0) = fVar3 * fVar2 + *(float *)(param_1 + 0x8c0);
            *(float *)(param_1 + 0x8c4) = local_80 + *(float *)(param_1 + 0x8c4);
            local_94 = *(float *)(param_1 + 0x8cc) + *(float *)(param_1 + 0x8ec);
            *(float *)(param_1 + 0x8cc) = local_94;
            if (0.0 < local_94) {
              iVar12 = **(int **)(param_1 + 0x884);
              uVar9 = FUN_00537ce0(*(undefined4 *)((*(int **)(param_1 + 0x884))[0x32] + 0x8c),
                                   *(undefined4 *)(param_1 + 0x8e0),*(undefined4 *)(param_1 + 0x8e4)
                                   ,*(undefined4 *)(param_1 + 0x8e8),local_94,
                                   *(undefined4 *)(param_1 + 0x888));
              (**(code **)(iVar12 + 8))(uVar9);
              iVar12 = local_90;
            }
          }
        }
      }
      local_98 = local_98 + 1;
    } while (local_98 < *(uint *)(local_8c + 0x2c));
  }
  return;
}

