// FUN_005f2d5e at 005f2d5e

void __thiscall FUN_005f2d5e(int param_1,uint param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined2 in_FPUControlWord;
  float local_48;
  float local_44;
  undefined2 *local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = FUN_005ecb74(param_4);
  }
  local_48 = 0.0;
  local_44 = 0.0;
  uVar8 = param_2 & 3;
  uVar11 = param_3 & 3;
  local_c = (undefined2 *)
            (*(int *)(param_1 + 0x60) * param_2 +
             (*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) * 2 + *(int *)(param_1 + 100) * param_3
            + *(int *)(param_1 + 0x20));
  iVar3 = *(int *)(param_1 + 0x34);
  if ((param_2 & 1) == 0) {
    iVar13 = 0;
    param_2 = 1;
  }
  else {
    iVar13 = *(int *)(param_1 + 0x68) + -1;
    param_2 = -1;
  }
  iVar7 = param_2;
  param_3 = CONCAT22(param_3._2_2_,in_FPUControlWord);
  *(uint *)(param_1 + 0x7c) = param_3;
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_005ece90(param_4);
  }
  local_8 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar9 = param_2 * 0x10;
    param_3 = (param_2 + iVar13) * 0x10;
    iVar14 = iVar13 << 4;
    param_2 = (iVar13 - param_2) * 0x10;
    do {
      pfVar1 = (float *)(iVar14 + param_4);
      thunk_FUN_005dd941(pfVar1,pfVar1);
      fVar2 = *(float *)(iVar3 + (uVar11 + uVar8 * 8) * 4 + (local_8 & 3) * 4);
      fVar5 = (local_48 + *pfVar1) * 127.0;
      fVar6 = (local_44 + pfVar1[1]) * 127.0;
      iVar13 = (int)ROUND(fVar5 + fVar2);
      iVar12 = (int)ROUND(fVar6 + fVar2);
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + param_2);
        local_48 = (fVar5 - (float)iVar13) * 0.007874016;
        *pfVar1 = local_48 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(iVar14 + 0x10 + *(int *)(param_1 + 0x5c));
        *pfVar1 = local_48 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + param_3);
        *pfVar1 = local_48 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + param_2);
        local_48 = local_48 * 0.4375;
        local_44 = (fVar6 - (float)iVar12) * 0.007874016;
        *pfVar1 = local_44 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(iVar14 + 0x14 + *(int *)(param_1 + 0x5c));
        *pfVar1 = local_44 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + param_3);
        *pfVar1 = local_44 * 0.0625 + *pfVar1;
        local_44 = local_44 * 0.4375;
      }
      iVar4 = 0x7f;
      iVar10 = iVar13;
      if (0x7e < iVar13) {
        iVar10 = iVar4;
      }
      if (iVar10 < -0x7e) {
        iVar13 = -0x7f;
      }
      else if (0x7e < iVar13) {
        iVar13 = iVar4;
      }
      iVar10 = iVar12;
      if (0x7e < iVar12) {
        iVar10 = iVar4;
      }
      if (iVar10 < -0x7e) {
        iVar12 = -0x7f;
      }
      else if (0x7e < iVar12) {
        iVar12 = iVar4;
      }
      *local_c = CONCAT11((char)iVar12,(char)iVar13);
      local_c = local_c + iVar7;
      param_2 = param_2 + iVar9;
      param_3 = param_3 + iVar9;
      iVar14 = iVar14 + iVar9;
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0x68));
  }
  return;
}

