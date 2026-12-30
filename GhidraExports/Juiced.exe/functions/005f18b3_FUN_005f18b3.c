// FUN_005f18b3 at 005f18b3

void __thiscall FUN_005f18b3(int param_1,uint param_2,uint param_3,float *param_4)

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
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort in_FPUControlWord;
  float local_54;
  float local_50;
  float local_48;
  uint local_34;
  uint local_30;
  int local_28;
  uint *local_8;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = (float *)FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = (float *)FUN_005ecb74(param_4);
  }
  local_54 = 0.0;
  local_50 = 0.0;
  local_48 = 0.0;
  uVar7 = param_2 & 3;
  uVar9 = param_3 & 3;
  local_8 = (uint *)(*(int *)(param_1 + 0x60) * param_2 +
                     (*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) * 4 +
                     *(int *)(param_1 + 100) * param_3 + *(int *)(param_1 + 0x20));
  iVar3 = *(int *)(param_1 + 0x34);
  if ((param_2 & 1) == 0) {
    iVar13 = 0;
    iVar14 = 1;
    param_3 = 1;
  }
  else {
    iVar13 = *(int *)(param_1 + 0x68) + -1;
    param_3 = -1;
    iVar14 = -1;
  }
  param_2 = (uint)in_FPUControlWord;
  *(uint *)(param_1 + 0x7c) = param_2;
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_005ece90(param_4);
  }
  param_2 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar10 = iVar14 * 0x10;
    iVar8 = iVar13 * 0x10;
    param_4 = (float *)(iVar8 + 0xc + (int)param_4);
    iVar15 = (iVar14 + iVar13) * 0x10;
    iVar13 = (iVar13 - param_3) * 0x10;
    do {
      fVar2 = *(float *)(iVar3 + (uVar9 + uVar7 * 8) * 4 + (param_2 & 3) * 4);
      fVar4 = (local_54 + param_4[-3]) * 127.0;
      fVar5 = (local_50 + param_4[-2]) * 127.0;
      fVar6 = (local_48 + *param_4) * 255.0;
      local_34 = (uint)ROUND(fVar4 + fVar2);
      local_30 = (uint)ROUND(fVar5 + fVar2);
      local_28 = (int)ROUND(fVar6 + fVar2);
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar13);
        local_54 = (fVar4 - (float)(int)local_34) * 0.007874016;
        *pfVar1 = local_54 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar8);
        *pfVar1 = local_54 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar15);
        *pfVar1 = local_54 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar13);
        local_54 = local_54 * 0.4375;
        local_50 = (fVar5 - (float)(int)local_30) * 0.007874016;
        *pfVar1 = local_50 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar8);
        *pfVar1 = local_50 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar15);
        *pfVar1 = local_50 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar13);
        local_50 = local_50 * 0.4375;
        local_48 = (fVar6 - (float)local_28) * 0.003921569;
        *pfVar1 = local_48 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar8);
        *pfVar1 = local_48 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar15);
        *pfVar1 = local_48 * 0.0625 + *pfVar1;
        local_48 = local_48 * 0.4375;
      }
      uVar11 = local_34;
      if (0x7e < (int)local_34) {
        uVar11 = 0x7f;
      }
      if ((int)uVar11 < -0x7e) {
        local_34 = 0xffffff81;
      }
      else if (0x7e < (int)local_34) {
        local_34 = 0x7f;
      }
      uVar11 = local_30;
      if (0x7e < (int)local_30) {
        uVar11 = 0x7f;
      }
      if ((int)uVar11 < -0x7e) {
        local_30 = 0xffffff81;
      }
      else if (0x7e < (int)local_30) {
        local_30 = 0x7f;
      }
      iVar12 = local_28;
      if (0xfe < local_28) {
        iVar12 = 0xff;
      }
      if (iVar12 < -0xfe) {
        local_28 = -0xff;
      }
      else if (0xfe < local_28) {
        local_28 = 0xff;
      }
      *local_8 = (uint)CONCAT11((undefined1)local_28,(undefined1)local_30) << 8 | local_34 & 0xff;
      local_8 = local_8 + iVar14;
      param_4 = param_4 + iVar14 * 4;
      iVar8 = iVar8 + iVar10;
      iVar13 = iVar13 + iVar10;
      iVar15 = iVar15 + iVar10;
      param_2 = param_2 + 1;
    } while (param_2 < *(uint *)(param_1 + 0x68));
  }
  return;
}

