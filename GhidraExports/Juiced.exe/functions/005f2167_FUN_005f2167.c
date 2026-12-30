// FUN_005f2167 at 005f2167

void __thiscall FUN_005f2167(int param_1,uint param_2,uint param_3,int param_4)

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
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ushort in_FPUControlWord;
  float local_44;
  float local_40;
  uint *local_8;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = FUN_005ecb74(param_4);
  }
  local_44 = 0.0;
  local_40 = 0.0;
  uVar6 = param_2 & 3;
  uVar8 = param_3 & 3;
  local_8 = (uint *)(*(int *)(param_1 + 0x60) * param_2 +
                     (*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) * 4 +
                     *(int *)(param_1 + 100) * param_3 + *(int *)(param_1 + 0x20));
  iVar3 = *(int *)(param_1 + 0x34);
  if ((param_2 & 1) == 0) {
    iVar14 = 0;
    iVar11 = 1;
  }
  else {
    iVar14 = *(int *)(param_1 + 0x68) + -1;
    iVar11 = -1;
  }
  param_2 = (uint)in_FPUControlWord;
  *(uint *)(param_1 + 0x7c) = param_2;
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_005ece90(param_4);
  }
  param_2 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar9 = iVar11 * 0x10;
    iVar7 = iVar14 << 4;
    iVar10 = (iVar11 + iVar14) * 0x10;
    param_3 = (iVar14 - iVar11) * 0x10;
    do {
      fVar2 = *(float *)(iVar3 + (uVar8 + uVar6 * 8) * 4 + (param_2 & 3) * 4);
      fVar4 = (local_44 + *(float *)(param_4 + iVar7)) * 32767.0;
      fVar5 = (local_40 + ((float *)(param_4 + iVar7))[1]) * 32767.0;
      uVar15 = (uint)ROUND(fVar4 + fVar2);
      iVar14 = (int)ROUND(fVar5 + fVar2);
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar1 = (float *)(param_3 + 0x10 + *(int *)(param_1 + 0x5c));
        local_44 = (fVar4 - (float)(int)uVar15) * 3.051851e-05;
        *pfVar1 = local_44 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(iVar7 + 0x10 + *(int *)(param_1 + 0x5c));
        *pfVar1 = local_44 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(iVar10 + 0x10 + *(int *)(param_1 + 0x5c));
        *pfVar1 = local_44 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(param_3 + 0x14 + *(int *)(param_1 + 0x5c));
        local_44 = local_44 * 0.4375;
        local_40 = (fVar5 - (float)iVar14) * 3.051851e-05;
        *pfVar1 = local_40 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(iVar7 + 0x14 + *(int *)(param_1 + 0x5c));
        *pfVar1 = local_40 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(iVar10 + 0x14 + *(int *)(param_1 + 0x5c));
        *pfVar1 = local_40 * 0.0625 + *pfVar1;
        local_40 = local_40 * 0.4375;
      }
      uVar12 = uVar15;
      if (0x7ffe < (int)uVar15) {
        uVar12 = 0x7fff;
      }
      if ((int)uVar12 < -0x7ffe) {
        uVar15 = 0xffff8001;
      }
      else if (0x7ffe < (int)uVar15) {
        uVar15 = 0x7fff;
      }
      iVar13 = iVar14;
      if (0x7ffe < iVar14) {
        iVar13 = 0x7fff;
      }
      if (iVar13 < -0x7ffe) {
        iVar14 = -0x7fff;
      }
      else if (0x7ffe < iVar14) {
        iVar14 = 0x7fff;
      }
      *local_8 = iVar14 << 0x10 | uVar15 & 0xffff;
      local_8 = local_8 + iVar11;
      param_3 = param_3 + iVar9;
      iVar7 = iVar7 + iVar9;
      iVar10 = iVar10 + iVar9;
      param_2 = param_2 + 1;
    } while (param_2 < *(uint *)(param_1 + 0x68));
  }
  return;
}

