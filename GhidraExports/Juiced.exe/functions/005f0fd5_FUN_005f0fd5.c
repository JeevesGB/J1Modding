// FUN_005f0fd5 at 005f0fd5

void __thiscall FUN_005f0fd5(int param_1,uint param_2,uint param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  ushort in_FPUControlWord;
  float local_38;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = (float *)FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = (float *)FUN_005ecb74(param_4);
  }
  local_38 = 0.0;
  uVar4 = param_2 & 3;
  uVar7 = param_3 & 3;
  iVar1 = *(int *)(param_1 + 0x34);
  puVar11 = (undefined2 *)
            (*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
             (*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) * 2 + *(int *)(param_1 + 0x20));
  if ((param_2 & 1) == 0) {
    iVar12 = 0;
    param_3 = 1;
  }
  else {
    iVar12 = *(int *)(param_1 + 0x68) + -1;
    param_3 = -1;
  }
  iVar3 = param_3;
  param_2 = (uint)in_FPUControlWord;
  *(uint *)(param_1 + 0x7c) = param_2;
  uVar8 = 0;
  pfVar5 = param_4;
  if (*(int *)(param_1 + 0x68) != 0) {
    do {
      uVar8 = uVar8 + 1;
      *pfVar5 = *pfVar5 * 0.2125 + pfVar5[1] * 0.7154 + pfVar5[2] * 0.0721;
      pfVar5 = pfVar5 + 4;
    } while (uVar8 < *(uint *)(param_1 + 0x68));
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_005ece90(param_4);
  }
  param_2 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar9 = param_3 * 0x10;
    iVar6 = iVar12 << 4;
    iVar10 = (param_3 + iVar12) * 0x10;
    param_3 = (iVar12 - param_3) * 0x10;
    do {
      fVar2 = (local_38 + *(float *)(iVar6 + (int)param_4)) * 65535.0;
      iVar12 = (int)ROUND(fVar2 + *(float *)(iVar1 + (uVar7 + uVar4 * 8) * 4 + (param_2 & 3) * 4));
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar5 = (float *)(param_3 + 0x10 + *(int *)(param_1 + 0x5c));
        local_38 = (fVar2 - (float)iVar12) * 1.5259022e-05;
        *pfVar5 = local_38 * 0.1875 + *pfVar5;
        pfVar5 = (float *)(iVar6 + 0x10 + *(int *)(param_1 + 0x5c));
        *pfVar5 = local_38 * 0.3125 + *pfVar5;
        pfVar5 = (float *)(iVar10 + 0x10 + *(int *)(param_1 + 0x5c));
        *pfVar5 = local_38 * 0.0625 + *pfVar5;
        local_38 = local_38 * 0.4375;
      }
      iVar13 = iVar12;
      if (0xfffe < iVar12) {
        iVar13 = 0xffff;
      }
      if (iVar13 < 1) {
        iVar12 = 0;
      }
      else if (0xfffe < iVar12) {
        iVar12 = 0xffff;
      }
      *puVar11 = (short)iVar12;
      param_3 = param_3 + iVar9;
      puVar11 = puVar11 + iVar3;
      iVar6 = iVar6 + iVar9;
      iVar10 = iVar10 + iVar9;
      param_2 = param_2 + 1;
    } while (param_2 < *(uint *)(param_1 + 0x68));
  }
  return;
}

