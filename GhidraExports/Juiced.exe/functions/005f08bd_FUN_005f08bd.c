// FUN_005f08bd at 005f08bd

void __thiscall FUN_005f08bd(int param_1,uint param_2,uint param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined2 in_FPUControlWord;
  float local_38;
  int local_8;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = (float *)FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = (float *)FUN_005ecb74(param_4);
  }
  local_38 = 0.0;
  uVar3 = param_2 & 3;
  uVar6 = param_3 & 3;
  puVar12 = (undefined1 *)
            (*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
             (*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) + *(int *)(param_1 + 0x20));
  iVar1 = *(int *)(param_1 + 0x34);
  if ((param_2 & 1) == 0) {
    iVar10 = 0;
    param_2 = 1;
  }
  else {
    iVar10 = *(int *)(param_1 + 0x68) + -1;
    param_2 = -1;
  }
  param_3 = CONCAT22(param_3._2_2_,in_FPUControlWord);
  *(uint *)(param_1 + 0x7c) = param_3;
  uVar7 = 0;
  pfVar4 = param_4;
  if (*(int *)(param_1 + 0x68) != 0) {
    do {
      uVar7 = uVar7 + 1;
      *pfVar4 = *pfVar4 * 0.2125 + pfVar4[1] * 0.7154 + pfVar4[2] * 0.0721;
      pfVar4 = pfVar4 + 4;
    } while (uVar7 < *(uint *)(param_1 + 0x68));
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_005ece90(param_4);
  }
  param_3 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar8 = param_2 * 0x10;
    iVar5 = iVar10 << 4;
    iVar9 = (param_2 + iVar10) * 0x10;
    local_8 = (iVar10 - param_2) * 0x10;
    do {
      fVar2 = (local_38 + *(float *)(iVar5 + (int)param_4)) * 255.0;
      iVar10 = (int)ROUND(fVar2 + *(float *)(iVar1 + (uVar6 + uVar3 * 8) * 4 + (param_3 & 3) * 4));
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar4 = (float *)(local_8 + 0x10 + *(int *)(param_1 + 0x5c));
        local_38 = (fVar2 - (float)iVar10) * 0.003921569;
        *pfVar4 = local_38 * 0.1875 + *pfVar4;
        pfVar4 = (float *)(iVar5 + 0x10 + *(int *)(param_1 + 0x5c));
        *pfVar4 = local_38 * 0.3125 + *pfVar4;
        pfVar4 = (float *)(iVar9 + 0x10 + *(int *)(param_1 + 0x5c));
        *pfVar4 = local_38 * 0.0625 + *pfVar4;
        local_38 = local_38 * 0.4375;
      }
      iVar11 = iVar10;
      if (0xfe < iVar10) {
        iVar11 = 0xff;
      }
      if (iVar11 < 1) {
        iVar10 = 0;
      }
      else if (0xfe < iVar10) {
        iVar10 = 0xff;
      }
      *puVar12 = (char)iVar10;
      local_8 = local_8 + iVar8;
      puVar12 = puVar12 + param_2;
      iVar5 = iVar5 + iVar8;
      iVar9 = iVar9 + iVar8;
      param_3 = param_3 + 1;
    } while (param_3 < *(uint *)(param_1 + 0x68));
  }
  return;
}

