// FUN_005ee8fb at 005ee8fb

void __thiscall FUN_005ee8fb(int param_1,uint param_2,uint param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined2 in_FPUControlWord;
  float local_2c;
  int local_8;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = (float *)FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = (float *)FUN_005ecb74(param_4);
  }
  local_2c = 0.0;
  uVar4 = param_2 & 3;
  uVar6 = param_3 & 3;
  iVar2 = *(int *)(param_1 + 0x34);
  puVar11 = (undefined1 *)
            ((*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) + *(int *)(param_1 + 0x60) * param_2 +
             *(int *)(param_1 + 100) * param_3 + *(int *)(param_1 + 0x20));
  if ((param_2 & 1) == 0) {
    iVar9 = 0;
    param_2 = 1;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x68) + -1;
    param_2 = -1;
  }
  param_3 = CONCAT22(param_3._2_2_,in_FPUControlWord);
  *(uint *)(param_1 + 0x7c) = param_3;
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_005ece90(param_4);
  }
  param_3 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar7 = param_2 * 0x10;
    iVar5 = iVar9 * 0x10;
    iVar8 = (param_2 + iVar9) * 0x10;
    local_8 = (iVar9 - param_2) * 0x10;
    param_4 = (float *)(iVar5 + 0xc + (int)param_4);
    do {
      fVar3 = (local_2c + *param_4) * 255.0;
      iVar9 = (int)ROUND(fVar3 + *(float *)(iVar2 + (uVar6 + uVar4 * 8) * 4 + (param_3 & 3) * 4));
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar1 = (float *)(local_8 + 0x1c + *(int *)(param_1 + 0x5c));
        local_2c = (fVar3 - (float)iVar9) * 0.003921569;
        *pfVar1 = local_2c * 0.1875 + *pfVar1;
        pfVar1 = (float *)(iVar5 + 0x1c + *(int *)(param_1 + 0x5c));
        *pfVar1 = local_2c * 0.3125 + *pfVar1;
        pfVar1 = (float *)(iVar8 + 0x1c + *(int *)(param_1 + 0x5c));
        *pfVar1 = local_2c * 0.0625 + *pfVar1;
        local_2c = local_2c * 0.4375;
      }
      iVar10 = iVar9;
      if (0xfe < iVar9) {
        iVar10 = 0xff;
      }
      if (iVar10 < 1) {
        iVar9 = 0;
      }
      else if (0xfe < iVar9) {
        iVar9 = 0xff;
      }
      *puVar11 = (char)iVar9;
      param_4 = param_4 + param_2 * 4;
      local_8 = local_8 + iVar7;
      puVar11 = puVar11 + param_2;
      iVar5 = iVar5 + iVar7;
      iVar8 = iVar8 + iVar7;
      param_3 = param_3 + 1;
    } while (param_3 < *(uint *)(param_1 + 0x68));
  }
  return;
}

