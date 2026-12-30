// FUN_004b9d60 at 004b9d60

void FUN_004b9d60(int param_1)

{
  short *psVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 extraout_EDX;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  int local_1c;
  int local_10;
  
  iVar11 = SUB_0075dc74;
  iVar6 = *(int *)(SUB_0075dc74 + 0x80);
  piVar4 = *(int **)(iVar6 + 4);
  piVar13 = *(int **)(iVar6 + 0x6c);
  iVar8 = 0;
  iVar7 = *(int *)(param_1 + 4);
  iVar12 = *(int *)(iVar6 + 0x58);
  bVar5 = false;
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) != 9) {
    if (*(int *)(*(int *)(iVar6 + 100) + 4) != 0) {
      *(undefined4 *)(param_1 + 0x340) = 0;
    }
    iVar6 = *(int *)(*(int *)(iVar11 + 0x80) + 8 + *(char *)(iVar7 + 0xc) * 4);
    if ('\0' < *(char *)(*(int *)(param_1 + 8) + 0x16)) {
      puVar10 = (undefined4 *)(param_1 + 0x340);
      do {
        *(undefined4 *)(iVar12 + (iVar8 + (*(char *)(iVar7 + 0x55) + 5) * 6) * 4) = *puVar10;
        iVar8 = iVar8 + 1;
        puVar10 = puVar10 + 1;
        iVar11 = SUB_0075dc74;
      } while (iVar8 < *(char *)(*(int *)(param_1 + 8) + 0x16));
    }
    if (*(int *)(*(int *)(param_1 + 8) + 4) == 2) {
      iVar12 = 8;
      do {
        FUN_004bba40((int)ROUND(*(float *)(*(int *)(*(int *)(iVar11 + 0x80) + 0x60) + 0x30)));
        iVar12 = iVar12 + 4;
        iVar11 = SUB_0075dc74;
      } while (iVar12 < 0x2c);
    }
    FUN_004bb310(*(undefined4 *)(DAT_00727c20 + 0x1c),1);
    FUN_004bb230(1);
    iVar12 = 0;
    if ('\0' < *(char *)(*(int *)(param_1 + 8) + 0x16)) {
      do {
        if (bVar5) {
          psVar1 = (short *)((int)piVar4 + *(int *)(param_1 + 0x340 + iVar12 * 4) * 2 + 0x38);
          *psVar1 = *psVar1 + 1;
        }
        iVar11 = DAT_00727c20;
        if (*(int *)(param_1 + 0x340 + iVar12 * 4) == 0) {
          *(short *)((int)piVar4 + 0x4e) = *(short *)((int)piVar4 + 0x4e) + 1;
          piVar9 = (int *)(*(int *)(iVar11 + 8) + 0x2cc);
          *piVar9 = *piVar9 + 1;
          piVar9 = (int *)(*(int *)(iVar11 + 0xc) + 0x2cc);
          *piVar9 = *piVar9 + 1;
          piVar9 = (int *)(*(int *)(iVar11 + 0x10) + 0x2cc);
          *piVar9 = *piVar9 + 1;
          piVar9 = (int *)(*(int *)(iVar11 + 0x14) + 0x2cc);
          *piVar9 = *piVar9 + 1;
          piVar9 = (int *)(*(int *)(iVar11 + 0x18) + 0x2cc);
          *piVar9 = *piVar9 + 1;
          piVar9 = (int *)(*(int *)(iVar11 + 0x1c) + 0x2cc);
          *piVar9 = *piVar9 + 1;
          piVar9 = (int *)(*(int *)(iVar11 + 0x20) + 0x2cc);
          *piVar9 = *piVar9 + 1;
          piVar9 = (int *)(*(int *)(iVar11 + 0x24) + 0x2cc);
          *piVar9 = *piVar9 + 1;
          piVar9 = (int *)(*(int *)(iVar11 + 0x28) + 0x2cc);
          *piVar9 = *piVar9 + 1;
          bVar5 = true;
          if (iVar12 == 0) {
            psVar1 = (short *)((int)piVar4 + *(int *)(*(int *)(param_1 + 8) + 4) * 2 + 0x18);
            *psVar1 = *psVar1 + 1;
            psVar1 = (short *)((int)piVar4 + *(char *)(iVar7 + 0xd) * 2 + 0x26);
            *psVar1 = *psVar1 + 1;
            fVar2 = (float)piVar4[0x18a];
            piVar4[0x18a] = (int)(fVar2 + 0.04);
            if (0.0 < fVar2 + 0.04) {
              piVar4[0x18a] = 0;
            }
          }
          else {
            *(short *)(piVar4 + 0x13) = (short)piVar4[0x13] + 1;
          }
          if (*(char *)(iVar7 + 2) != '\0') {
            if (iVar12 == 0) {
              *(undefined4 *)(iVar6 + 0x2c4) = 1;
            }
            else {
              *(undefined4 *)(iVar6 + 0x2c8) = 1;
            }
          }
          cVar3 = *(char *)(*(int *)(param_1 + 8) + 0x16);
          local_1c = 8;
          iVar11 = SUB_0075dc74;
          do {
            if (*(char *)(iVar7 + 3) == '\0') {
              uVar14 = *(undefined4 *)(local_1c + *(int *)(iVar11 + 0x80));
              if (*(int *)(*(int *)(param_1 + 8) + 8) != 0) {
                FUN_004bb8e0(1);
                uVar14 = extraout_EDX;
              }
              iVar8 = *(int *)(*(int *)(param_1 + 8) + 4);
              if ((iVar8 == 3) || (iVar8 == 4)) {
                FUN_004bb460(uVar14,cVar3 + -1,1);
              }
              else if (iVar8 == 5) {
                FUN_004bb680();
                iVar11 = SUB_0075dc74;
              }
            }
            else {
              fVar2 = 0.0;
              iVar8 = *(int *)(local_1c + *(int *)(iVar11 + 0x80));
              if (iVar12 == 0) {
                *(float *)(iVar8 + 0x4c) =
                     (float)((*(char *)(iVar7 + 0xc) + 1) * 0x14) * *(float *)(iVar8 + 0x24) +
                     *(float *)(iVar8 + 0x4c);
              }
              else {
                if (iVar12 == 1) {
                  fVar2 = -30.0;
                }
                *(float *)(iVar8 + 0x4c) =
                     fVar2 * *(float *)(iVar8 + 0x24) + *(float *)(iVar8 + 0x4c);
              }
            }
            local_1c = local_1c + 4;
          } while (local_1c < 0x2c);
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < *(char *)(*(int *)(param_1 + 8) + 0x16));
    }
    iVar6 = SUB_0075dc74;
    if ((*piVar13 != 0) && (iVar12 = 0, '\0' < *(char *)(*(int *)(param_1 + 8) + 0x16))) {
      piVar9 = (int *)(param_1 + 0x340);
      do {
        if (*piVar9 == 0) {
          piVar13[1] = 1;
          iVar6 = SUB_0075dc74;
          iVar12 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + piVar13[2] * 4);
          *(undefined4 *)(iVar12 + 0x338) = 0;
          fVar2 = *(float *)(iVar12 + 0x334) * 0.8;
LAB_004ba314:
          *(float *)(iVar12 + 0x334) = fVar2;
          if (fVar2 < 2500.0) {
            *(undefined4 *)(iVar12 + 0x334) = 0x451c4000;
          }
          break;
        }
        if (*piVar9 == piVar13[2]) {
          piVar13[1] = 0;
          iVar6 = SUB_0075dc74;
          iVar12 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + piVar13[2] * 4);
          *(undefined4 *)(iVar12 + 0x338) = 1;
          fVar2 = *(float *)(iVar12 + 0x334) * 1.2;
          goto LAB_004ba314;
        }
        iVar12 = iVar12 + 1;
        piVar9 = piVar9 + 1;
      } while (iVar12 < *(char *)(*(int *)(param_1 + 8) + 0x16));
    }
    iVar12 = *(int *)(param_1 + 0x340);
    if (*(int *)(param_1 + 0x274 + iVar12 * 0x14) != 0) {
      iVar11 = param_1 + iVar12 * 0x14;
      *(float *)(iVar11 + 0x278) =
           (*(float *)(param_1 + (iVar12 * 5 + 0x9b) * 4) / *(float *)(iVar11 + 0x270) + 1.0) *
           (float)*(int *)(param_1 + 0x274 + iVar12 * 0x14) + *(float *)(iVar11 + 0x278);
    }
    if (*(int *)(param_1 + 0x340) == 0) {
      piVar13 = (int *)(*(int *)(*(int *)(iVar6 + 0x80) + 0x58) + 0x14);
      *piVar13 = *piVar13 + 1;
      piVar13 = (int *)(*(int *)(DAT_00727c20 + 8 + *(char *)(iVar7 + 0xc) * 4) + 0x224);
      *piVar13 = *piVar13 + 1;
    }
    thunk_FUN_01063b30();
    iVar12 = *(int *)(*(int *)(iVar6 + 0x80) + 0xc);
    *(float *)(iVar12 + 0x38) = *(float *)(iVar12 + 0x330) * *(float *)(iVar12 + 0x10) * -0.3;
    iVar12 = *(int *)(*(int *)(iVar6 + 0x80) + 0x10);
    *(float *)(iVar12 + 0x38) = *(float *)(iVar12 + 0x330) * *(float *)(iVar12 + 0x10) * -0.3;
    iVar12 = *(int *)(*(int *)(iVar6 + 0x80) + 0x14);
    *(float *)(iVar12 + 0x38) = *(float *)(iVar12 + 0x330) * *(float *)(iVar12 + 0x10) * -0.3;
    iVar12 = *(int *)(*(int *)(iVar6 + 0x80) + 0x18);
    *(float *)(iVar12 + 0x38) = *(float *)(iVar12 + 0x330) * *(float *)(iVar12 + 0x10) * -0.3;
    iVar12 = *(int *)(*(int *)(iVar6 + 0x80) + 0x1c);
    *(float *)(iVar12 + 0x38) = *(float *)(iVar12 + 0x330) * *(float *)(iVar12 + 0x10) * -0.3;
    iVar12 = *(int *)(*(int *)(iVar6 + 0x80) + 0x20);
    *(float *)(iVar12 + 0x38) = *(float *)(iVar12 + 0x330) * *(float *)(iVar12 + 0x10) * -0.3;
    iVar12 = *(int *)(*(int *)(iVar6 + 0x80) + 0x24);
    *(float *)(iVar12 + 0x38) = *(float *)(iVar12 + 0x330) * *(float *)(iVar12 + 0x10) * -0.3;
    iVar12 = *(int *)(*(int *)(iVar6 + 0x80) + 0x28);
    *(float *)(iVar12 + 0x38) = *(float *)(iVar12 + 0x330) * *(float *)(iVar12 + 0x10) * -0.3;
    if ((((*(int *)(iVar7 + 0x70) != 0) && (*(char *)(*(int *)(param_1 + 8) + 2) != '\0')) &&
        (*(int *)(param_1 + 0x340) == 0)) &&
       (local_10 = 0, '\0' < *(char *)(*(int *)(param_1 + 8) + 0x18))) {
      piVar13 = (int *)(param_1 + 0x18);
      do {
        if (piVar13[-2] == 0) {
          iVar6 = *(int *)(SUB_0075dc74 + 0x58);
          puVar10 = *(undefined4 **)
                     (**(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84) + *piVar13 * 4);
          *(undefined4 *)(iVar6 + 0x100) = 3;
          thunk_FUN_0105da10(iVar6,*(undefined4 *)(iVar7 + 0x78));
          if ((int)(*(int *)(iVar6 + 0x108) - *(int *)(iVar6 + 0x104) & 0xfffffffcU) < 1) {
            iVar6 = 0;
          }
          else {
            iVar6 = **(int **)(iVar6 + 0x104);
          }
          *(undefined1 *)(*(int *)(iVar7 + 0x74) + 0xe + (int)puVar10) =
               *(undefined1 *)(iVar6 + 0x24);
          FUN_0048e500();
          iVar6 = *(int *)(iVar7 + 0x74);
          iVar11 = *(int *)*puVar10;
          iVar12 = *(int *)(iVar7 + 0x78);
          iVar8 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x38);
          if (*(int *)(iVar8 + 800) < 0x32) {
            *(undefined4 *)(iVar8 + *(int *)(iVar8 + 800) * 4) = 0x1c;
            *(float *)(iVar8 + 200 + *(int *)(iVar8 + 800) * 4) = (float)iVar12;
            *(float *)(iVar8 + 400 + *(int *)(iVar8 + 800) * 4) = (float)iVar6;
            *(float *)(iVar8 + 600 + *(int *)(iVar8 + 800) * 4) = (float)iVar11;
            *(int *)(iVar8 + 800) = *(int *)(iVar8 + 800) + 1;
          }
          iVar6 = SUB_0075dc74;
          *(undefined1 *)(*(int *)(iVar7 + 0x74) + (*(int *)*puVar10 + 8) * 10 + (int)piVar4) = 3;
        }
        local_10 = local_10 + 1;
        piVar13 = piVar13 + 0x19;
      } while (local_10 < *(char *)(*(int *)(param_1 + 8) + 0x18));
    }
    local_10 = 0;
    if ('\0' < *(char *)(*(int *)(param_1 + 8) + 0x18)) {
      piVar13 = (int *)(param_1 + 0x18);
      do {
        if (piVar13[-2] == 0) {
          iVar12 = *(int *)(*(int *)piVar13[1] + *piVar13 * 4);
          if (*(int *)(iVar7 + 0x10) != 2) {
            *(short *)(iVar12 + 0xa6) = *(short *)(iVar12 + 0xa6) + 1;
          }
          if ((*(int *)(iVar7 + 0x10) == 4) || (*(int *)(iVar7 + 0x10) == 3)) {
            *(short *)(iVar12 + 0x9c) = *(short *)(iVar12 + 0x9c) + 1;
          }
          if (*(int *)(iVar7 + 0x10) == 5) {
            *(short *)(iVar12 + 0x98) = *(short *)(iVar12 + 0x98) + 1;
          }
          if (*(int *)(iVar7 + 0x10) == 2) {
            *(short *)(iVar12 + 0xa0) = *(short *)(iVar12 + 0xa0) + 1;
          }
          if (*(char *)(iVar7 + 3) != '\0') {
            *(short *)(iVar12 + 0xa2) = *(short *)(iVar12 + 0xa2) + 1;
          }
          if (*(int *)(param_1 + 0x340) == 0) {
            *(short *)(iVar12 + 0xa4) = *(short *)(iVar12 + 0xa4) + 1;
            if ((*(int *)(iVar7 + 0x10) == 4) || (*(int *)(iVar7 + 0x10) == 3)) {
              *(short *)(iVar12 + 0x9e) = *(short *)(iVar12 + 0x9e) + 1;
            }
            if (*(int *)(iVar7 + 0x10) == 5) {
              *(short *)(iVar12 + 0x9a) = *(short *)(iVar12 + 0x9a) + 1;
            }
          }
        }
        local_10 = local_10 + 1;
        piVar13 = piVar13 + 0x19;
      } while (local_10 < *(char *)(*(int *)(param_1 + 8) + 0x18));
    }
    local_10 = 0;
    if ('\0' < *(char *)(*(int *)(param_1 + 8) + 0x18)) {
      piVar13 = (int *)(param_1 + 0x18);
      do {
        if (piVar13[-2] == 0) {
          puVar10 = *(undefined4 **)(*(int *)piVar13[1] + *piVar13 * 4);
          if ((*(char *)(iVar7 + 5) != '\0') && (iVar6 = FUN_004babf0(), iVar6 != 0)) {
            if (*(short *)((int)piVar4 + 0x4e) < 0xb) {
              uVar14 = 4;
            }
            else {
              uVar14 = 10;
            }
            iVar6 = thunk_FUN_0105c900(uVar14);
            if (iVar6 != 0) {
              iVar6 = *(int *)*puVar10;
              iVar12 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x38);
              if (*(int *)(iVar12 + 800) < 0x32) {
                *(undefined4 *)(iVar12 + *(int *)(iVar12 + 800) * 4) = 0x1d;
                *(float *)(iVar12 + 200 + *(int *)(iVar12 + 800) * 4) = (float)iVar6;
                *(undefined4 *)(iVar12 + 400 + *(int *)(iVar12 + 800) * 4) = 0;
                *(undefined4 *)(iVar12 + 600 + *(int *)(iVar12 + 800) * 4) = 0;
                *(int *)(iVar12 + 800) = *(int *)(iVar12 + 800) + 1;
              }
            }
          }
          if (*(char *)(iVar7 + 5) == '\0') {
            if (*(int *)(iVar7 + 0x10) == 2) {
              if ((int)ROUND(*(float *)(*(int *)(DAT_00727c20 + 0x14) + 0x6c)) <
                  (int)ROUND(*(float *)(*(int *)(DAT_00727c20 + 0x60) + 0x30))) {
                if (*(short *)((int)piVar4 + 0x4e) < 0xb) {
                  uVar14 = 4;
                }
                else {
                  uVar14 = 10;
                }
                iVar6 = thunk_FUN_0105c900(uVar14);
                if (iVar6 != 0) {
                  iVar12 = *(int *)*puVar10;
                  iVar6 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x38);
                  if (*(int *)(iVar6 + 800) < 0x32) {
                    *(undefined4 *)(iVar6 + *(int *)(iVar6 + 800) * 4) = 0x1d;
                    *(float *)(iVar6 + 200 + *(int *)(iVar6 + 800) * 4) = (float)iVar12;
LAB_004ba6fa:
                    *(undefined4 *)(iVar6 + 400 + *(int *)(iVar6 + 800) * 4) = 0;
                    *(undefined4 *)(iVar6 + 600 + *(int *)(iVar6 + 800) * 4) = 0;
                    *(int *)(iVar6 + 800) = *(int *)(iVar6 + 800) + 1;
                  }
                }
              }
            }
            else if ((*piVar4 == 0) && (piVar4[0x18c] == 0)) {
              if (*(int *)(param_1 + 0x340) == 0) {
                if (*(short *)((int)piVar4 + 0x4e) < 0xb) {
                  uVar14 = 4;
                }
                else {
                  uVar14 = 10;
                }
              }
              else if (*(short *)((int)piVar4 + 0x4e) < 0xb) {
                uVar14 = 4;
              }
              else {
                uVar14 = 8;
              }
              iVar6 = thunk_FUN_0105c900(uVar14);
              if (iVar6 != 0) {
                iVar12 = *(int *)*puVar10;
                iVar6 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x38);
                if (*(int *)(iVar6 + 800) < 0x32) {
                  *(undefined4 *)(iVar6 + *(int *)(iVar6 + 800) * 4) = 0x1d;
                  *(float *)(iVar6 + 200 + *(int *)(iVar6 + 800) * 4) = (float)iVar12;
                  goto LAB_004ba6fa;
                }
              }
            }
          }
        }
        local_10 = local_10 + 1;
        piVar13 = piVar13 + 0x19;
        iVar6 = SUB_0075dc74;
      } while (local_10 < *(char *)(*(int *)(param_1 + 8) + 0x18));
    }
    piVar13 = *(int **)(*(int *)(iVar6 + 0x80) + 0x6c);
    if ((*piVar13 != 0) && (piVar13[6] == 0)) {
      iVar6 = 9;
      do {
        FUN_004bb820(1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar6 = DAT_00727c20;
    if (piVar4[0x18c] != 0) {
      iVar7 = FUN_004bb310(*(undefined4 *)(DAT_00727c20 + 0x1c),1);
      iVar12 = FUN_004bb230(1);
      *(float *)(*(int *)(iVar6 + 0x34) + 0x30) =
           (float)((int)ROUND(*(float *)(*(int *)(iVar6 + 0x34) + 0x30)) + iVar12 + iVar7);
    }
  }
  return;
}

