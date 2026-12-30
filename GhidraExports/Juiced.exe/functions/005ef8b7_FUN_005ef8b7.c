// FUN_005ef8b7 at 005ef8b7

void __thiscall FUN_005ef8b7(int param_1,uint param_2,uint param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  ushort in_FPUControlWord;
  float local_54;
  float local_50;
  float local_4c;
  uint local_34;
  uint local_30;
  uint *local_8;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = (float *)FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = (float *)FUN_005ecb74(param_4);
  }
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 0.0;
  uVar7 = param_2 & 3;
  local_8 = (uint *)(*(int *)(param_1 + 0x60) * param_2 +
                     (*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) * 4 +
                     *(int *)(param_1 + 100) * param_3 + *(int *)(param_1 + 0x20));
  iVar3 = *(int *)(param_1 + 0x34);
  if ((param_2 & 1) == 0) {
    iVar13 = 0;
    iVar12 = 1;
  }
  else {
    iVar13 = *(int *)(param_1 + 0x68) + -1;
    iVar12 = -1;
  }
  param_2 = (uint)in_FPUControlWord;
  *(uint *)(param_1 + 0x7c) = param_2;
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_005ece90(param_4);
  }
  param_2 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar9 = iVar12 * 0x10;
    iVar8 = iVar13 * 0x10;
    iVar10 = (iVar12 + iVar13) * 0x10;
    iVar13 = (iVar13 - iVar12) * 0x10;
    param_4 = (float *)(iVar8 + 8 + (int)param_4);
    do {
      fVar2 = *(float *)(iVar3 + ((param_3 & 3) + uVar7 * 8) * 4 + (param_2 & 3) * 4);
      fVar4 = (local_54 + param_4[-2]) * 255.0;
      fVar5 = (local_50 + param_4[-1]) * 255.0;
      fVar6 = (local_4c + *param_4) * 255.0;
      local_34 = (uint)ROUND(fVar4 + fVar2);
      local_30 = (uint)ROUND(fVar5 + fVar2);
      iVar11 = (int)ROUND(fVar6 + fVar2);
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar13);
        local_54 = (fVar4 - (float)(int)local_34) * 0.003921569;
        *pfVar1 = local_54 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar8);
        *pfVar1 = local_54 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar10);
        *pfVar1 = local_54 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar13);
        local_54 = local_54 * 0.4375;
        local_50 = (fVar5 - (float)(int)local_30) * 0.003921569;
        *pfVar1 = local_50 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar8);
        *pfVar1 = local_50 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar10);
        *pfVar1 = local_50 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x18 + iVar13);
        local_50 = local_50 * 0.4375;
        local_4c = (fVar6 - (float)iVar11) * 0.003921569;
        *pfVar1 = local_4c * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x18 + iVar8);
        *pfVar1 = local_4c * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x18 + iVar10);
        *pfVar1 = local_4c * 0.0625 + *pfVar1;
        local_4c = local_4c * 0.4375;
      }
      uVar14 = local_34;
      if (0xfe < (int)local_34) {
        uVar14 = 0xff;
      }
      if ((int)uVar14 < 1) {
        local_34 = 0;
      }
      else if (0xfe < (int)local_34) {
        local_34 = 0xff;
      }
      uVar14 = local_30;
      if (0xfe < (int)local_30) {
        uVar14 = 0xff;
      }
      if ((int)uVar14 < 1) {
        local_30 = 0;
      }
      else if (0xfe < (int)local_30) {
        local_30 = 0xff;
      }
      iVar15 = iVar11;
      if (0xfe < iVar11) {
        iVar15 = 0xff;
      }
      if (iVar15 < 1) {
        iVar11 = 0;
      }
      else if (0xfe < iVar11) {
        iVar11 = 0xff;
      }
      *local_8 = (iVar11 << 8 | local_30) << 8 | local_34;
      local_8 = local_8 + iVar12;
      param_4 = param_4 + iVar12 * 4;
      iVar8 = iVar8 + iVar9;
      iVar13 = iVar13 + iVar9;
      iVar10 = iVar10 + iVar9;
      param_2 = param_2 + 1;
    } while (param_2 < *(uint *)(param_1 + 0x68));
  }
  return;
}

