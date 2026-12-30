// FUN_0054d900 at 0054d900

void FUN_0054d900(int *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int unaff_EBX;
  int iVar11;
  float unaff_EDI;
  undefined4 *puVar12;
  uint uVar13;
  bool bVar14;
  undefined2 in_FPUControlWord;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  int iStack_a0;
  uint uStack_9c;
  uint local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 auStack_84 [20];
  float fStack_70;
  
  if (param_1[6] != 0) {
    iVar11 = 0;
    if (0 < param_1[4] * param_1[5]) {
      do {
        piVar2 = *(int **)(param_1[6] + iVar11 * 8);
        iVar7 = *(int *)(*piVar2 + 4);
        piVar1 = (int *)(iVar7 + 4 + (int)piVar2);
        *piVar1 = *piVar1 + -1;
        puVar6 = (undefined4 *)(iVar7 + (int)piVar2);
        uVar5 = puVar6[1];
        if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
          if ((int)uVar5 < 0) {
            (**(code **)*puVar6)(0);
          }
          else {
            (**(code **)*puVar6)(1);
          }
        }
        piVar2 = *(int **)(param_1[6] + 4 + iVar11 * 8);
        iVar7 = *(int *)(*piVar2 + 4);
        piVar1 = (int *)(iVar7 + 4 + (int)piVar2);
        *piVar1 = *piVar1 + -1;
        puVar6 = (undefined4 *)(iVar7 + (int)piVar2);
        uVar5 = puVar6[1];
        if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
          if ((int)uVar5 < 0) {
            (**(code **)*puVar6)(0);
          }
          else {
            (**(code **)*puVar6)(1);
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < param_1[4] * param_1[5]);
    }
    FUN_0059ade0();
  }
  fStack_a4 = (float)(param_1[1] - *param_1 >> 2);
  if ((uint)fStack_a4 < 2) {
    param_1[6] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    return;
  }
  param_1[8] = 0x7f7fffff;
  param_1[7] = 0x7f7fffff;
  param_1[10] = -0x800001;
  param_1[9] = -0x800001;
  fStack_b0 = 3.4028235e+38;
  local_98 = (uint)fStack_a4;
  if (fStack_a4 != 0.0) {
    fStack_a8 = 1.4013e-45;
    iStack_a0 = 0;
    do {
      iVar11 = *(int *)(iStack_a0 + *param_1);
      if (*(int *)(iVar11 + 0x88) != 0) {
        if (*(int *)(iVar11 + 0x7c) == 0) {
          puVar6 = (undefined4 *)(iVar11 + 4);
        }
        else {
          FUN_005341c0();
          puVar6 = (undefined4 *)FUN_0041b4c0();
        }
        puVar12 = (undefined4 *)(iVar11 + 0x34);
        for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar12 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar12 = puVar12 + 1;
        }
        *(undefined4 *)(iVar11 + 0x88) = 0;
      }
      fStack_94 = *(float *)(iVar11 + 0x40);
      fStack_8c = *(float *)(iVar11 + 0x60);
      if (fStack_94 < (float)param_1[7]) {
        param_1[7] = (int)fStack_94;
      }
      if ((float)param_1[9] < fStack_94) {
        param_1[9] = (int)fStack_94;
      }
      if (fStack_8c < (float)param_1[8]) {
        param_1[8] = (int)fStack_8c;
      }
      if ((float)param_1[10] < fStack_8c) {
        param_1[10] = (int)fStack_8c;
      }
      uStack_9c = (uint)fStack_a8;
      if ((uint)fStack_a8 < local_98) {
        do {
          iVar11 = *(int *)(*param_1 + uStack_9c * 4);
          if (*(int *)(iVar11 + 0x88) != 0) {
            if (*(int *)(iVar11 + 0x7c) == 0) {
              puVar6 = (undefined4 *)(iVar11 + 4);
            }
            else {
              FUN_005341c0();
              puVar6 = (undefined4 *)FUN_0041b4c0();
            }
            puVar12 = (undefined4 *)(iVar11 + 0x34);
            for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar12 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar12 = puVar12 + 1;
            }
            *(undefined4 *)(iVar11 + 0x88) = 0;
          }
          fStack_70 = *(float *)(iVar11 + 0x40) - fStack_94;
          fVar4 = *(float *)(iVar11 + 0x60) - fStack_8c;
          fVar15 = (float10)FUN_00407c80(fVar4 * fVar4 + fStack_70 * fStack_70);
          if (fVar15 < (float10)fStack_b0) {
            fStack_b0 = (float)fVar15;
          }
          uStack_9c = uStack_9c + 1;
        } while (uStack_9c < local_98);
      }
      iStack_a0 = iStack_a0 + 4;
      fStack_a8 = (float)((int)fStack_a8 + 1);
      fStack_a4 = (float)((int)fStack_a4 - 1);
    } while (fStack_a4 != 0.0);
    if (fStack_b0 < 2000.0) {
      fStack_b0 = 2000.0;
    }
  }
  fStack_a8 = 1.0 / (fStack_b0 * 0.5);
  fVar4 = ((float)param_1[9] - (float)param_1[7]) * fStack_a8;
  if ((DAT_0079d5c8 & 2) == 0) {
    fStack_b0 = (float)CONCAT22(fStack_b0._2_2_,in_FPUControlWord);
    fVar4 = (float)(int)ROUND(fVar4);
    fStack_ac = fVar4;
  }
  else {
    fVar4 = (float)(int)ROUND(fVar4);
  }
  param_1[4] = (int)fVar4;
  fStack_a4 = ((float)param_1[10] - (float)param_1[8]) * fStack_a8;
  if ((DAT_0079d5c8 & 2) == 0) {
    fStack_b0 = (float)CONCAT22(fStack_b0._2_2_,in_FPUControlWord);
    fVar4 = (float)(int)ROUND(fStack_a4);
    fStack_ac = fVar4;
  }
  else {
    fVar4 = (float)(int)ROUND(fStack_a4);
  }
  param_1[5] = (int)fVar4;
  puVar6 = (undefined4 *)FUN_0059af90();
  iVar11 = param_1[4];
  iVar7 = param_1[5];
  bVar14 = DAT_0075e73c != 0;
  if (bVar14) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar11 = (**(code **)(*(int *)*puVar6 + 4))(iVar11 * iVar7 * 8,8);
  if (iVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar14) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  param_1[6] = iVar11;
  puVar6 = (undefined4 *)FUN_0059b040(&fStack_ac);
  iVar11 = param_1[4];
  iVar7 = param_1[5];
  bVar14 = DAT_0075e73c != 0;
  if (bVar14) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  fStack_ac = (float)(**(code **)(*(int *)*puVar6 + 4))(iVar11 * iVar7 * 4,8);
  if (fStack_ac == 0.0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar14) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (unaff_EBX != 0) {
    FUN_00401420();
  }
  puVar6 = (undefined4 *)FUN_0059b040(auStack_84);
  iVar11 = param_1[4];
  iVar7 = param_1[5];
  bVar14 = DAT_0075e73c != 0;
  if (bVar14) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  fVar4 = (float)(**(code **)(*(int *)*puVar6 + 4))(iVar11 * iVar7 * 4,8);
  fStack_94 = fVar4;
  if (fVar4 == 0.0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar14) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (fStack_8c != 0.0) {
    FUN_00401420();
    fStack_8c = 0.0;
  }
  iVar11 = 0;
  if (0 < param_1[5]) {
    do {
      iVar7 = 0;
      if (0 < param_1[4]) {
        do {
          *(undefined4 *)(param_1[6] + (param_1[4] * iVar11 + iVar7) * 8) = *(undefined4 *)*param_1;
          *(undefined4 *)(param_1[6] + 4 + (param_1[4] * iVar11 + iVar7) * 8) =
               *(undefined4 *)(*param_1 + 4);
          piVar1 = (int *)((int)*(int **)*param_1 + *(int *)(**(int **)*param_1 + 4) + 4);
          *piVar1 = *piVar1 + 1;
          piVar1 = (int *)(*(int *)(**(int **)(*param_1 + 4) + 4) + 4 + (int)*(int **)(*param_1 + 4)
                          );
          *piVar1 = *piVar1 + 1;
          *(undefined4 *)((param_1[4] * iVar11 + iVar7) * 4) = 0x7f7fffff;
          iVar8 = param_1[4] * iVar11 + iVar7;
          iVar7 = iVar7 + 1;
          *(undefined4 *)((int)fVar4 + iVar8 * 4) = 0x7f7fffff;
        } while (iVar7 < param_1[4]);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_1[5]);
  }
  fVar15 = (float10)FUN_005cb2f0((double)(unaff_EDI * 5000.0));
  uStack_9c = (uint)ROUND((float)fVar15);
  fVar17 = 0.0;
  if (fStack_b0 != 0.0) {
    do {
      iVar11 = *(int *)(*param_1 + (int)fVar17 * 4);
      if (*(int *)(iVar11 + 0x88) != 0) {
        if (*(int *)(iVar11 + 0x7c) == 0) {
          puVar6 = (undefined4 *)(iVar11 + 4);
          iVar7 = iVar11;
        }
        else {
          FUN_005341c0();
          iVar8 = iVar11;
          puVar6 = (undefined4 *)FUN_0041b4c0();
          iVar7 = iVar11;
          iVar11 = iVar8;
        }
        puVar12 = (undefined4 *)(iVar7 + 0x34);
        for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar12 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar12 = puVar12 + 1;
        }
        *(undefined4 *)(iVar11 + 0x88) = 0;
      }
      fStack_ac = *(float *)(iVar11 + 0x40);
      fStack_a4 = *(float *)(iVar11 + 0x60);
      uVar9 = (uint)ROUND(((fStack_ac - (float)param_1[7]) * (float)param_1[4]) /
                          ((float)param_1[9] - (float)param_1[7]) - 0.5);
      uVar5 = (uint)ROUND(((fStack_a4 - (float)param_1[8]) * (float)param_1[5]) /
                          ((float)param_1[10] - (float)param_1[8]) - 0.5);
      if (uStack_9c < uVar9) {
        local_98 = uVar9 - uStack_9c;
      }
      else {
        local_98 = 0;
      }
      if (uStack_9c < uVar5) {
        uVar13 = uVar5 - uStack_9c;
      }
      else {
        uVar13 = 0;
      }
      uVar10 = param_1[4];
      if (uVar9 < uVar10 - uStack_9c) {
        uVar10 = uVar9 + 1 + uStack_9c;
      }
      uVar9 = param_1[5];
      if (uVar5 < uVar9 - uStack_9c) {
        uVar9 = uVar5 + 1 + uStack_9c;
      }
      if (uVar13 < uVar9) {
        do {
          if (local_98 < uVar10) {
            fStack_90 = (float)(int)uVar13;
            if ((int)uVar13 < 0) {
              fStack_90 = fStack_90 + 4.2949673e+09;
            }
            fStack_90 = fStack_90 + 0.5;
            uVar5 = local_98;
            do {
              fVar16 = (float)(int)uVar5;
              if ((int)uVar5 < 0) {
                fVar16 = fVar16 + 4.2949673e+09;
              }
              fStack_88 = fStack_ac -
                          (((fVar16 + 0.5) * ((float)param_1[9] - (float)param_1[7])) /
                           (float)param_1[4] + (float)param_1[7]);
              fVar15 = (float10)FUN_00407c80();
              fVar16 = (float)fVar15;
              iVar11 = param_1[4] * uVar13 + uVar5;
              if (fVar16 < *(float *)((int)fVar4 + iVar11 * 4)) {
                if (*(float *)(iVar11 * 4) <= fVar16) {
                  if (*(int *)(param_1[6] + 4 + iVar11 * 8) != 0) {
                    piVar2 = *(int **)(param_1[6] + 4 + iVar11 * 8);
                    iVar11 = *(int *)(*piVar2 + 4);
                    piVar1 = (int *)(iVar11 + 4 + (int)piVar2);
                    *piVar1 = *piVar1 + -1;
                    puVar6 = (undefined4 *)(iVar11 + (int)piVar2);
                    uVar3 = puVar6[1];
                    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
                      if ((int)uVar3 < 0) {
                        (**(code **)*puVar6)();
                      }
                      else {
                        (**(code **)*puVar6)();
                      }
                    }
                  }
                  *(float *)((int)fVar4 + (param_1[4] * uVar13 + uVar5) * 4) = fVar16;
                  *(undefined4 *)(param_1[6] + 4 + (param_1[4] * uVar13 + uVar5) * 8) =
                       *(undefined4 *)(*param_1 + (int)fVar17 * 4);
                }
                else {
                  *(undefined4 *)((int)fVar4 + iVar11 * 4) = *(undefined4 *)(iVar11 * 4);
                  iVar11 = param_1[4] * uVar13 + uVar5;
                  if (*(int *)(param_1[6] + 4 + iVar11 * 8) != 0) {
                    piVar2 = *(int **)(param_1[6] + 4 + iVar11 * 8);
                    iVar11 = *(int *)(*piVar2 + 4);
                    piVar1 = (int *)(iVar11 + 4 + (int)piVar2);
                    *piVar1 = *piVar1 + -1;
                    puVar6 = (undefined4 *)(iVar11 + (int)piVar2);
                    uVar3 = puVar6[1];
                    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
                      if ((int)uVar3 < 0) {
                        (**(code **)*puVar6)();
                      }
                      else {
                        (**(code **)*puVar6)();
                      }
                    }
                  }
                  iVar11 = param_1[4] * uVar13 + uVar5;
                  *(undefined4 *)(param_1[6] + iVar11 * 8 + 4) =
                       *(undefined4 *)(param_1[6] + iVar11 * 8);
                  *(float *)((param_1[4] * uVar13 + uVar5) * 4) = fVar16;
                  *(undefined4 *)(param_1[6] + (param_1[4] * uVar13 + uVar5) * 8) =
                       *(undefined4 *)(*param_1 + (int)fVar17 * 4);
                }
                piVar1 = *(int **)(*param_1 + (int)fVar17 * 4);
                piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + 4) + 4);
                *piVar1 = *piVar1 + 1;
                fVar4 = fStack_94;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar10);
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar9);
      }
      fVar17 = (float)((int)fVar17 + 1);
    } while ((uint)fVar17 < (uint)fStack_b0);
  }
  FUN_0059ade0();
  FUN_0059ade0();
  return;
}

