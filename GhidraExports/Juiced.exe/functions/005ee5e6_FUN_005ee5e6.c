// FUN_005ee5e6 at 005ee5e6

void __thiscall FUN_005ee5e6(int param_1,uint param_2,uint param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  undefined2 in_FPUControlWord;
  float local_58;
  float local_54;
  float local_50;
  int local_34;
  int local_30;
  int local_8;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = (float *)FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = (float *)FUN_005ecb74(param_4);
  }
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = 0.0;
  uVar7 = param_2 & 3;
  uVar9 = param_3 & 3;
  pbVar13 = (byte *)((*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) +
                     *(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                    *(int *)(param_1 + 0x20));
  iVar3 = *(int *)(param_1 + 0x34);
  if ((param_2 & 1) == 0) {
    local_8 = 0;
    param_2 = 1;
  }
  else {
    local_8 = *(int *)(param_1 + 0x68) + -1;
    param_2 = -1;
  }
  param_3 = CONCAT22(param_3._2_2_,in_FPUControlWord);
  *(uint *)(param_1 + 0x7c) = param_3;
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_005ece90(param_4);
  }
  param_3 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar10 = param_2 * 0x10;
    iVar8 = local_8 * 0x10;
    iVar14 = (param_2 + local_8) * 0x10;
    local_8 = (local_8 - param_2) * 0x10;
    param_4 = (float *)(iVar8 + 8 + (int)param_4);
    do {
      fVar2 = *(float *)(iVar3 + (uVar9 + uVar7 * 8) * 4 + (param_3 & 3) * 4);
      fVar4 = (local_58 + param_4[-2]) * 7.0;
      fVar5 = (local_54 + param_4[-1]) * 7.0;
      fVar6 = (local_50 + *param_4) * 3.0;
      iVar11 = (int)ROUND(fVar4 + fVar2);
      local_34 = (int)ROUND(fVar5 + fVar2);
      local_30 = (int)ROUND(fVar6 + fVar2);
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + local_8);
        local_58 = (fVar4 - (float)iVar11) * 0.14285715;
        *pfVar1 = local_58 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar8);
        *pfVar1 = local_58 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar14);
        *pfVar1 = local_58 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + local_8);
        local_58 = local_58 * 0.4375;
        local_54 = (fVar5 - (float)local_34) * 0.14285715;
        *pfVar1 = local_54 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar8);
        *pfVar1 = local_54 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar14);
        *pfVar1 = local_54 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x18 + local_8);
        local_54 = local_54 * 0.4375;
        local_50 = (fVar6 - (float)local_30) * 0.33333334;
        *pfVar1 = local_50 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x18 + iVar8);
        *pfVar1 = local_50 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x18 + iVar14);
        *pfVar1 = local_50 * 0.0625 + *pfVar1;
        local_50 = local_50 * 0.4375;
      }
      iVar12 = iVar11;
      if (6 < iVar11) {
        iVar12 = 7;
      }
      if (iVar12 < 1) {
        iVar11 = 0;
      }
      else if (6 < iVar11) {
        iVar11 = 7;
      }
      iVar12 = local_34;
      if (6 < local_34) {
        iVar12 = 7;
      }
      if (iVar12 < 1) {
        local_34 = 0;
      }
      else if (6 < local_34) {
        local_34 = 7;
      }
      iVar12 = local_30;
      if (2 < local_30) {
        iVar12 = 3;
      }
      if (iVar12 < 1) {
        local_30 = 0;
      }
      else if (2 < local_30) {
        local_30 = 3;
      }
      *pbVar13 = ((char)iVar11 << 3 | (byte)local_34) << 2 | (byte)local_30;
      pbVar13 = pbVar13 + param_2;
      param_4 = param_4 + param_2 * 4;
      local_8 = local_8 + iVar10;
      iVar8 = iVar8 + iVar10;
      iVar14 = iVar14 + iVar10;
      param_3 = param_3 + 1;
    } while (param_3 < *(uint *)(param_1 + 0x68));
  }
  return;
}

