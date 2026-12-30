// FUN_005f0d34 at 005f0d34

void __thiscall FUN_005f0d34(int param_1,uint param_2,uint param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  undefined2 in_FPUControlWord;
  float local_54;
  float local_48;
  int local_34;
  undefined4 local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = (float *)FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = (float *)FUN_005ecb74(param_4);
  }
  local_54 = 0.0;
  local_48 = 0.0;
  uVar5 = param_2 & 3;
  uVar8 = param_3 & 3;
  pbVar14 = (byte *)((*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) +
                     *(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                    *(int *)(param_1 + 0x20));
  iVar2 = *(int *)(param_1 + 0x34);
  if ((param_2 & 1) == 0) {
    param_3 = 0;
    param_2 = 1;
  }
  else {
    param_3 = *(int *)(param_1 + 0x68) + -1;
    param_2 = -1;
  }
  local_c = CONCAT22(local_c._2_2_,in_FPUControlWord);
  *(undefined4 *)(param_1 + 0x7c) = local_c;
  uVar9 = 0;
  pfVar6 = param_4;
  if (*(int *)(param_1 + 0x68) != 0) {
    do {
      uVar9 = uVar9 + 1;
      *pfVar6 = pfVar6[1] * 0.7154 + *pfVar6 * 0.2125 + pfVar6[2] * 0.0721;
      pfVar6 = pfVar6 + 4;
    } while (uVar9 < *(uint *)(param_1 + 0x68));
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_005ece90(param_4);
  }
  local_8 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar10 = param_2 * 0x10;
    iVar13 = (param_2 + param_3) * 0x10;
    iVar7 = param_3 << 4;
    param_3 = (param_3 - param_2) * 0x10;
    do {
      fVar1 = *(float *)(iVar2 + (uVar8 + uVar5 * 8) * 4 + (local_8 & 3) * 4);
      fVar3 = (local_54 + *(float *)((int)param_4 + iVar7)) * 15.0;
      fVar4 = (local_48 + ((float *)((int)param_4 + iVar7))[3]) * 15.0;
      local_34 = (int)ROUND(fVar3 + fVar1);
      iVar11 = (int)ROUND(fVar4 + fVar1);
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar6 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + param_3);
        local_54 = (fVar3 - (float)local_34) * 0.06666667;
        *pfVar6 = local_54 * 0.1875 + *pfVar6;
        pfVar6 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar7);
        *pfVar6 = local_54 * 0.3125 + *pfVar6;
        pfVar6 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar13);
        *pfVar6 = local_54 * 0.0625 + *pfVar6;
        pfVar6 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + param_3);
        local_54 = local_54 * 0.4375;
        local_48 = (fVar4 - (float)iVar11) * 0.06666667;
        *pfVar6 = local_48 * 0.1875 + *pfVar6;
        pfVar6 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar7);
        *pfVar6 = local_48 * 0.3125 + *pfVar6;
        pfVar6 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar13);
        *pfVar6 = local_48 * 0.0625 + *pfVar6;
        local_48 = local_48 * 0.4375;
      }
      iVar12 = local_34;
      if (0xe < local_34) {
        iVar12 = 0xf;
      }
      if (iVar12 < 1) {
        local_34 = 0;
      }
      else if (0xe < local_34) {
        local_34 = 0xf;
      }
      iVar12 = iVar11;
      if (0xe < iVar11) {
        iVar12 = 0xf;
      }
      if (iVar12 < 1) {
        iVar11 = 0;
      }
      else if (0xe < iVar11) {
        iVar11 = 0xf;
      }
      *pbVar14 = (char)iVar11 << 4 | (byte)local_34;
      param_3 = param_3 + iVar10;
      pbVar14 = pbVar14 + param_2;
      iVar13 = iVar13 + iVar10;
      iVar7 = iVar7 + iVar10;
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0x68));
  }
  return;
}

