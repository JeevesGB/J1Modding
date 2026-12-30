// FUN_005f01f7 at 005f01f7

void __thiscall FUN_005f01f7(int param_1,uint param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ushort in_FPUControlWord;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  uint *local_8;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = FUN_005ecb74(param_4);
  }
  local_60 = 0.0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  local_8 = (uint *)(*(int *)(param_1 + 0x60) * param_2 +
                     (*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) * 8 +
                     *(int *)(param_1 + 100) * (int)param_3 + *(int *)(param_1 + 0x20));
  uVar8 = param_2 & 3;
  uVar11 = (uint)param_3 & 3;
  iVar3 = *(int *)(param_1 + 0x34);
  if ((param_2 & 1) == 0) {
    iVar16 = 0;
    iVar15 = 1;
  }
  else {
    iVar16 = *(int *)(param_1 + 0x68) + -1;
    iVar15 = -1;
  }
  param_2 = (uint)in_FPUControlWord;
  *(uint *)(param_1 + 0x7c) = param_2;
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_005ece90(param_4);
  }
  param_2 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar9 = iVar15 * 0x10;
    iVar10 = iVar16 * 0x10;
    iVar12 = (iVar15 + iVar16) * 0x10;
    iVar16 = (iVar16 - iVar15) * 0x10;
    param_3 = (float *)(iVar10 + 8 + param_4);
    do {
      fVar2 = *(float *)(iVar3 + (uVar11 + uVar8 * 8) * 4 + (param_2 & 3) * 4);
      fVar4 = (local_60 + param_3[-2]) * 65535.0;
      fVar5 = (local_5c + param_3[-1]) * 65535.0;
      fVar6 = (local_58 + *param_3) * 65535.0;
      fVar7 = (local_54 + param_3[1]) * 65535.0;
      local_40 = (uint)ROUND(fVar4 + fVar2);
      local_3c = (uint)ROUND(fVar5 + fVar2);
      local_38 = (uint)ROUND(fVar6 + fVar2);
      local_34 = (int)ROUND(fVar7 + fVar2);
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar16);
        local_60 = (fVar4 - (float)(int)local_40) * 1.5259022e-05;
        *pfVar1 = local_60 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar10);
        *pfVar1 = local_60 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar12);
        *pfVar1 = local_60 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar16);
        local_60 = local_60 * 0.4375;
        local_5c = (fVar5 - (float)(int)local_3c) * 1.5259022e-05;
        *pfVar1 = local_5c * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar10);
        *pfVar1 = local_5c * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar12);
        *pfVar1 = local_5c * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x18 + iVar16);
        local_5c = local_5c * 0.4375;
        local_58 = (fVar6 - (float)(int)local_38) * 1.5259022e-05;
        *pfVar1 = local_58 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x18 + iVar10);
        *pfVar1 = local_58 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x18 + iVar12);
        *pfVar1 = local_58 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar16);
        local_58 = local_58 * 0.4375;
        local_54 = (fVar7 - (float)local_34) * 1.5259022e-05;
        *pfVar1 = local_54 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar10);
        *pfVar1 = local_54 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x1c + iVar12);
        *pfVar1 = local_54 * 0.0625 + *pfVar1;
        local_54 = local_54 * 0.4375;
      }
      uVar13 = local_40;
      if (0xfffe < (int)local_40) {
        uVar13 = 0xffff;
      }
      if ((int)uVar13 < 1) {
        local_40 = 0;
      }
      else if (0xfffe < (int)local_40) {
        local_40 = 0xffff;
      }
      uVar13 = local_3c;
      if (0xfffe < (int)local_3c) {
        uVar13 = 0xffff;
      }
      if ((int)uVar13 < 1) {
        local_3c = 0;
      }
      else if (0xfffe < (int)local_3c) {
        local_3c = 0xffff;
      }
      uVar13 = local_38;
      if (0xfffe < (int)local_38) {
        uVar13 = 0xffff;
      }
      if ((int)uVar13 < 1) {
        local_38 = 0;
      }
      else if (0xfffe < (int)local_38) {
        local_38 = 0xffff;
      }
      iVar14 = local_34;
      if (0xfffe < local_34) {
        iVar14 = 0xffff;
      }
      if (iVar14 < 1) {
        local_34 = 0;
      }
      else if (0xfffe < local_34) {
        local_34 = 0xffff;
      }
      *local_8 = local_3c << 0x10 | local_40;
      local_8[1] = ((local_34 << 0x10 | local_38) >> 0x10 | (int)local_3c >> 0x1f) << 0x10 |
                   (local_38 << 0x10 | local_3c) >> 0x10 | (int)local_40 >> 0x1f;
      local_8 = local_8 + iVar15 * 2;
      param_3 = param_3 + iVar15 * 4;
      iVar16 = iVar16 + iVar9;
      iVar12 = iVar12 + iVar9;
      iVar10 = iVar10 + iVar9;
      param_2 = param_2 + 1;
    } while (param_2 < *(uint *)(param_1 + 0x68));
  }
  return;
}

