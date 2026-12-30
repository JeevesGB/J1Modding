// FUN_005f31ac at 005f31ac

void __thiscall FUN_005f31ac(int param_1,uint param_2,uint param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  ushort in_FPUControlWord;
  float local_54;
  float local_48;
  uint local_34;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = (float *)FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = (float *)FUN_005ecb74(param_4);
  }
  local_54 = 0.0;
  local_48 = 0.0;
  uVar6 = param_2 & 3;
  uVar9 = param_3 & 3;
  puVar13 = (uint *)(*(int *)(param_1 + 0x60) * param_2 +
                     (*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) * 4 +
                     *(int *)(param_1 + 100) * param_3 + *(int *)(param_1 + 0x20));
  iVar2 = *(int *)(param_1 + 0x34);
  if ((param_2 & 1) == 0) {
    iVar14 = 0;
    param_3 = 1;
  }
  else {
    iVar14 = *(int *)(param_1 + 0x68) + -1;
    param_3 = -1;
  }
  iVar5 = param_3;
  param_2 = (uint)in_FPUControlWord;
  uVar10 = 0;
  *(uint *)(param_1 + 0x7c) = param_2;
  pfVar7 = param_4;
  if (*(int *)(param_1 + 0x68) != 0) {
    do {
      uVar10 = uVar10 + 1;
      *pfVar7 = *pfVar7 * 0.2125 + pfVar7[1] * 0.7154 + pfVar7[2] * 0.0721;
      pfVar7 = pfVar7 + 4;
    } while (uVar10 < *(uint *)(param_1 + 0x68));
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_005ece90(param_4);
  }
  param_2 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar11 = param_3 * 0x10;
    iVar8 = iVar14 << 4;
    iVar12 = (param_3 + iVar14) * 0x10;
    param_3 = (iVar14 - param_3) * 0x10;
    do {
      fVar1 = *(float *)(iVar2 + (uVar9 + uVar6 * 8) * 4 + (param_2 & 3) * 4);
      fVar3 = (local_54 + *(float *)((int)param_4 + iVar8)) * 65535.0;
      fVar4 = (local_48 + ((float *)((int)param_4 + iVar8))[3]) * 65535.0;
      local_34 = (uint)ROUND(fVar3 + fVar1);
      iVar14 = (int)ROUND(fVar4 + fVar1);
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar7 = (float *)(param_3 + 0x10 + *(int *)(param_1 + 0x5c));
        local_54 = (fVar3 - (float)(int)local_34) * 1.5259022e-05;
        *pfVar7 = local_54 * 0.1875 + *pfVar7;
        pfVar7 = (float *)(iVar8 + 0x10 + *(int *)(param_1 + 0x5c));
        *pfVar7 = local_54 * 0.3125 + *pfVar7;
        pfVar7 = (float *)(iVar12 + 0x10 + *(int *)(param_1 + 0x5c));
        *pfVar7 = local_54 * 0.0625 + *pfVar7;
        pfVar7 = (float *)(param_3 + 0x1c + *(int *)(param_1 + 0x5c));
        local_54 = local_54 * 0.4375;
        local_48 = (fVar4 - (float)iVar14) * 1.5259022e-05;
        *pfVar7 = local_48 * 0.1875 + *pfVar7;
        pfVar7 = (float *)(iVar8 + 0x1c + *(int *)(param_1 + 0x5c));
        *pfVar7 = local_48 * 0.3125 + *pfVar7;
        pfVar7 = (float *)(iVar12 + 0x1c + *(int *)(param_1 + 0x5c));
        *pfVar7 = local_48 * 0.0625 + *pfVar7;
        local_48 = local_48 * 0.4375;
      }
      uVar10 = local_34;
      if (0xfffe < (int)local_34) {
        uVar10 = 0xffff;
      }
      if ((int)uVar10 < 1) {
        local_34 = 0;
      }
      else if (0xfffe < (int)local_34) {
        local_34 = 0xffff;
      }
      iVar15 = iVar14;
      if (0xfffe < iVar14) {
        iVar15 = 0xffff;
      }
      if (iVar15 < 1) {
        iVar14 = 0;
      }
      else if (0xfffe < iVar14) {
        iVar14 = 0xffff;
      }
      *puVar13 = iVar14 << 0x10 | local_34;
      puVar13 = puVar13 + iVar5;
      param_3 = param_3 + iVar11;
      iVar8 = iVar8 + iVar11;
      iVar12 = iVar12 + iVar11;
      param_2 = param_2 + 1;
    } while (param_2 < *(uint *)(param_1 + 0x68));
  }
  return;
}

