// FUN_005ecf02 at 005ecf02

void __thiscall FUN_005ecf02(int param_1,uint param_2,uint param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined2 in_FPUControlWord;
  float local_54;
  float local_50;
  float local_4c;
  int local_34;
  int local_30;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = (float *)FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = (float *)FUN_005ecb74(param_4);
  }
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 0.0;
  uVar9 = param_2 & 3;
  uVar7 = param_3 & 3;
  iVar3 = *(int *)(param_1 + 0x34);
  puVar16 = (undefined1 *)
            ((*(int *)(param_1 + 0x68) + -1) * (param_2 & 1) * 3 +
             *(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
            *(int *)(param_1 + 0x20));
  if ((param_2 & 1) == 0) {
    iVar14 = 0;
    iVar13 = 1;
    param_2 = 1;
  }
  else {
    iVar14 = *(int *)(param_1 + 0x68) + -1;
    param_2 = -1;
    iVar13 = -1;
  }
  param_3 = CONCAT22(param_3._2_2_,in_FPUControlWord);
  *(uint *)(param_1 + 0x7c) = param_3;
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_005ece90(param_4);
    iVar13 = param_2;
  }
  param_2 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar10 = iVar13 * 0x10;
    iVar8 = iVar14 * 0x10;
    iVar11 = (iVar13 + iVar14) * 0x10;
    param_3 = (iVar14 - iVar13) * 0x10;
    param_4 = (float *)(iVar8 + 8 + (int)param_4);
    do {
      fVar2 = *(float *)(iVar3 + (uVar7 + uVar9 * 8) * 4 + (param_2 & 3) * 4);
      fVar4 = (local_54 + param_4[-2]) * 255.0;
      fVar5 = (local_50 + param_4[-1]) * 255.0;
      fVar6 = (local_4c + *param_4) * 255.0;
      local_34 = (int)ROUND(fVar4 + fVar2);
      local_30 = (int)ROUND(fVar5 + fVar2);
      iVar14 = (int)ROUND(fVar6 + fVar2);
      if (*(int *)(param_1 + 0x5c) != 0) {
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + param_3);
        local_54 = (fVar4 - (float)local_34) * 0.003921569;
        *pfVar1 = local_54 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar8);
        *pfVar1 = local_54 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x10 + iVar11);
        *pfVar1 = local_54 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + param_3);
        local_54 = local_54 * 0.4375;
        local_50 = (fVar5 - (float)local_30) * 0.003921569;
        *pfVar1 = local_50 * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar8);
        *pfVar1 = local_50 * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x14 + iVar11);
        *pfVar1 = local_50 * 0.0625 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x18 + param_3);
        local_50 = local_50 * 0.4375;
        local_4c = (fVar6 - (float)iVar14) * 0.003921569;
        *pfVar1 = local_4c * 0.1875 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x18 + iVar8);
        *pfVar1 = local_4c * 0.3125 + *pfVar1;
        pfVar1 = (float *)(*(int *)(param_1 + 0x5c) + 0x18 + iVar11);
        *pfVar1 = local_4c * 0.0625 + *pfVar1;
        local_4c = local_4c * 0.4375;
      }
      uVar12 = 0xff;
      iVar15 = local_34;
      if (0xfe < local_34) {
        iVar15 = 0xff;
      }
      if (iVar15 < 1) {
        local_34 = 0;
      }
      else if (0xfe < local_34) {
        local_34 = 0xff;
      }
      iVar15 = local_30;
      if (0xfe < local_30) {
        iVar15 = 0xff;
      }
      if (iVar15 < 1) {
        local_30 = 0;
      }
      else if (0xfe < local_30) {
        local_30 = 0xff;
      }
      iVar15 = iVar14;
      if (0xfe < iVar14) {
        iVar15 = 0xff;
      }
      if (iVar15 < 1) {
        uVar12 = 0;
      }
      else if (iVar14 < 0xff) {
        uVar12 = (undefined1)iVar14;
      }
      *puVar16 = uVar12;
      puVar16[1] = (undefined1)local_30;
      puVar16[2] = (undefined1)local_34;
      param_4 = param_4 + iVar13 * 4;
      param_3 = param_3 + iVar10;
      puVar16 = puVar16 + iVar13 * 3;
      iVar8 = iVar8 + iVar10;
      iVar11 = iVar11 + iVar10;
      param_2 = param_2 + 1;
    } while (param_2 < *(uint *)(param_1 + 0x68));
  }
  return;
}

