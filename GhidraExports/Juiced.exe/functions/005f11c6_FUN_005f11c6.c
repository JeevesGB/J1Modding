// FUN_005f11c6 at 005f11c6

void __thiscall FUN_005f11c6(int param_1,uint param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ushort in_FPUControlWord;
  int iVar14;
  float local_50;
  float local_4c;
  int local_30;
  undefined2 *local_8;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = FUN_005ecb74(param_4);
  }
  local_50 = 0.0;
  local_4c = 0.0;
  uVar6 = param_2 & 3;
  uVar8 = param_3 & 3;
  local_8 = (undefined2 *)
            (*(int *)(param_1 + 0x60) * param_2 +
             (*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) * 2 + *(int *)(param_1 + 100) * param_3
            + *(int *)(param_1 + 0x20));
  iVar3 = *(int *)(param_1 + 0x34);
  if ((param_2 & 1) == 0) {
    iVar11 = 0;
    iVar12 = 1;
    param_3 = 1;
  }
  else {
    iVar11 = *(int *)(param_1 + 0x68) + -1;
    param_3 = -1;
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
    iVar7 = iVar11 << 4;
    iVar13 = (iVar12 + iVar11) * 0x10;
    iVar11 = (iVar11 - param_3) * 0x10;
    do {
      fVar2 = *(float *)(iVar3 + (uVar8 + uVar6 * 8) * 4 + (param_2 & 3) * 4);
      fVar4 = (local_50 + *(float *)(param_4 + iVar7)) * 127.0;
      fVar5 = (local_4c + ((float *)(param_4 + iVar7))[1]) * 127.0;
      local_30 = (int)ROUND(fVar4 + fVar2);
      iVar14 = (int)ROUND(fVar5 + fVar2);
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar11);
        local_50 = (fVar4 - (float)local_30) * 0.007874016;
        *pfVar1 = local_50 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(iVar7 + 0x10 + *(int *)(param_1 + 0x5c));
        *pfVar1 = local_50 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar13);
        *pfVar1 = local_50 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar11);
        local_50 = local_50 * 0.4375;
        local_4c = (fVar5 - (float)iVar14) * 0.007874016;
        *pfVar1 = local_4c * 0.1875 + *pfVar1;
        pfVar1 = (float *)(iVar7 + 0x14 + *(int *)(param_1 + 0x5c));
        *pfVar1 = local_4c * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar13);
        *pfVar1 = local_4c * 0.0625 + *pfVar1;
        local_4c = local_4c * 0.4375;
      }
      iVar10 = local_30;
      if (0x7e < local_30) {
        iVar10 = 0x7f;
      }
      if (iVar10 < -0x7e) {
        local_30 = -0x7f;
      }
      else if (0x7e < local_30) {
        local_30 = 0x7f;
      }
      iVar10 = iVar14;
      if (0x7e < iVar14) {
        iVar10 = 0x7f;
      }
      if (iVar10 < -0x7e) {
        iVar14 = -0x7f;
      }
      else if (0x7e < iVar14) {
        iVar14 = 0x7f;
      }
      iVar7 = iVar7 + iVar9;
      iVar11 = iVar11 + iVar9;
      iVar13 = iVar13 + iVar9;
      *local_8 = CONCAT11((char)iVar14,(undefined1)local_30);
      local_8 = local_8 + iVar12;
      param_2 = param_2 + 1;
    } while (param_2 < *(uint *)(param_1 + 0x68));
  }
  return;
}

