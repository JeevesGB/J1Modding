// FUN_006531af at 006531af

undefined4 __fastcall FUN_006531af(undefined4 param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int in_EAX;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_EBX;
  int unaff_EBP;
  uint uVar10;
  int unaff_EDI;
  int iVar11;
  bool in_ZF;
  ushort uVar12;
  float10 fVar13;
  float10 fVar14;
  double dVar15;
  undefined8 uVar16;
  
  if (in_ZF) {
LAB_006531ea:
    uVar4 = *(undefined4 *)(unaff_EBP + 0x14);
    goto LAB_00653927;
  }
  if (in_EAX == 0x20100000) goto LAB_006531e2;
  if (in_EAX == 0x20200000) {
    dVar15 = 0.0;
  }
  else if (in_EAX == 0x20300000) {
    dVar15 = 1.0;
  }
  else {
    if (((*(byte *)(unaff_EBP + -4) & 8) != 0) && ((*(byte *)(unaff_EBP + -8) & 4) != 0)) {
      if (*(int *)(unaff_EBP + -0xc) == 0x20000000) goto LAB_006531e2;
      if (*(int *)(unaff_EBP + -0xc) == 0x20100000) goto LAB_006531ea;
    }
    iVar11 = *(int *)(unaff_EBX + 0x10);
    uVar8 = *(uint *)(*(int *)(iVar11 + *(int *)(*(int *)(unaff_EBP + -0x1c) + 4) * 4) + 4);
    *(uint *)(unaff_EBP + -0x34) = uVar8;
    uVar8 = uVar8 & 0x100;
    *(int *)(unaff_EBP + -0x20) = iVar11;
    if ((((uVar8 != 0) && (*(int *)(*(int *)(unaff_EBP + -0x1c) + 8) == -1)) &&
        ((*(uint *)(*(int *)(iVar11 + *(int *)(*(int *)(unaff_EBP + -0x14) + 4) * 4) + 4) & 0x100)
         != 0)) && (*(int *)(*(int *)(unaff_EBP + -0x14) + 8) == -1)) {
      fVar13 = (float10)*(double *)(*(int *)(unaff_EBP + -0x1c) + 0x20);
      iVar11 = *(int *)(unaff_EBP + -0xc);
      *(undefined8 *)(unaff_EBP + -0x4c) = *(undefined8 *)(*(int *)(unaff_EBP + -0x14) + 0x20);
      if (iVar11 == 0x20000000) {
        if ((float10)*(double *)(unaff_EBP + -0x4c) <= fVar13) {
LAB_006532f0:
          fVar13 = (float10)*(double *)(unaff_EBP + -0x4c);
        }
      }
      else {
        if (iVar11 != 0x20100000) {
          if (iVar11 == 0x20200000) {
            if (fVar13 < (float10)*(double *)(unaff_EBP + -0x4c)) goto LAB_006534f3;
          }
          else {
            if (iVar11 != 0x20300000) {
              if (iVar11 == 0x20400000) {
                fVar13 = fVar13 + (float10)*(double *)(unaff_EBP + -0x4c);
              }
              else if (iVar11 == 0x20500000) {
                fVar13 = fVar13 * (float10)*(double *)(unaff_EBP + -0x4c);
              }
              else {
                if (iVar11 != 0x20600000) {
                  return 0;
                }
                fVar13 = (float10)fpatan(fVar13,(float10)*(double *)(unaff_EBP + -0x4c));
              }
              goto LAB_006532f5;
            }
            if ((float10)*(double *)(unaff_EBP + -0x4c) <= fVar13) goto LAB_006534f3;
          }
          goto LAB_006533c7;
        }
        if (fVar13 < (float10)*(double *)(unaff_EBP + -0x4c)) goto LAB_006532f0;
      }
      goto LAB_006532f5;
    }
    if (*(int *)(unaff_EBP + -0x24) == 0) {
      if ((uVar8 == 0) || (iVar9 = *(int *)(unaff_EBP + -0x1c), *(int *)(iVar9 + 8) != -1)) {
        iVar7 = *(int *)(unaff_EBP + -0x14);
        if (((*(uint *)(*(int *)(iVar11 + *(int *)(*(int *)(unaff_EBP + -0x14) + 4) * 4) + 4) &
             0x100) == 0) || (*(int *)(iVar7 + 8) != -1)) goto LAB_00653637;
        iVar9 = *(int *)(unaff_EBP + -0x1c);
      }
      else {
        iVar7 = *(int *)(unaff_EBP + -0x14);
      }
      if ((uVar8 == 0) || (*(int *)(iVar9 + 8) != -1)) {
        dVar15 = *(double *)(iVar7 + 0x20);
        iVar7 = *(int *)(unaff_EBP + 0x10);
        uVar8 = *(uint *)(unaff_EBP + -4);
      }
      else {
        dVar15 = *(double *)(iVar9 + 0x20);
        iVar7 = *(int *)(unaff_EBP + 0x14);
        uVar8 = *(uint *)(unaff_EBP + -8);
      }
      fVar13 = (float10)dVar15;
      iVar9 = *(int *)(unaff_EBP + -0xc);
      if (iVar9 == 0x20000000) {
        if (((float10)1.0 <= fVar13) && ((uVar8 & 1) != 0)) goto LAB_0065360f;
        if (fVar13 < (float10)0.0 == (fVar13 == (float10)0.0)) {
          return 0;
        }
        if ((uVar8 & 4) == 0) {
          return 0;
        }
      }
      else if (iVar9 == 0x20100000) {
        if ((fVar13 < (float10)1.0) || ((uVar8 & 1) == 0)) {
          if (fVar13 < (float10)0.0 == (fVar13 == (float10)0.0)) {
            return 0;
          }
          uVar8 = uVar8 & 4;
LAB_00653538:
          if (uVar8 == 0) {
            return 0;
          }
LAB_0065360f:
          *(int *)(unaff_EDI + 0x30) = iVar7;
          return 0;
        }
      }
      else {
        if (iVar9 != 0x20200000) {
          if (iVar9 == 0x20300000) {
            fVar14 = (float10)0.0;
            if (iVar7 == *(int *)(unaff_EBP + 0x14)) {
              if ((fVar13 >= fVar14) || ((uVar8 & 4) == 0)) {
                if ((fVar13 < (float10)0.0) || ((uVar8 & 8) == 0)) {
                  uVar12 = (ushort)(fVar13 < (float10)1.0) << 8;
                  goto LAB_006535b8;
                }
                goto LAB_006534f3;
              }
            }
            else {
              if ((fVar13 < fVar14 != (fVar13 == fVar14)) && ((uVar8 & 4) != 0)) goto LAB_006534f3;
              if (((fVar13 <= (float10)0.0) || ((uVar8 & 8) == 0)) &&
                 ((fVar13 <= (float10)1.0 || ((uVar8 & 1) == 0)))) {
                fVar14 = (float10)1.0;
                goto LAB_00653524;
              }
            }
            goto LAB_006533c7;
          }
          if (iVar9 == 0x20400000) {
            if (fVar13 != (float10)0.0) {
              return 0;
            }
            goto LAB_0065360f;
          }
          if (iVar9 != 0x20500000) {
            if (iVar9 != 0x20600000) {
              return 0;
            }
            if (fVar13 != (float10)0.0) {
              return 0;
            }
            if (iVar7 != *(int *)(unaff_EBP + 0x10)) {
              return 0;
            }
            goto LAB_006533c7;
          }
          if (fVar13 == (float10)0.0) goto LAB_006533c7;
          if (fVar13 == (float10)1.0) goto LAB_0065360f;
          if (fVar13 != (float10)0.5) {
            return 0;
          }
          iVar9 = *(int *)(unaff_EBX + 0x14);
          *(int *)(unaff_EBP + 0x14) = iVar9;
          iVar9 = *(int *)(iVar9 + iVar7 * 4);
          if ((*(byte *)(*(int *)(iVar11 + *(int *)(iVar9 + 4) * 4) + 4) & 2) == 0) {
            return 0;
          }
          puVar1 = *(uint **)(*(int *)(unaff_EBX + 0x18) + *(int *)(iVar9 + 0x48) * 4);
          if ((*puVar1 & 0xfff00000) != 0x20400000) {
            return 0;
          }
          uVar8 = puVar1[3];
          uVar10 = 0;
          if (uVar8 != 0) {
            piVar5 = (int *)puVar1[4];
            do {
              if (*piVar5 == iVar7) break;
              uVar10 = uVar10 + 1;
              piVar5 = piVar5 + 1;
            } while (uVar10 < uVar8);
          }
          if (uVar8 <= uVar10) {
            return 0;
          }
          uVar6 = puVar1[2];
          if (*(int *)(uVar6 + uVar10 * 4) != *(int *)(uVar6 + (uVar8 + uVar10) * 4)) {
            return 0;
          }
          iVar11 = *(int *)(uVar10 * 4 + uVar6);
          iVar7 = *(int *)(unaff_EBP + 0x14);
LAB_00653483:
          iVar7 = *(int *)(*(int *)(iVar7 + iVar11 * 4) + 0x30);
          goto LAB_00653e30;
        }
        fVar14 = (float10)0.0;
        if (iVar7 == *(int *)(unaff_EBP + 0x14)) {
          if ((fVar13 < fVar14) && ((uVar8 & 4) != 0)) {
LAB_006534f3:
            fVar13 = (float10)1;
            goto LAB_006532f5;
          }
          if (((fVar13 < (float10)0.0) || ((uVar8 & 8) == 0)) &&
             ((fVar13 < (float10)1.0 || ((uVar8 & 1) == 0)))) {
            fVar14 = (float10)0.0;
LAB_00653524:
            if (fVar13 != fVar14) {
              return 0;
            }
            uVar8 = uVar8 & 1;
            goto LAB_00653538;
          }
        }
        else if ((fVar13 < fVar14 == (fVar13 == fVar14)) || ((uVar8 & 4) == 0)) {
          if ((fVar13 <= (float10)0.0) || ((uVar8 & 8) == 0)) {
            uVar12 = (ushort)(fVar13 < (float10)1.0) << 8 | (ushort)(fVar13 == (float10)1.0) << 0xe;
LAB_006535b8:
            if (uVar12 != 0) {
              return 0;
            }
            if ((uVar8 & 1) == 0) {
              return 0;
            }
          }
          goto LAB_006534f3;
        }
LAB_006533c7:
        fVar13 = (float10)0;
      }
LAB_006532f5:
      dVar15 = (double)fVar13;
    }
    else {
      iVar7 = *(int *)(unaff_EBP + -0x14);
LAB_00653637:
      if (*(int *)(unaff_EBP + -0x1c) != iVar7) {
LAB_00653681:
        uVar8 = 0;
        if (*(int *)(unaff_EBP + -0x24) != 0) {
          return 0;
        }
        if (*(int *)(unaff_EBP + -0xc) == 0x20400000) {
          if ((((*(byte *)(*(int *)(iVar11 + *(int *)(iVar7 + 4) * 4) + 4) & 2) != 0) &&
              (puVar1 = *(uint **)(*(int *)(unaff_EBX + 0x18) + *(int *)(iVar7 + 0x48) * 4),
              (*puVar1 & 0xfff00000) == 0x10100000)) && (puVar1[3] != 0)) {
            piVar5 = (int *)puVar1[4];
            do {
              if (*piVar5 == *(int *)(unaff_EBP + 0x14)) break;
              uVar8 = uVar8 + 1;
              piVar5 = piVar5 + 1;
            } while (uVar8 < puVar1[3]);
            if ((uVar8 < puVar1[3]) &&
               (*(int *)(unaff_EBP + 0x10) == *(int *)(puVar1[2] + uVar8 * 4))) goto LAB_00653732;
          }
          if (((*(byte *)(unaff_EBP + -0x34) & 2) != 0) &&
             ((puVar1 = *(uint **)(*(int *)(unaff_EBX + 0x18) +
                                  *(int *)(*(int *)(unaff_EBP + -0x1c) + 0x48) * 4),
              (*puVar1 & 0xfff00000) == 0x10100000 && (uVar8 = 0, puVar1[3] != 0)))) {
            piVar5 = (int *)puVar1[4];
            do {
              if (*piVar5 == *(int *)(unaff_EBP + 0x10)) break;
              uVar8 = uVar8 + 1;
              piVar5 = piVar5 + 1;
            } while (uVar8 < puVar1[3]);
            if ((uVar8 < puVar1[3]) &&
               (*(int *)(unaff_EBP + 0x14) == *(int *)(puVar1[2] + uVar8 * 4))) goto LAB_00653732;
          }
          *(undefined4 *)(unaff_EBP + -4) = 0;
          do {
            if ((*(byte *)(unaff_EBP + -4) & 4) == 0) {
              iVar11 = *(int *)(unaff_EBP + 0x14);
              uVar4 = *(undefined4 *)(unaff_EBP + 0x10);
            }
            else {
              iVar11 = *(int *)(unaff_EBP + 0x10);
              uVar4 = *(undefined4 *)(unaff_EBP + 0x14);
            }
            *(undefined4 *)(unaff_EBP + -0x2c) = uVar4;
            uVar8 = *(uint *)(unaff_EBP + -4) & 2;
            *(int *)(unaff_EBP + -0x28) = iVar11;
            *(uint *)(unaff_EBP + -0x40) = uVar8;
            if (uVar8 == 0) {
LAB_006537f9:
              iVar11 = *(int *)(*(int *)(unaff_EBX + 0x14) + *(int *)(unaff_EBP + -0x2c) * 4);
              if (((*(byte *)(*(int *)(*(int *)(unaff_EBP + -0x20) + *(int *)(iVar11 + 4) * 4) + 4)
                   & 2) != 0) &&
                 (puVar1 = *(uint **)(*(int *)(unaff_EBX + 0x18) + *(int *)(iVar11 + 0x48) * 4),
                 (*puVar1 & 0xfff00000) == 0x20400000)) {
                uVar8 = puVar1[3];
                uVar10 = 0;
                if (uVar8 != 0) {
                  piVar5 = (int *)puVar1[4];
                  do {
                    if (*(int *)(unaff_EBP + -0x2c) == *piVar5) {
                      uVar6 = puVar1[2];
                      if ((*(byte *)(unaff_EBP + -4) & 1) == 0) {
                        iVar11 = *(int *)(uVar6 + (uVar10 + uVar8) * 4);
                      }
                      else {
                        iVar11 = *(int *)(uVar6 + uVar10 * 4);
                        uVar10 = uVar10 + uVar8;
                      }
                      uVar4 = *(undefined4 *)
                               (*(int *)(*(int *)(unaff_EBX + 0x14) +
                                        *(int *)(uVar6 + uVar10 * 4) * 4) + 0x30);
                      *(undefined4 *)(unaff_EBP + -0x34) =
                           *(undefined4 *)(*(int *)(*(int *)(unaff_EBX + 0x14) + iVar11 * 4) + 0x30)
                      ;
                      *(undefined4 *)(unaff_EBP + -0x48) = uVar4;
                      break;
                    }
                    uVar10 = uVar10 + 1;
                    piVar5 = piVar5 + 1;
                  } while (uVar10 < uVar8);
                  unaff_EDI = *(int *)(unaff_EBP + -0x10);
                }
                if (*(int *)(unaff_EBP + -0x40) == 0) {
                  iVar11 = *(int *)(*(int *)(unaff_EBX + 0x14) + *(int *)(unaff_EBP + -0x34) * 4);
                  if (((*(byte *)(*(int *)(*(int *)(unaff_EBP + -0x20) + *(int *)(iVar11 + 4) * 4) +
                                 4) & 2) == 0) ||
                     (puVar1 = *(uint **)(*(int *)(unaff_EBX + 0x18) + *(int *)(iVar11 + 0x48) * 4),
                     (*puVar1 & 0xfff00000) != 0x10100000)) goto LAB_006538ea;
                  uVar8 = 0;
                  if (puVar1[3] != 0) {
                    piVar5 = (int *)puVar1[4];
                    do {
                      if (*(int *)(unaff_EBP + -0x34) == *piVar5) {
                        *(undefined4 *)(unaff_EBP + -0x34) =
                             *(undefined4 *)
                              (*(int *)(*(int *)(unaff_EBX + 0x14) +
                                       *(int *)(puVar1[2] + uVar8 * 4) * 4) + 0x30);
                        break;
                      }
                      uVar8 = uVar8 + 1;
                      piVar5 = piVar5 + 1;
                    } while (uVar8 < puVar1[3]);
                  }
                }
                if (*(int *)(unaff_EBP + -0x28) == *(int *)(unaff_EBP + -0x34)) {
                  uVar4 = *(undefined4 *)(unaff_EBP + -0x48);
                  goto LAB_00653927;
                }
              }
            }
            else {
              iVar7 = *(int *)(unaff_EBX + 0x14);
              iVar11 = *(int *)(iVar7 + iVar11 * 4);
              if (((*(byte *)(*(int *)(*(int *)(unaff_EBP + -0x20) + *(int *)(iVar11 + 4) * 4) + 4)
                   & 2) != 0) &&
                 (puVar1 = *(uint **)(*(int *)(unaff_EBX + 0x18) + *(int *)(iVar11 + 0x48) * 4),
                 (*puVar1 & 0xfff00000) == 0x10100000)) {
                *(undefined4 *)(unaff_EBP + -0x24) = 0;
                if (puVar1[3] != 0) {
                  piVar5 = (int *)puVar1[4];
                  while (*(int *)(unaff_EBP + -0x28) != *piVar5) {
                    *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + 1;
                    *(int **)(unaff_EBP + -0x38) = piVar5 + 1;
                    if (puVar1[3] <= *(uint *)(unaff_EBP + -0x24)) goto LAB_006537f9;
                    piVar5 = *(int **)(unaff_EBP + -0x38);
                  }
                  *(undefined4 *)(unaff_EBP + -0x28) =
                       *(undefined4 *)
                        (*(int *)(iVar7 + *(int *)(puVar1[2] + *(int *)(unaff_EBP + -0x24) * 4) * 4)
                        + 0x30);
                }
                goto LAB_006537f9;
              }
            }
LAB_006538ea:
            *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
          } while (*(uint *)(unaff_EBP + -4) < 8);
        }
        if (*(int *)(unaff_EBP + -0xc) == 0x20500000) {
          uVar8 = 0;
          *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + 0x10);
          *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + 0x14);
          *(undefined4 *)(unaff_EBP + -0x2c) = 0;
          *(undefined4 *)(unaff_EBP + -0x30) = 0;
          *(undefined4 *)(unaff_EBP + -0x38) = 0;
          *(undefined4 *)(unaff_EBP + -0x3c) = 0;
          do {
            iVar11 = *(int *)(unaff_EBP + -0x44 + uVar8);
            while (iVar7 = *(int *)(*(int *)(unaff_EBX + 0x14) + iVar11 * 4),
                  (*(byte *)(*(int *)(*(int *)(unaff_EBP + -0x20) + *(int *)(iVar7 + 4) * 4) + 4) &
                  2) != 0) {
              puVar1 = *(uint **)(*(int *)(unaff_EBX + 0x18) + *(int *)(iVar7 + 0x48) * 4);
              if ((*puVar1 & 0xfff00000) == 0x10100000) {
                iVar7 = unaff_EBP + -0x30;
              }
              else {
                if ((*puVar1 & 0xfff00000) != 0x10300000) break;
                iVar7 = unaff_EBP + -0x3c;
              }
              *(uint *)(iVar7 + uVar8) = (uint)(*(uint *)(iVar7 + uVar8) == 0);
              uVar10 = puVar1[3];
              uVar6 = 0;
              *(uint *)(unaff_EBP + -0x34) = uVar10;
              if (uVar10 != 0) {
                piVar5 = (int *)puVar1[4];
                while (*piVar5 != iVar11) {
                  uVar6 = uVar6 + 1;
                  *(int **)(unaff_EBP + -0x48) = piVar5 + 1;
                  if (*(uint *)(unaff_EBP + -0x34) <= uVar6) goto LAB_0065398c;
                  piVar5 = *(int **)(unaff_EBP + -0x48);
                }
                iVar11 = *(int *)(puVar1[2] + uVar6 * 4);
              }
LAB_0065398c:
              if (*(uint *)(unaff_EBP + -0x34) <= uVar6) {
                return 0x80004005;
              }
            }
            *(int *)(unaff_EBP + -0x44 + uVar8) = iVar11;
            uVar8 = uVar8 + 4;
          } while (uVar8 < 8);
          if ((*(int *)(unaff_EBP + -0x44) != *(int *)(unaff_EBP + -0x40)) ||
             (*(int *)(unaff_EBP + -0x3c) == *(int *)(unaff_EBP + -0x38))) goto LAB_006539f5;
          if (*(int *)(unaff_EBP + -0x30) == *(int *)(unaff_EBP + -0x2c)) {
            uVar16 = 0x3ff0000000000000;
          }
          else {
            uVar16 = 0xbff0000000000000;
          }
          uVar4 = *(undefined4 *)(unaff_EBX + 0x78);
        }
        else {
LAB_006539f5:
          iVar11 = *(int *)(unaff_EBP + 0x10);
          if ((*(int *)(unaff_EBP + -0xc) == 0x20200000) &&
             (((iVar7 = *(int *)(*(int *)(unaff_EBX + 0x14) + iVar11 * 4),
               (*(byte *)(*(int *)(*(int *)(unaff_EBP + -0x20) + *(int *)(iVar7 + 4) * 4) + 4) & 2)
               != 0 && ((*(byte *)(unaff_EBP + -8) & 1) != 0)) &&
              (puVar1 = *(uint **)(*(int *)(unaff_EBX + 0x18) + *(int *)(iVar7 + 0x48) * 4),
              (*puVar1 & 0xfff00000) == 0x10100000)))) {
            uVar8 = 0;
            if (puVar1[3] != 0) {
              piVar5 = (int *)puVar1[4];
              do {
                if (*piVar5 == iVar11) break;
                uVar8 = uVar8 + 1;
                piVar5 = piVar5 + 1;
              } while (uVar8 < puVar1[3]);
            }
            iVar7 = *(int *)(unaff_EBP + 0x14);
            if (*(int *)(puVar1[2] + uVar8 * 4) == iVar7) goto LAB_00653e30;
          }
          iVar7 = *(int *)(*(int *)(unaff_EBX + 0x14) + iVar11 * 4);
          if ((*(byte *)(*(int *)(*(int *)(unaff_EBP + -0x20) + *(int *)(iVar7 + 4) * 4) + 4) & 2)
              == 0) {
            return 0;
          }
          if ((*(byte *)(*(int *)(*(int *)(unaff_EBP + -0x20) +
                                 *(int *)(*(int *)(*(int *)(unaff_EBX + 0x14) +
                                                  *(int *)(unaff_EBP + 0x14) * 4) + 4) * 4) + 4) & 2
              ) == 0) {
            return 0;
          }
          if (((*(int *)(unaff_EBP + -0xc) == 0x20500000) ||
              (*(int *)(unaff_EBP + -0xc) == 0x20200000)) ||
             (*(int *)(unaff_EBP + -0xc) == 0x20300000)) {
            puVar1 = *(uint **)(*(int *)(unaff_EBX + 0x18) +
                               *(int *)(*(int *)(*(int *)(unaff_EBX + 0x14) + iVar11 * 4) + 0x48) *
                               4);
            puVar2 = *(uint **)(*(int *)(unaff_EBX + 0x18) +
                               *(int *)(*(int *)(*(int *)(unaff_EBX + 0x14) +
                                                *(int *)(unaff_EBP + 0x14) * 4) + 0x48) * 4);
            if (((*puVar1 & 0xfff00000) == 0x10100000) && ((*puVar2 & 0xfff00000) == 0x10100000)) {
              uVar8 = *(uint *)(*(int *)(unaff_EBP + 8) + 0xc);
              *(undefined4 *)(unaff_EBP + -0x28) = 0;
              if (uVar8 != 0) {
                piVar5 = *(int **)(*(int *)(unaff_EBP + 8) + 0x10);
                do {
                  if (*(int *)(unaff_EBP + 0xc) == *piVar5) break;
                  *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + 1;
                  piVar5 = piVar5 + 1;
                } while (*(uint *)(unaff_EBP + -0x28) < uVar8);
              }
              uVar8 = 0;
              if (puVar1[3] != 0) {
                piVar5 = (int *)puVar1[4];
                do {
                  if (*(int *)(unaff_EBP + 0x10) == *piVar5) break;
                  uVar8 = uVar8 + 1;
                  piVar5 = piVar5 + 1;
                } while (uVar8 < puVar1[3]);
              }
              uVar10 = 0;
              if (puVar2[3] != 0) {
                piVar5 = (int *)puVar2[4];
                do {
                  if (*(int *)(unaff_EBP + 0x14) == *piVar5) break;
                  uVar10 = uVar10 + 1;
                  piVar5 = piVar5 + 1;
                } while (uVar10 < puVar2[3]);
                unaff_EBX = *(int *)(unaff_EBP + -0x18);
              }
              if (*(int *)(unaff_EBP + -0xc) == 0x20500000) {
                iVar11 = *(int *)(puVar1[2] + uVar8 * 4);
                iVar7 = *(int *)(puVar2[2] + uVar10 * 4);
              }
              else {
                iVar11 = *(int *)(puVar2[2] + uVar10 * 4);
                iVar7 = *(int *)(puVar1[2] + uVar8 * 4);
              }
              iVar9 = *(int *)(unaff_EBP + 8);
              iVar3 = *(int *)(unaff_EBP + -0x28);
              *(undefined4 *)(*(int *)(iVar9 + 8) + iVar3 * 4) =
                   *(undefined4 *)(*(int *)(*(int *)(unaff_EBX + 0x14) + iVar11 * 4) + 0x30);
              *(undefined4 *)(*(int *)(iVar9 + 8) + (*(int *)(iVar9 + 0xc) + iVar3) * 4) =
                   *(undefined4 *)(*(int *)(*(int *)(unaff_EBX + 0x14) + iVar7 * 4) + 0x30);
              return 0;
            }
            iVar11 = *(int *)(unaff_EBP + 0x10);
          }
          if (*(int *)(unaff_EBP + -0xc) != 0x20500000) {
            return 0;
          }
          if (iVar11 == *(int *)(unaff_EBP + 0x14)) {
            iVar9 = *(int *)(unaff_EBX + 0x18);
            puVar1 = *(uint **)(iVar9 + *(int *)(iVar7 + 0x48) * 4);
            uVar8 = *puVar1 & 0xfff00000;
            *(uint *)(unaff_EBP + 8) = uVar8;
            if ((uVar8 == 0x10300000) || (uVar8 == 0x10700000)) {
              uVar8 = 0;
              if (puVar1[3] != 0) {
                piVar5 = (int *)puVar1[4];
                do {
                  if (*piVar5 == iVar11) break;
                  uVar8 = uVar8 + 1;
                  piVar5 = piVar5 + 1;
                } while (uVar8 < puVar1[3]);
              }
              iVar11 = *(int *)(*(int *)(unaff_EBX + 0x14) + *(int *)(uVar8 * 4 + puVar1[2]) * 4);
              if (((*(byte *)(*(int *)(*(int *)(unaff_EBP + -0x20) + *(int *)(iVar11 + 4) * 4) + 4)
                   & 2) != 0) && (*(int *)(iVar11 + 8) == -1)) {
                puVar2 = *(uint **)(iVar9 + *(int *)(iVar11 + 0x48) * 4);
                uVar10 = *puVar2 & 0xfff00000;
                if (((uVar10 == 0x10300000) || (uVar10 == 0x10700000)) &&
                   (*(uint *)(unaff_EBP + 8) != uVar10)) {
                  *(undefined4 *)(unaff_EBP + 0x14) = 0;
                  if (puVar2[3] != 0) {
                    uVar10 = puVar2[4];
                    do {
                      iVar11 = *(int *)(unaff_EBP + 0x14) * 4;
                      *(undefined4 *)(uVar10 + iVar11) = *(undefined4 *)(uVar8 * 4 + puVar1[2]);
                      uVar10 = puVar2[4];
                      if (*(int *)(uVar10 + iVar11) != 0) break;
                      *(int *)(unaff_EBP + 0x14) = *(int *)(unaff_EBP + 0x14) + 1;
                    } while (*(uint *)(unaff_EBP + 0x14) < puVar2[3]);
                  }
                  iVar11 = *(int *)(puVar2[2] + *(int *)(unaff_EBP + 0x14) * 4);
                  iVar7 = *(int *)(*(int *)(unaff_EBP + -0x18) + 0x14);
                  goto LAB_00653483;
                }
              }
              iVar11 = *(int *)(unaff_EBP + 0x10);
            }
          }
          if (*(int *)(unaff_EBP + -0xc) != 0x20500000) {
            return 0;
          }
          uVar8 = **(uint **)(unaff_EBP + -0x1c) & 1;
          *(uint *)(unaff_EBP + -0x48) = uVar8;
          if ((uVar8 != 0) &&
             (iVar7 = FUN_0064c85d(iVar11,*(undefined4 *)(unaff_EBP + 0x14)), iVar7 != 0)) {
            iVar7 = *(int *)(unaff_EBP + 0x14);
            goto LAB_00653e30;
          }
          uVar8 = **(uint **)(unaff_EBP + -0x14) & 1;
          *(uint *)(unaff_EBP + -0x38) = uVar8;
          if ((uVar8 != 0) &&
             (iVar7 = FUN_0064c85d(*(undefined4 *)(unaff_EBP + 0x14),iVar11), iVar7 != 0)) {
            *(int *)(*(int *)(unaff_EBP + -0x10) + 0x30) = iVar11;
            return 0;
          }
          *(undefined4 *)(unaff_EBP + 0xc) = 0;
          *(undefined4 *)(unaff_EBP + 8) = 0;
          *(undefined4 *)(unaff_EBP + -0x28) = 1;
          *(undefined4 *)(unaff_EBP + -0x24) = 1;
          uVar8 = *(uint *)(*(int *)(unaff_EBP + -0x10) + 0x18);
          iVar11 = *(int *)(*(int *)(unaff_EBP + -0x10) + 0x14);
          if (iVar11 == -1) {
            return 0;
          }
          do {
            iVar7 = *(int *)(iVar11 * 4 + *(int *)(*(int *)(unaff_EBP + -0x18) + 0x14));
            *(int *)(unaff_EBP + -0x34) = iVar11 * 4;
            iVar7 = *(int *)(*(int *)(*(int *)(unaff_EBP + -0x18) + 0x18) +
                            *(int *)(iVar7 + 0x48) * 4);
            uVar10 = 0;
            if (*(uint *)(iVar7 + 0xc) != 0) {
              piVar5 = *(int **)(iVar7 + 0x10);
              do {
                if (*piVar5 == iVar11) break;
                uVar10 = uVar10 + 1;
                piVar5 = piVar5 + 1;
              } while (uVar10 < *(uint *)(iVar7 + 0xc));
            }
            if (*(int *)(unaff_EBP + -0x48) != 0) {
              uVar4 = *(undefined4 *)(*(int *)(iVar7 + 8) + uVar10 * 4);
              *(undefined4 *)(unaff_EBP + -0x40) = uVar4;
              uVar6 = FUN_0064c85d(*(undefined4 *)(unaff_EBP + 0x10),uVar4);
              if ((uVar8 & uVar6) != 0) {
                *(undefined4 *)(unaff_EBP + 0xc) = 1;
              }
              if ((uVar8 == 0) &&
                 (iVar11 = FUN_0064c85d(*(undefined4 *)(unaff_EBP + -0x40),
                                        *(undefined4 *)(unaff_EBP + 0x10)), iVar11 != 0)) {
                *(undefined4 *)(unaff_EBP + -0x28) = 0;
                *(undefined4 *)(unaff_EBP + 0xc) = 1;
              }
            }
            if (*(int *)(unaff_EBP + -0x38) == 0) {
              iVar7 = *(int *)(unaff_EBP + -0x18);
            }
            else {
              uVar4 = *(undefined4 *)(*(int *)(iVar7 + 8) + uVar10 * 4);
              uVar10 = FUN_0064c85d(*(undefined4 *)(unaff_EBP + 0x14),uVar4);
              if ((uVar8 & uVar10) != 0) {
                *(undefined4 *)(unaff_EBP + 8) = 1;
              }
              iVar7 = *(int *)(unaff_EBP + -0x18);
              if ((uVar8 == 0) &&
                 (iVar11 = FUN_0064c85d(uVar4,*(undefined4 *)(unaff_EBP + 0x14)), iVar11 != 0)) {
                *(undefined4 *)(unaff_EBP + -0x24) = 0;
                *(undefined4 *)(unaff_EBP + 8) = 1;
              }
            }
            iVar11 = *(int *)(*(int *)(iVar7 + 0x14) + *(int *)(unaff_EBP + -0x34));
            uVar8 = *(uint *)(iVar11 + 0x18);
            iVar11 = *(int *)(iVar11 + 0x14);
          } while (iVar11 != -1);
          if (*(int *)(unaff_EBP + 0xc) == 0) {
LAB_00653def:
            if ((*(int *)(unaff_EBP + 8) == 0) || (*(int *)(unaff_EBP + -0x24) != 0)) {
              if ((*(int *)(unaff_EBP + 0xc) != 0) && (*(int *)(unaff_EBP + -0x28) != 0)) {
                *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x30) =
                     *(undefined4 *)(unaff_EBP + 0x14);
                return 0;
              }
              if (*(int *)(unaff_EBP + 8) == 0) {
                return 0;
              }
              if (*(int *)(unaff_EBP + -0x24) == 0) {
                return 0;
              }
              iVar7 = *(int *)(unaff_EBP + 0x10);
              goto LAB_00653e30;
            }
LAB_00653df9:
            uVar16 = 0;
          }
          else {
            if (*(int *)(unaff_EBP + 8) == 0) {
LAB_00653dea:
              if (*(int *)(unaff_EBP + -0x28) != 0) goto LAB_00653def;
              goto LAB_00653df9;
            }
            if (*(int *)(unaff_EBP + -0x28) == 0) goto LAB_00653df9;
            if (*(int *)(unaff_EBP + -0x24) == 0) goto LAB_00653dea;
            uVar16 = 0x3ff0000000000000;
          }
          uVar4 = *(undefined4 *)(iVar7 + 0x78);
        }
        iVar7 = FUN_0064b1ad(uVar4,0,0,uVar16);
LAB_00653e30:
        *(int *)(*(int *)(unaff_EBP + -0x10) + 0x30) = iVar7;
        return 0;
      }
      iVar9 = *(int *)(unaff_EBP + -0xc);
      if ((iVar9 == 0x20000000) || (iVar9 == 0x20100000)) {
LAB_006531e2:
        uVar4 = *(undefined4 *)(unaff_EBP + 0x10);
        goto LAB_00653927;
      }
      if (iVar9 == 0x20200000) {
        if (*(int *)(unaff_EBP + -0x24) != 0) {
          return 0;
        }
LAB_00653732:
        dVar15 = 0.0;
      }
      else {
        if (iVar9 != 0x20300000) {
          if ((iVar9 != 0x20500000) || ((*(byte *)(unaff_EBP + -4) & 1) == 0)) goto LAB_00653681;
          goto LAB_006531e2;
        }
        if (*(int *)(unaff_EBP + -0x24) != 0) {
          return 0;
        }
        dVar15 = 1.0;
      }
    }
    param_1 = 0;
  }
  uVar4 = FUN_0064b1ad(*(undefined4 *)(unaff_EBX + 0x78),param_1,param_1,dVar15);
LAB_00653927:
  *(undefined4 *)(unaff_EDI + 0x30) = uVar4;
  return 0;
}

