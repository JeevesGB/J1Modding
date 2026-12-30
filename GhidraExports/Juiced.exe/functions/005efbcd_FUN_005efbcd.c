// FUN_005efbcd at 005efbcd

void __thiscall FUN_005efbcd(int param_1,uint param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  ushort in_FPUControlWord;
  float local_54;
  float local_50;
  uint local_34;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = FUN_005ecb74(param_4);
  }
  local_54 = 0.0;
  local_50 = 0.0;
  uVar7 = param_2 & 3;
  uVar9 = param_3 & 3;
  puVar12 = (uint *)(*(int *)(param_1 + 0x60) * param_2 +
                     (*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) * 4 +
                     *(int *)(param_1 + 100) * param_3 + *(int *)(param_1 + 0x20));
  iVar3 = *(int *)(param_1 + 0x34);
  if ((param_2 & 1) == 0) {
    iVar13 = 0;
    param_3 = 1;
  }
  else {
    iVar13 = *(int *)(param_1 + 0x68) + -1;
    param_3 = -1;
  }
  iVar6 = param_3;
  param_2 = (uint)in_FPUControlWord;
  *(uint *)(param_1 + 0x7c) = param_2;
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_005ece90(param_4);
  }
  param_2 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar10 = param_3 * 0x10;
    iVar8 = iVar13 << 4;
    iVar11 = (param_3 + iVar13) * 0x10;
    param_3 = (iVar13 - param_3) * 0x10;
    do {
      fVar2 = *(float *)(iVar3 + (uVar9 + uVar7 * 8) * 4 + (param_2 & 3) * 4);
      fVar4 = (local_54 + *(float *)(param_4 + iVar8)) * 65535.0;
      fVar5 = (local_50 + ((float *)(param_4 + iVar8))[1]) * 65535.0;
      local_34 = (uint)ROUND(fVar4 + fVar2);
      iVar13 = (int)ROUND(fVar5 + fVar2);
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar1 = (float *)(param_3 + 0x10 + *(int *)(param_1 + 0x5c));
        local_54 = (fVar4 - (float)(int)local_34) * 1.5259022e-05;
        *pfVar1 = local_54 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(iVar8 + 0x10 + *(int *)(param_1 + 0x5c));
        *pfVar1 = local_54 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(iVar11 + 0x10 + *(int *)(param_1 + 0x5c));
        *pfVar1 = local_54 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(param_3 + 0x14 + *(int *)(param_1 + 0x5c));
        local_54 = local_54 * 0.4375;
        local_50 = (fVar5 - (float)iVar13) * 1.5259022e-05;
        *pfVar1 = local_50 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(iVar8 + 0x14 + *(int *)(param_1 + 0x5c));
        *pfVar1 = local_50 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(iVar11 + 0x14 + *(int *)(param_1 + 0x5c));
        *pfVar1 = local_50 * 0.0625 + *pfVar1;
        local_50 = local_50 * 0.4375;
      }
      uVar14 = local_34;
      if (0xfffe < (int)local_34) {
        uVar14 = 0xffff;
      }
      if ((int)uVar14 < 1) {
        local_34 = 0;
      }
      else if (0xfffe < (int)local_34) {
        local_34 = 0xffff;
      }
      iVar15 = iVar13;
      if (0xfffe < iVar13) {
        iVar15 = 0xffff;
      }
      if (iVar15 < 1) {
        iVar13 = 0;
      }
      else if (0xfffe < iVar13) {
        iVar13 = 0xffff;
      }
      *puVar12 = iVar13 << 0x10 | local_34;
      puVar12 = puVar12 + iVar6;
      param_3 = param_3 + iVar10;
      iVar8 = iVar8 + iVar10;
      iVar11 = iVar11 + iVar10;
      param_2 = param_2 + 1;
    } while (param_2 < *(uint *)(param_1 + 0x68));
  }
  return;
}

