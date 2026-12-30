// FUN_005f1490 at 005f1490

void __thiscall FUN_005f1490(int param_1,uint param_2,uint param_3,float *param_4)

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
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort in_FPUControlWord;
  uint uVar16;
  int iVar17;
  float local_58;
  float local_54;
  float local_4c;
  int local_38;
  ushort *local_8;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = (float *)FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = (float *)FUN_005ecb74(param_4);
  }
  local_58 = 0.0;
  local_54 = 0.0;
  local_4c = 0.0;
  local_8 = (ushort *)
            (*(int *)(param_1 + 0x60) * param_2 +
             (*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) * 2 + *(int *)(param_1 + 100) * param_3
            + *(int *)(param_1 + 0x20));
  uVar7 = param_2 & 3;
  uVar10 = param_3 & 3;
  iVar3 = *(int *)(param_1 + 0x34);
  if ((param_2 & 1) == 0) {
    iVar11 = 0;
    iVar14 = 1;
    param_3 = 1;
  }
  else {
    iVar11 = *(int *)(param_1 + 0x68) + -1;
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
    iVar9 = iVar14 * 0x10;
    iVar8 = iVar11 * 0x10;
    iVar15 = (iVar14 + iVar11) * 0x10;
    iVar11 = (iVar11 - param_3) * 0x10;
    param_4 = (float *)(iVar8 + 0xc + (int)param_4);
    do {
      fVar2 = *(float *)(iVar3 + (uVar10 + uVar7 * 8) * 4 + (param_2 & 3) * 4);
      fVar4 = (local_58 + param_4[-3]) * 15.0;
      fVar5 = (local_54 + param_4[-2]) * 15.0;
      fVar6 = (local_4c + *param_4) * 63.0;
      local_38 = (int)ROUND(fVar4 + fVar2);
      uVar16 = (uint)ROUND(fVar5 + fVar2);
      iVar17 = (int)ROUND(fVar6 + fVar2);
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar11);
        local_58 = (fVar4 - (float)local_38) * 0.06666667;
        *pfVar1 = local_58 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar8);
        *pfVar1 = local_58 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar15);
        *pfVar1 = local_58 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar11);
        local_58 = local_58 * 0.4375;
        local_54 = (fVar5 - (float)(int)uVar16) * 0.06666667;
        *pfVar1 = local_54 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar8);
        *pfVar1 = local_54 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar15);
        *pfVar1 = local_54 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar11);
        local_54 = local_54 * 0.4375;
        local_4c = (fVar6 - (float)iVar17) * 0.015873017;
        *pfVar1 = local_4c * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar8);
        *pfVar1 = local_4c * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar15);
        *pfVar1 = local_4c * 0.0625 + *pfVar1;
        local_4c = local_4c * 0.4375;
      }
      iVar13 = local_38;
      if (0xe < local_38) {
        iVar13 = 0xf;
      }
      if (iVar13 < -0xe) {
        local_38 = -0xf;
      }
      else if (0xe < local_38) {
        local_38 = 0xf;
      }
      uVar12 = uVar16;
      if (0xe < (int)uVar16) {
        uVar12 = 0xf;
      }
      if ((int)uVar12 < -0xe) {
        uVar16 = 0xfffffff1;
      }
      else if (0xe < (int)uVar16) {
        uVar16 = 0xf;
      }
      iVar13 = iVar17;
      if (0x3e < iVar17) {
        iVar13 = 0x3f;
      }
      if (iVar13 < -0x3e) {
        iVar17 = -0x3f;
      }
      else if (0x3e < iVar17) {
        iVar17 = 0x3f;
      }
      *local_8 = (ushort)((uVar16 & 0x1f | iVar17 << 5) << 5) | (ushort)local_38 & 0x1f;
      local_8 = local_8 + iVar14;
      param_4 = param_4 + iVar14 * 4;
      iVar11 = iVar11 + iVar9;
      iVar8 = iVar8 + iVar9;
      iVar15 = iVar15 + iVar9;
      param_2 = param_2 + 1;
    } while (param_2 < *(uint *)(param_1 + 0x68));
  }
  return;
}

