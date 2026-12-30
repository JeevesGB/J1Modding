// FUN_00505760 at 00505760

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00505760(int param_1,float *param_2,float *param_3,float *param_4,int param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float local_170;
  undefined4 local_16c;
  uint local_158;
  float local_154;
  float local_150;
  float local_14c;
  
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar3 = param_2[2];
  local_150 = *(float *)(param_1 + 0xc);
  local_154 = *(float *)(param_1 + 8);
  fVar4 = *(float *)(param_1 + 0x14);
  local_14c = *(float *)(param_1 + 0x10);
  local_158 = 0;
  if (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2 != 0) {
    do {
      iVar5 = **(int **)(*(int *)(param_1 + 0x1c) + local_158 * 4);
      if (*(int *)(iVar5 + 0x8c) != 0) {
        if (*(int *)(iVar5 + 0x80) == 0) {
          puVar12 = (undefined4 *)(iVar5 + 8);
        }
        else {
          FUN_005341c0();
          puVar12 = (undefined4 *)FUN_0041b4c0();
        }
        puVar14 = (undefined4 *)(iVar5 + 0x38);
        for (iVar13 = 0xc; iVar13 != 0; iVar13 = iVar13 + -1) {
          *puVar14 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar14 = puVar14 + 1;
        }
        *(undefined4 *)(iVar5 + 0x8c) = 0;
      }
      fVar6 = fVar2 - *(float *)(iVar5 + 0x44);
      fVar7 = fVar1 - *(float *)(iVar5 + 0x54);
      fVar8 = fVar3 - *(float *)(iVar5 + 100);
      local_170 = (fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6) * 3.0;
      if (local_170 < _DAT_007246e4 * _DAT_007246e4 * 100.0) {
        local_170 = local_170 - _DAT_007246e4 * _DAT_007246e4;
        if (local_170 < 1.0) {
          local_170 = 1.0;
        }
        iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + local_158 * 4);
        fVar9 = *(float *)(iVar5 + 0x14) - *param_3;
        fVar10 = *(float *)(iVar5 + 0x18) - param_3[1];
        fVar11 = *(float *)(iVar5 + 0x1c) - param_3[2];
        fVar15 = (float10)FUN_00407c80(fVar10 * fVar10 + fVar11 * fVar11 + fVar9 * fVar9);
        fVar16 = (fVar15 / (float10)local_170) * (float10)50.0;
        if ((float10)_DAT_007246e0 < fVar16) {
          fVar16 = (float10)_DAT_007246e0;
        }
        if (param_7 != (float *)0x0) {
          *param_7 = (float)fVar15;
        }
        if (param_6 != (float *)0x0) {
          *param_6 = (float)fVar16;
        }
        local_154 = (float)((float10)fVar6 * fVar16) + local_154;
        local_150 = (float)((float10)fVar7 * fVar16) + local_150;
        local_14c = (float)(fVar16 * (float10)fVar8 + (float10)local_14c);
        if (param_2[8] < 0.0) {
          iVar5 = **(int **)(*(int *)(param_1 + 0x1c) + local_158 * 4);
          FUN_005341c0();
          iVar13 = **(int **)(*(int *)(param_1 + 0x1c) + local_158 * 4);
          fVar6 = *(float *)(iVar5 + 0x3c) * -0.1 + -*(float *)(iVar5 + 0x40);
          fVar7 = *(float *)(iVar5 + 0x4c) * -0.1 + -*(float *)(iVar5 + 0x50);
          fVar8 = *(float *)(iVar5 + 0x5c) * -0.1 + -*(float *)(iVar5 + 0x60);
          FUN_005341c0();
          fVar9 = fVar2 - (fVar6 * _DAT_007246e4 + *(float *)(iVar13 + 0x44));
          fVar11 = fVar1 - (fVar7 * _DAT_007246e4 + *(float *)(iVar13 + 0x54));
          fVar10 = fVar3 - (fVar8 * _DAT_007246e4 + *(float *)(iVar13 + 100));
          if (0.0 < fVar11 * fVar7 + fVar10 * fVar8 + fVar9 * fVar6) {
            local_16c = 0x3f800000;
            if (0.0 <= *(float *)(iVar5 + 0x48) * fVar11 +
                       *(float *)(iVar5 + 0x58) * fVar10 + fVar9 * *(float *)(iVar5 + 0x38)) {
              local_16c = 0xbf800000;
            }
            iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + local_158 * 4);
            fVar15 = (float10)FUN_00407c80(*(float *)(iVar5 + 0x1c) * *(float *)(iVar5 + 0x1c) +
                                           *(float *)(iVar5 + 0x18) * *(float *)(iVar5 + 0x18) +
                                           *(float *)(iVar5 + 0x14) * *(float *)(iVar5 + 0x14));
            fVar16 = (float10)FUN_00505420((float)fVar15,local_16c);
            if ((((param_5 != 0) && (fVar16 < (float10)_DAT_007246e4)) && ((float10)0.0 < fVar16))
               && (2500.0 < (float)fVar15)) {
              FUN_00407ae0();
              FUN_0040d0e1();
              return;
            }
          }
        }
      }
      local_158 = local_158 + 1;
    } while (local_158 < (uint)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2));
  }
  fVar15 = (float10)FUN_004078d0(fVar2 * 0.002 +
                                 *(float *)(*(int *)(param_1 + 0x2c) + 0xc0) * _DAT_007246d8);
  fVar16 = (float10)FUN_00407960(fVar3 * 0.003 +
                                 *(float *)(*(int *)(param_1 + 0x2c) + 0xc0) * _DAT_007246d4);
  fVar17 = (float10)*(float *)(param_1 + 0x18);
  if (param_4 == (float *)0x0) {
    return;
  }
  param_4[2] = (float)(fVar17 * fVar16 + (float10)local_14c);
  *param_4 = (float)((float10)(float)fVar15 * fVar17) + local_154;
  param_4[1] = (float)((float10)0.0 * fVar17) + local_150;
  param_4[3] = fVar4;
  return;
}

