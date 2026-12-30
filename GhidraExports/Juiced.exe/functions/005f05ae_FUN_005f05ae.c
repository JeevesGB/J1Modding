// FUN_005f05ae at 005f05ae

void __thiscall FUN_005f05ae(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  float *pfVar12;
  undefined2 in_FPUControlWord;
  float local_3c;
  uint local_18;
  float local_14;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = FUN_005ecb74(param_4);
  }
  iVar3 = param_4;
  local_3c = 0.0;
  uVar4 = param_2 & 3;
  uVar7 = param_3 & 3;
  iVar1 = *(int *)(param_1 + 0x34);
  puVar10 = (ushort *)
            (*(int *)(param_1 + 0x60) * param_2 +
             (*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) * 2 + *(int *)(param_1 + 100) * param_3
            + *(int *)(param_1 + 0x20));
  if ((param_2 & 1) == 0) {
    iVar11 = 0;
    param_2 = 1;
  }
  else {
    iVar11 = *(int *)(param_1 + 0x68) + -1;
    param_2 = -1;
  }
  param_3 = CONCAT22(param_3._2_2_,in_FPUControlWord);
  *(uint *)(param_1 + 0x7c) = param_3;
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_005ece90(param_4);
  }
  param_3 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar8 = (iVar11 - param_2) * 0x10;
    pfVar12 = (float *)(iVar11 * 0x10 + 8 + param_4);
    iVar11 = (param_2 + iVar11) * 0x10;
    do {
      pfVar5 = *(float **)(param_1 + 0x38);
      local_18 = 0;
      param_4 = 0;
      local_14 = 3.4028235e+38;
      do {
        fVar2 = (pfVar12[-2] - *pfVar5) * (pfVar12[-2] - *pfVar5) +
                (pfVar12[-1] - pfVar5[1]) * (pfVar12[-1] - pfVar5[1]) +
                (*pfVar12 - pfVar5[2]) * (*pfVar12 - pfVar5[2]);
        if (fVar2 < local_14) {
          local_18 = param_4;
          local_14 = fVar2;
        }
        param_4 = param_4 + 1;
        pfVar5 = pfVar5 + 4;
      } while (param_4 < 0x100);
      fVar2 = (local_3c + pfVar12[1]) * 255.0;
      iVar6 = (int)ROUND(fVar2 + *(float *)(iVar1 + (uVar7 + uVar4 * 8) * 4 + (param_3 & 3) * 4));
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar5 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar8);
        local_3c = (fVar2 - (float)iVar6) * 0.003921569;
        *pfVar5 = local_3c * 0.1875 + *pfVar5;
        pfVar5 = (float *)((*(int *)(param_1 + 0x5c) - iVar3) + 0x14 + (int)pfVar12);
        *pfVar5 = local_3c * 0.3125 + *pfVar5;
        pfVar5 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar11);
        *pfVar5 = local_3c * 0.0625 + *pfVar5;
        local_3c = local_3c * 0.4375;
      }
      iVar9 = iVar6;
      if (0xfe < iVar6) {
        iVar9 = 0xff;
      }
      if (iVar9 < 1) {
        iVar6 = 0;
      }
      else if (0xfe < iVar6) {
        iVar6 = 0xff;
      }
      pfVar12 = pfVar12 + param_2 * 4;
      iVar11 = iVar11 + param_2 * 0x10;
      *puVar10 = (ushort)(byte)iVar6 << 8 | (ushort)local_18;
      iVar8 = iVar8 + param_2 * 0x10;
      puVar10 = puVar10 + param_2;
      param_3 = param_3 + 1;
    } while (param_3 < *(uint *)(param_1 + 0x68));
  }
  return;
}

