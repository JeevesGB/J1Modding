// FUN_004bea30 at 004bea30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bea30(undefined4 param_1)

{
  float fVar1;
  uint *puVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  float10 fVar10;
  float fStack_18;
  uint local_10;
  float local_c;
  float local_8;
  
  puVar2 = *(uint **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
  fVar3 = *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  iVar4 = *(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc);
  iVar7 = *(int *)(iVar4 + 4);
  local_10 = 8;
  if (iVar7 != 0) {
    local_10 = *(uint *)(*(int *)(iVar7 + 0x494) + 0x104);
  }
  uVar9 = 0;
  if (*puVar2 != 0) {
    pfVar8 = (float *)(puVar2 + 0x18);
    do {
      if (pfVar8[-10] != 0.0) {
        if (pfVar8[-0x14] == 0.0) {
          FUN_004bf150(param_1);
        }
        else {
          FUN_004bef10(param_1,uVar9);
        }
        FUN_004bf1c0();
        if (*pfVar8 <= 1.9) {
          pfVar8[-1] = 0.0;
        }
        else {
          pfVar8[-1] = fVar3 + pfVar8[-1];
        }
        piVar5 = *(int **)(*(int *)((int)pfVar8[-10] + 0x494) + 0x160);
        local_c = 10000.0;
        local_8 = 10000.0;
        if (((piVar5 != (int *)0x0) && (*(int *)(*piVar5 + 8) != 0)) &&
           (pfVar8[-0x14] != *(float *)(*(int *)(*piVar5 + 8) + 0x47c))) {
          iVar7 = FUN_00424210((float)piVar5[5] * 0.01);
          local_c = (float)iVar7;
          if (iVar7 < 0) {
            local_c = local_c + 4.2949673e+09;
          }
          local_c = local_c + local_c;
        }
        piVar5 = *(int **)(*(int *)((int)pfVar8[-10] + 0x494) + 0x164);
        if (((piVar5 != (int *)0x0) && (*(int *)(*piVar5 + 8) != 0)) &&
           (pfVar8[-0x14] != *(float *)(*(int *)(*piVar5 + 8) + 0x47c))) {
          iVar7 = FUN_00424210((float)piVar5[5] * 0.01);
          local_8 = (float)iVar7;
          if (iVar7 < 0) {
            local_8 = local_8 + 4.2949673e+09;
          }
        }
        fVar1 = ABS(local_c);
        if (ABS(local_8) <= ABS(local_c)) {
          fVar1 = ABS(local_8);
        }
        if (fVar1 <= 50.0) {
          fStack_18 = (1.0 - fVar1 * 0.02) + 1.0;
        }
        else {
          fStack_18 = 1.0 / (float)*(int *)(*(int *)((int)pfVar8[-10] + 0x494) + 0x104);
        }
        if (*(uint *)(*(int *)((int)pfVar8[-10] + 0x494) + 0x104) < local_10) {
          iVar7 = *(int *)((int)pfVar8[-10] + 0x168);
          fVar10 = (float10)FUN_00407c80(*(float *)(iVar7 + 0x198) * *(float *)(iVar7 + 0x198) +
                                         *(float *)(iVar7 + 0x19c) * *(float *)(iVar7 + 0x19c) +
                                         *(float *)(iVar7 + 0x1a0) * *(float *)(iVar7 + 0x1a0));
          if ((((float10)20.0 < fVar10) &&
              (piVar5 = *(int **)(*(int *)((int)pfVar8[-10] + 0x494) + 0x164), piVar5 != (int *)0x0)
              ) && ((pfVar8[-2] == 2.8026e-45 &&
                    (((*(int *)(*piVar5 + 8) != 0 &&
                      (pfVar8[-0x14] != *(float *)(*(int *)(*piVar5 + 8) + 0x47c))) &&
                     (-15.0 < (float)piVar5[5] * 0.01)))))) {
            fStack_18 = 2.5;
          }
        }
        if ((puVar2[0xdc] != 0) && (pfVar8[-0x14] == *(float *)(*(int *)(DAT_00727c20 + 0x6c) + 8)))
        {
          fStack_18 = fStack_18 * 0.3;
        }
        if (((pfVar8[-0x14] != 0.0) && (*(int *)(iVar4 + 4) != 0)) &&
           (local_10 < *(uint *)(*(int *)((int)pfVar8[-10] + 0x494) + 0x104))) {
          fStack_18 = fStack_18 * 0.3;
        }
        if (pfVar8[-2] == 1.4013e-45) {
          fVar1 = fVar3 * pfVar8[-3];
LAB_004bed54:
          *pfVar8 = *pfVar8 - fVar1;
        }
        else {
          if (pfVar8[-2] != 2.8026e-45) {
            fVar1 = fVar3 * pfVar8[-3] * 3.0;
            goto LAB_004bed54;
          }
          fVar1 = *pfVar8;
          fVar6 = fStack_18 * pfVar8[-4] * fVar3 + *pfVar8;
          *pfVar8 = fVar6;
          if ((fVar1 < 1.9) && (1.9 <= fVar6)) {
            thunk_FUN_0105f8e0();
          }
        }
        fVar1 = *pfVar8;
        if (0.0 <= fVar1) {
          if (2.0 < fVar1) {
            fVar1 = 2.0;
          }
        }
        else {
          fVar1 = 0.0;
        }
        *pfVar8 = fVar1;
        if ((0.0 < *(float *)(*(int *)(*(int *)((int)pfVar8[-10] + 0x494) + 4) + 0x38)) ||
           (*(int *)(*(int *)((int)pfVar8[-10] + 0x494) + 0x118) != 0)) {
          *pfVar8 = 0.0;
        }
        *(float *)(*(int *)((int)pfVar8[-10] + 0x494) + 0x2c) = pfVar8[-2];
        if (pfVar8[-2] == 1.4013e-45) {
          fVar1 = _DAT_007245ec;
          if (*pfVar8 <= 1.9) {
            fVar1 = (2.0 - *pfVar8) * 100.0 + _DAT_007245f0;
          }
        }
        else {
          fVar1 = _DAT_007245f4;
          if ((pfVar8[-2] == 2.8026e-45) && (fVar1 = _DAT_007245ec, *pfVar8 <= 1.9)) {
            fVar1 = (2.0 - *pfVar8) * 20.0 + _DAT_007245ec;
          }
        }
        *(float *)(*(int *)((int)pfVar8[-10] + 0x494) + 0xdc) = fVar1;
      }
      uVar9 = uVar9 + 1;
      pfVar8 = pfVar8 + 0x19;
    } while (uVar9 < *puVar2);
  }
  return;
}

