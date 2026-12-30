// FUN_005f0aa6 at 005f0aa6

void __thiscall FUN_005f0aa6(int param_1,uint param_2,uint param_3,float *param_4)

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
  int iVar14;
  ushort in_FPUControlWord;
  float local_50;
  float local_44;
  int local_30;
  int local_24;
  ushort *local_8;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = (float *)FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = (float *)FUN_005ecb74(param_4);
  }
  local_50 = 0.0;
  local_44 = 0.0;
  local_8 = (ushort *)
            (*(int *)(param_1 + 0x60) * param_2 +
             (*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) * 2 + *(int *)(param_1 + 100) * param_3
            + *(int *)(param_1 + 0x20));
  uVar5 = param_2 & 3;
  uVar8 = param_3 & 3;
  iVar2 = *(int *)(param_1 + 0x34);
  if ((param_2 & 1) == 0) {
    iVar12 = 0;
    iVar13 = 1;
    param_3 = 1;
  }
  else {
    iVar12 = *(int *)(param_1 + 0x68) + -1;
    param_3 = -1;
    iVar13 = -1;
  }
  param_2 = (uint)in_FPUControlWord;
  *(uint *)(param_1 + 0x7c) = param_2;
  uVar9 = 0;
  pfVar6 = param_4;
  if (*(int *)(param_1 + 0x68) != 0) {
    do {
      uVar9 = uVar9 + 1;
      *pfVar6 = *pfVar6 * 0.2125 + pfVar6[1] * 0.7154 + pfVar6[2] * 0.0721;
      pfVar6 = pfVar6 + 4;
    } while (uVar9 < *(uint *)(param_1 + 0x68));
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_005ece90(param_4);
  }
  param_2 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar10 = iVar13 * 0x10;
    iVar7 = iVar12 << 4;
    iVar14 = (iVar13 + iVar12) * 0x10;
    iVar12 = (iVar12 - param_3) * 0x10;
    do {
      fVar1 = *(float *)(iVar2 + (uVar8 + uVar5 * 8) * 4 + (param_2 & 3) * 4);
      fVar3 = (local_50 + *(float *)((int)param_4 + iVar7)) * 255.0;
      fVar4 = (local_44 + ((float *)((int)param_4 + iVar7))[3]) * 255.0;
      local_30 = (int)ROUND(fVar3 + fVar1);
      local_24 = (int)ROUND(fVar4 + fVar1);
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar6 = (float *)(iVar12 + 0x10 + *(int *)(param_1 + 0x5c));
        local_50 = (fVar3 - (float)local_30) * 0.003921569;
        *pfVar6 = local_50 * 0.1875 + *pfVar6;
        pfVar6 = (float *)(iVar7 + 0x10 + *(int *)(param_1 + 0x5c));
        *pfVar6 = local_50 * 0.3125 + *pfVar6;
        pfVar6 = (float *)(iVar14 + 0x10 + *(int *)(param_1 + 0x5c));
        *pfVar6 = local_50 * 0.0625 + *pfVar6;
        pfVar6 = (float *)(iVar12 + 0x1c + *(int *)(param_1 + 0x5c));
        local_50 = local_50 * 0.4375;
        local_44 = (fVar4 - (float)local_24) * 0.003921569;
        *pfVar6 = local_44 * 0.1875 + *pfVar6;
        pfVar6 = (float *)(iVar7 + 0x1c + *(int *)(param_1 + 0x5c));
        *pfVar6 = local_44 * 0.3125 + *pfVar6;
        pfVar6 = (float *)(iVar14 + 0x1c + *(int *)(param_1 + 0x5c));
        *pfVar6 = local_44 * 0.0625 + *pfVar6;
        local_44 = local_44 * 0.4375;
      }
      iVar11 = local_30;
      if (0xfe < local_30) {
        iVar11 = 0xff;
      }
      if (iVar11 < 1) {
        local_30 = 0;
      }
      else if (0xfe < local_30) {
        local_30 = 0xff;
      }
      iVar11 = local_24;
      if (0xfe < local_24) {
        iVar11 = 0xff;
      }
      if (iVar11 < 1) {
        local_24 = 0;
      }
      else if (0xfe < local_24) {
        local_24 = 0xff;
      }
      iVar7 = iVar7 + iVar10;
      iVar12 = iVar12 + iVar10;
      iVar14 = iVar14 + iVar10;
      *local_8 = (ushort)(byte)local_24 << 8 | (ushort)local_30;
      local_8 = local_8 + iVar13;
      param_2 = param_2 + 1;
    } while (param_2 < *(uint *)(param_1 + 0x68));
  }
  return;
}

