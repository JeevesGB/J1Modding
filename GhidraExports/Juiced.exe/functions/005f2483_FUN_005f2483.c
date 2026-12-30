// FUN_005f2483 at 005f2483

void __thiscall FUN_005f2483(int param_1,uint param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  ushort in_FPUControlWord;
  int iVar18;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  uint local_38;
  uint local_34;
  uint *local_8;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = FUN_005ecb74(param_4);
  }
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 0.0;
  local_8 = (uint *)(*(int *)(param_1 + 0x60) * param_2 +
                     (*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) * 4 +
                     *(int *)(param_1 + 100) * (int)param_3 + *(int *)(param_1 + 0x20));
  uVar8 = param_2 & 3;
  uVar12 = (uint)param_3 & 3;
  iVar3 = *(int *)(param_1 + 0x34);
  if ((param_2 & 1) == 0) {
    iVar17 = 0;
    iVar14 = 1;
  }
  else {
    iVar17 = *(int *)(param_1 + 0x68) + -1;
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
    iVar9 = iVar17 * 0x10;
    param_3 = (float *)(iVar9 + 8 + param_4);
    iVar11 = (iVar14 + iVar17) * 0x10;
    iVar17 = (iVar17 - iVar14) * 0x10;
    do {
      fVar2 = *(float *)(iVar3 + (uVar12 + uVar8 * 8) * 4 + (param_2 & 3) * 4);
      fVar4 = (local_58 + param_3[-2]) * 511.0;
      fVar5 = (local_54 + param_3[-1]) * 511.0;
      fVar6 = (local_50 + *param_3) * 511.0;
      fVar7 = (local_4c + param_3[1]) * 3.0;
      local_38 = (uint)ROUND(fVar4 + fVar2);
      local_34 = (uint)ROUND(fVar5 + fVar2);
      uVar13 = (uint)ROUND(fVar6 + fVar2);
      iVar18 = (int)ROUND(fVar7 + fVar2);
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar17);
        local_58 = (fVar4 - (float)(int)local_38) * 0.0019569471;
        *pfVar1 = local_58 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar9);
        *pfVar1 = local_58 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar11);
        *pfVar1 = local_58 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar17);
        local_58 = local_58 * 0.4375;
        local_54 = (fVar5 - (float)(int)local_34) * 0.0019569471;
        *pfVar1 = local_54 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar9);
        *pfVar1 = local_54 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar11);
        *pfVar1 = local_54 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x18 + iVar17);
        local_54 = local_54 * 0.4375;
        local_50 = (fVar6 - (float)(int)uVar13) * 0.0019569471;
        *pfVar1 = local_50 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x18 + iVar9);
        *pfVar1 = local_50 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x18 + iVar11);
        *pfVar1 = local_50 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar17);
        local_50 = local_50 * 0.4375;
        local_4c = (fVar7 - (float)iVar18) * 0.33333334;
        *pfVar1 = local_4c * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar9);
        *pfVar1 = local_4c * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar11);
        *pfVar1 = local_4c * 0.0625 + *pfVar1;
        local_4c = local_4c * 0.4375;
      }
      uVar15 = local_38;
      if (0x1fe < (int)local_38) {
        uVar15 = 0x1ff;
      }
      if ((int)uVar15 < -0x1fe) {
        local_38 = 0xfffffe01;
      }
      else if (0x1fe < (int)local_38) {
        local_38 = 0x1ff;
      }
      uVar15 = local_34;
      if (0x1fe < (int)local_34) {
        uVar15 = 0x1ff;
      }
      if ((int)uVar15 < -0x1fe) {
        local_34 = 0xfffffe01;
      }
      else if (0x1fe < (int)local_34) {
        local_34 = 0x1ff;
      }
      uVar15 = uVar13;
      if (0x1fe < (int)uVar13) {
        uVar15 = 0x1ff;
      }
      if ((int)uVar15 < -0x1fe) {
        uVar13 = 0xfffffe01;
      }
      else if (0x1fe < (int)uVar13) {
        uVar13 = 0x1ff;
      }
      iVar16 = iVar18;
      if (2 < iVar18) {
        iVar16 = 3;
      }
      if (iVar16 < -2) {
        iVar18 = -3;
      }
      else if (2 < iVar18) {
        iVar18 = 3;
      }
      *local_8 = ((uVar13 & 0x3ff | iVar18 << 10) << 10 | local_34 & 0x3ff) << 10 | local_38 & 0x3ff
      ;
      local_8 = local_8 + iVar14;
      param_3 = param_3 + iVar14 * 4;
      iVar9 = iVar9 + iVar10;
      iVar17 = iVar17 + iVar10;
      iVar11 = iVar11 + iVar10;
      param_2 = param_2 + 1;
    } while (param_2 < *(uint *)(param_1 + 0x68));
  }
  return;
}

