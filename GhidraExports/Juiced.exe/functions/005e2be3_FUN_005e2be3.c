// FUN_005e2be3 at 005e2be3

undefined4 FUN_005e2be3(void)

{
  byte *pbVar1;
  int *piVar2;
  uint *puVar3;
  undefined1 uVar4;
  byte bVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  int *unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  uint unaff_EDI;
  
  unaff_ESI[0xf] = 1;
  iVar10 = FUN_004eea60();
  unaff_ESI[2] = iVar10;
  if (iVar10 == 0) {
LAB_005e2bf7:
    uVar11 = 0x8007000e;
  }
  else {
    puVar12 = (undefined1 *)(*unaff_EBX + *(int *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    if (unaff_EDI != 0) {
      do {
        iVar17 = *(int *)(unaff_EBP + -0x14) * 4;
        *(undefined1 *)(iVar17 + unaff_ESI[2]) = puVar12[2];
        *(undefined1 *)(iVar17 + 1 + unaff_ESI[2]) = puVar12[1];
        iVar10 = unaff_ESI[2];
        uVar4 = *puVar12;
        puVar12 = puVar12 + *(int *)(unaff_EBP + -8);
        *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 1;
        uVar13 = *(uint *)(unaff_EBP + -0x14);
        *(undefined1 *)(iVar17 + 2 + iVar10) = uVar4;
        *(undefined1 *)(iVar17 + 3 + unaff_ESI[2]) = 0xff;
      } while (uVar13 < unaff_EDI);
      unaff_EBX = *(int **)(unaff_EBP + -0x34);
    }
    for (; unaff_EDI < 0x100; unaff_EDI = unaff_EDI + 1) {
      iVar10 = unaff_EDI * 4;
      *(undefined1 *)(iVar10 + unaff_ESI[2]) = 0xff;
      *(undefined1 *)(iVar10 + 1 + unaff_ESI[2]) = 0xff;
      *(undefined1 *)(iVar10 + 2 + unaff_ESI[2]) = 0xff;
      *(undefined1 *)(iVar10 + 3 + unaff_ESI[2]) = 0xff;
    }
    uVar6 = *(ushort *)((int)unaff_EBX + 0xe);
    if (uVar6 == 1) {
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x1c);
      uVar13 = *(int *)(unaff_EBP + -0x1c) + 7U >> 3;
    }
    else if (uVar6 == 4) {
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x1c);
      uVar13 = *(int *)(unaff_EBP + -0x1c) + 1U >> 1;
    }
    else {
      uVar13 = (uint)(uVar6 >> 3) * *(int *)(unaff_EBP + -0x1c);
      *(uint *)(unaff_EBP + -0x14) = uVar13;
    }
    if (*(int *)(unaff_EBP + -4) == 0x74) {
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x1c) << 4;
    }
    iVar10 = unaff_EBX[4];
    uVar18 = uVar13 + 3 & 0xfffffffc;
    *(uint *)(unaff_EBP + -0x28) = uVar18;
    if ((iVar10 == 0) || (iVar10 == 3)) {
      uVar19 = *(uint *)(unaff_EBP + -0x2c);
      if (*(uint *)(unaff_EBP + 0xc) < (uVar19 - 1) * uVar18 + uVar13 + *(int *)(unaff_EBP + -0x20))
      {
        return 0x80004005;
      }
    }
    else {
      uVar19 = *(uint *)(unaff_EBP + -0x2c);
    }
    if (((unaff_EBX[4] == 0) && (*(int *)(unaff_EBP + -4) == 0x16)) &&
       (*(undefined4 *)(unaff_EBP + -0x18) = 0, uVar19 != 0)) {
      *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + 8);
      do {
        uVar13 = 0;
        if (*(int *)(unaff_EBP + -0x1c) != 0) {
          do {
            if (*(char *)(*(int *)(unaff_EBP + -8) + 3 + uVar13 * 4) != '\0') {
              *(undefined4 *)(unaff_EBP + -4) = 0x15;
              break;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(uint *)(unaff_EBP + -0x1c));
          if (uVar13 < *(uint *)(unaff_EBP + -0x1c)) break;
        }
        *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
        *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + uVar18;
      } while (*(uint *)(unaff_EBP + -0x18) < uVar19);
    }
    iVar10 = *(int *)(unaff_EBP + -0x14);
    iVar17 = *(int *)(unaff_EBP + -4);
    unaff_ESI[0xd] = 0;
    iVar8 = *(int *)(unaff_EBP + -0x1c);
    *unaff_ESI = iVar17;
    unaff_ESI[0xc] = iVar10 + 3U & 0xfffffffc;
    unaff_ESI[3] = iVar8;
    unaff_ESI[4] = uVar19;
    unaff_ESI[5] = 1;
    if (unaff_ESI[0x10] != 0) {
      if (((unaff_EBX[4] == 0) || (unaff_EBX[4] == 3)) &&
         ((unaff_EBX[2] < 0 && ((7 < *(ushort *)((int)unaff_EBX + 0xe) && (iVar17 != 0x74)))))) {
        iVar10 = *(int *)(unaff_EBP + 8);
        iVar17 = *(int *)(unaff_EBP + -0x20);
        unaff_ESI[0xe] = 0;
        unaff_ESI[1] = iVar17 + iVar10;
      }
      else {
        unaff_ESI[0xe] = 1;
        puVar14 = (uint *)FUN_004eea60();
        *(uint **)(unaff_EBP + -0x18) = puVar14;
        unaff_ESI[1] = (int)puVar14;
        if (puVar14 == (uint *)0x0) goto LAB_005e2bf7;
        iVar10 = unaff_ESI[0xc];
        puVar15 = (uint *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + 8));
        iVar17 = unaff_EBX[2];
        *(uint **)(unaff_EBP + -0x38) = puVar15;
        *(uint **)(unaff_EBP + -0x3c) = puVar15;
        *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + 8) + *(int *)(unaff_EBP + 0xc);
        if (iVar17 < 0) {
          *(int *)(unaff_EBP + -8) = iVar10;
          puVar20 = puVar14;
        }
        else {
          *(int *)(unaff_EBP + -8) = -iVar10;
          puVar20 = (uint *)((*(int *)(unaff_EBP + -0x2c) + -1) * iVar10 + (int)puVar14);
        }
        iVar17 = unaff_EBX[4];
        *(uint **)(unaff_EBP + 8) = (uint *)(iVar10 * *(int *)(unaff_EBP + -0x2c) + (int)puVar14);
        *(uint **)(unaff_EBP + 0xc) = puVar20;
        if (iVar17 == 2) {
          if (puVar14 <= puVar20) {
            do {
              if (*(uint *)(unaff_EBP + 8) <= *(uint *)(unaff_EBP + 0xc)) break;
              if (puVar15 < *(uint **)(unaff_EBP + -0x3c)) {
                return 0x80004005;
              }
              pbVar1 = (byte *)((int)puVar15 + 1);
              if (*(byte **)(unaff_EBP + -0x20) <= pbVar1) {
                return 0x80004005;
              }
              bVar16 = (byte)*puVar15;
              if (bVar16 == 0) {
                bVar16 = *pbVar1;
                uVar13 = (uint)bVar16;
                if (bVar16 == 0) {
                  puVar20 = (uint *)(*(int *)(unaff_EBP + 0xc) + *(int *)(unaff_EBP + -8));
                  *(uint **)(unaff_EBP + 0xc) = puVar20;
                }
                else if (uVar13 == 1) {
                  *(undefined4 *)(unaff_EBP + 0xc) = *(undefined4 *)(unaff_EBP + 8);
                }
                else if (uVar13 == 2) {
                  pbVar1 = (byte *)((int)puVar15 + 3);
                  if (*(byte **)(unaff_EBP + -0x20) <= pbVar1) {
                    return 0x80004005;
                  }
                  puVar15 = (uint *)((int)puVar15 + 2);
                  puVar20 = (uint *)((int)puVar20 +
                                    (uint)*pbVar1 * *(int *)(unaff_EBP + -8) +
                                    (uint)*(byte *)puVar15);
                }
                else {
                  if (puVar20 < *(uint **)(unaff_EBP + -0x18)) {
                    return 0x80004005;
                  }
                  if (*(byte **)(unaff_EBP + 8) < (byte *)(uVar13 + (int)puVar20)) {
                    return 0x80004005;
                  }
                  if ((bVar16 != 0) &&
                     (*(byte **)(unaff_EBP + -0x20) <=
                      (byte *)(((int)(uVar13 - 1) >> 1) + 2 + (int)puVar15))) {
                    return 0x80004005;
                  }
                  uVar13 = 0;
                  if (bVar16 != 0) {
                    do {
                      bVar16 = *(byte *)(((int)uVar13 >> 1) + 2 + (int)puVar15);
                      if ((uVar13 & 1) == 0) {
                        bVar16 = bVar16 >> 4;
                      }
                      else {
                        bVar16 = bVar16 & 0xf;
                      }
                      *(byte *)(uVar13 + (int)puVar20) = bVar16;
                      uVar13 = uVar13 + 1;
                    } while ((int)uVar13 < (int)(uint)*pbVar1);
                  }
                  puVar20 = (uint *)((int)puVar20 + (uint)*pbVar1);
                  puVar15 = (uint *)((int)puVar15 + ((*pbVar1 >> 1) + 1 & 0xfffffffe));
                }
              }
              else {
                if (puVar20 < *(uint **)(unaff_EBP + -0x18)) {
                  return 0x80004005;
                }
                if (*(byte **)(unaff_EBP + 8) < (byte *)((uint)bVar16 + (int)puVar20)) {
                  return 0x80004005;
                }
                uVar13 = 0;
                if (bVar16 != 0) {
                  do {
                    if ((uVar13 & 1) == 0) {
                      bVar16 = *pbVar1 >> 4;
                    }
                    else {
                      bVar16 = *pbVar1 & 0xf;
                    }
                    *(byte *)(uVar13 + (int)puVar20) = bVar16;
                    uVar13 = uVar13 + 1;
                  } while ((int)uVar13 < (int)(uint)(byte)*puVar15);
                }
                puVar20 = (uint *)((int)puVar20 + (uint)(byte)*puVar15);
              }
              puVar15 = (uint *)((int)puVar15 + 2);
            } while (*(uint *)(unaff_EBP + -0x18) <= *(uint *)(unaff_EBP + 0xc));
          }
        }
        else if (iVar17 == 1) {
          if (puVar14 <= puVar20) {
            do {
              if (*(uint *)(unaff_EBP + 8) <= *(uint *)(unaff_EBP + 0xc)) break;
              if (puVar15 < *(uint **)(unaff_EBP + -0x3c)) {
                return 0x80004005;
              }
              pbVar1 = (byte *)((int)puVar15 + 1);
              if (*(byte **)(unaff_EBP + -0x20) <= pbVar1) {
                return 0x80004005;
              }
              bVar16 = (byte)*puVar15;
              if (bVar16 == 0) {
                uVar13 = (uint)*pbVar1;
                if (uVar13 == 0) {
                  puVar20 = (uint *)(*(int *)(unaff_EBP + 0xc) + *(int *)(unaff_EBP + -8));
                  *(uint **)(unaff_EBP + 0xc) = puVar20;
                }
                else if (uVar13 == 1) {
                  *(undefined4 *)(unaff_EBP + 0xc) = *(undefined4 *)(unaff_EBP + 8);
                }
                else {
                  if (uVar13 != 2) {
                    if (puVar20 < puVar14) {
                      return 0x80004005;
                    }
                    if (*(byte **)(unaff_EBP + 8) < (byte *)(uVar13 + (int)puVar20)) {
                      return 0x80004005;
                    }
                    if (*(byte **)(unaff_EBP + -0x20) < (byte *)(uVar13 + 2 + (int)puVar15)) {
                      return 0x80004005;
                    }
                    puVar14 = (uint *)((int)puVar15 + 2);
                    puVar21 = puVar20;
                    for (uVar18 = (uint)(*pbVar1 >> 2); uVar18 != 0; uVar18 = uVar18 - 1) {
                      *puVar21 = *puVar14;
                      puVar14 = puVar14 + 1;
                      puVar21 = puVar21 + 1;
                    }
                    for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
                      *(byte *)puVar21 = (byte)*puVar14;
                      puVar14 = (uint *)((int)puVar14 + 1);
                      puVar21 = (uint *)((int)puVar21 + 1);
                    }
                    uVar13 = (uint)*(byte *)((int)puVar15 + 1);
                    puVar15 = (uint *)((int)puVar15 + (uVar13 + 1 & 0xfffffffe));
                    goto LAB_005e3032;
                  }
                  pbVar1 = (byte *)((int)puVar15 + 3);
                  if (*(byte **)(unaff_EBP + -0x20) <= pbVar1) {
                    return 0x80004005;
                  }
                  puVar15 = (uint *)((int)puVar15 + 2);
                  puVar20 = (uint *)((int)puVar20 +
                                    (uint)*pbVar1 * *(int *)(unaff_EBP + -8) +
                                    (uint)*(byte *)puVar15);
                }
              }
              else {
                if (puVar20 < puVar14) {
                  return 0x80004005;
                }
                if (*(byte **)(unaff_EBP + 8) < (byte *)((uint)bVar16 + (int)puVar20)) {
                  return 0x80004005;
                }
                bVar5 = *pbVar1;
                puVar14 = puVar20;
                for (uVar13 = (uint)(bVar16 >> 2); uVar13 != 0; uVar13 = uVar13 - 1) {
                  *puVar14 = CONCAT22(CONCAT11(bVar5,bVar5),CONCAT11(bVar5,bVar5));
                  puVar14 = puVar14 + 1;
                }
                for (uVar13 = bVar16 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
                  *(byte *)puVar14 = bVar5;
                  puVar14 = (uint *)((int)puVar14 + 1);
                }
                puVar15 = *(uint **)(unaff_EBP + -0x38);
                uVar13 = (uint)(byte)*puVar15;
LAB_005e3032:
                puVar20 = (uint *)((int)puVar20 + uVar13);
                puVar14 = *(uint **)(unaff_EBP + -0x18);
              }
              puVar15 = (uint *)((int)puVar15 + 2);
              *(uint **)(unaff_EBP + -0x38) = puVar15;
            } while (puVar14 <= *(uint **)(unaff_EBP + 0xc));
          }
        }
        else if (*(short *)((int)unaff_EBX + 0xe) == 1) {
          if (puVar14 <= puVar20) {
            do {
              if (*(uint **)(unaff_EBP + 8) <= puVar20) break;
              *(undefined4 *)(unaff_EBP + 0xc) = 0;
              if (*(int *)(unaff_EBP + -0x1c) != 0) {
                do {
                  iVar10 = *(int *)(unaff_EBP + 0xc);
                  *(byte *)(iVar10 + (int)puVar20) =
                       *(byte *)((*(uint *)(unaff_EBP + 0xc) >> 3) + (int)puVar15) >>
                       (7 - (*(byte *)(unaff_EBP + 0xc) & 7) & 0x1f) & 1;
                  uVar13 = iVar10 + 1;
                  *(uint *)(unaff_EBP + 0xc) = uVar13;
                } while (uVar13 < *(uint *)(unaff_EBP + -0x1c));
              }
              puVar20 = (uint *)((int)puVar20 + *(int *)(unaff_EBP + -8));
              puVar15 = (uint *)((int)puVar15 + *(int *)(unaff_EBP + -0x28));
            } while (*(uint **)(unaff_EBP + -0x18) <= puVar20);
          }
        }
        else if (*(short *)((int)unaff_EBX + 0xe) == 4) {
          if (puVar14 <= puVar20) {
            do {
              if (*(uint **)(unaff_EBP + 8) <= puVar20) break;
              uVar13 = 0;
              if (*(int *)(unaff_EBP + -0x1c) != 0) {
                do {
                  bVar16 = *(byte *)((uVar13 >> 1) + (int)puVar15);
                  if ((uVar13 & 1) == 0) {
                    bVar16 = bVar16 >> 4;
                  }
                  else {
                    bVar16 = bVar16 & 0xf;
                  }
                  *(byte *)(uVar13 + (int)puVar20) = bVar16;
                  uVar13 = uVar13 + 1;
                } while (uVar13 < *(uint *)(unaff_EBP + -0x1c));
              }
              puVar20 = (uint *)((int)puVar20 + *(int *)(unaff_EBP + -8));
              puVar15 = (uint *)((int)puVar15 + *(int *)(unaff_EBP + -0x28));
            } while (*(uint **)(unaff_EBP + -0x18) <= puVar20);
          }
        }
        else if (*(int *)(unaff_EBP + -4) == 0x74) {
          *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + -0xc);
          *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x10);
          *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x30);
          *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0x24);
          uVar13 = 0;
          do {
            puVar14 = (uint *)(unaff_EBP + -0x4c + uVar13);
            piVar2 = (int *)(unaff_EBP + -0x94 + uVar13);
            *piVar2 = 0;
            if (*puVar14 != 0) {
              if ((*puVar14 & 1) == 0) {
                iVar10 = 0;
                do {
                  *puVar14 = *puVar14 >> 1;
                  iVar10 = iVar10 + 1;
                } while ((*puVar14 & 1) == 0);
                *piVar2 = iVar10;
              }
              uVar18 = *puVar14;
              *(uint *)(unaff_EBP + 0xc) = uVar18;
              fVar9 = (float)*(int *)(unaff_EBP + 0xc);
              if ((int)uVar18 < 0) {
                fVar9 = fVar9 + 4.2949673e+09;
              }
              *(float *)(unaff_EBP + -0x5c + uVar13) = 1.0 / fVar9;
            }
            uVar13 = uVar13 + 4;
          } while (uVar13 < 0x10);
          if (((*(int *)(unaff_EBP + -0xc) == 0) && (*(int *)(unaff_EBP + -0x10) == 0)) &&
             (*(int *)(unaff_EBP + -0x30) == 0)) {
            *(undefined4 *)(unaff_EBP + -0x54) = 0;
            *(undefined4 *)(unaff_EBP + -0x44) = 1;
            *(undefined4 *)(unaff_EBP + -0x48) = 1;
            *(undefined4 *)(unaff_EBP + -0x58) = 0;
            *(undefined4 *)(unaff_EBP + -0x4c) = 1;
            *(undefined4 *)(unaff_EBP + -0x5c) = 0;
          }
          for (; (*(uint **)(unaff_EBP + -0x18) <= puVar20 && (puVar20 < *(uint **)(unaff_EBP + 8)))
              ; puVar20 = (uint *)((int)puVar20 + *(int *)(unaff_EBP + -8))) {
            *(uint **)(unaff_EBP + -0x14) = puVar20;
            if (*(int *)(unaff_EBP + -0x1c) != 0) {
              *(int *)(unaff_EBP + -0x30) = *(int *)(unaff_EBP + -0x1c);
              puVar14 = puVar15;
              do {
                sVar7 = *(short *)(*(int *)(unaff_EBP + -0x34) + 0xe);
                if (sVar7 == 0x10) {
                  uVar13 = (uint)(ushort)*puVar14;
                  puVar14 = (uint *)((int)puVar14 + 2);
LAB_005e3223:
                  *(uint *)(unaff_EBP + 0xc) = uVar13;
                }
                else {
                  if (sVar7 == 0x18) {
                    uVar13 = (uint)(uint3)*puVar14;
                    puVar14 = (uint *)((int)puVar14 + 3);
                    goto LAB_005e3223;
                  }
                  if (sVar7 == 0x20) {
                    uVar13 = *puVar14;
                    puVar14 = puVar14 + 1;
                    goto LAB_005e3223;
                  }
                }
                uVar13 = 0;
                do {
                  if (*(int *)(unaff_EBP + -0x4c + uVar13) == 0) {
                    fVar9 = 1.0;
                  }
                  else {
                    uVar18 = *(uint *)(unaff_EBP + 0xc) >>
                             ((byte)*(undefined4 *)(unaff_EBP + -0x94 + uVar13) & 0x1f) &
                             *(uint *)(unaff_EBP + -0x4c + uVar13);
                    *(uint *)(unaff_EBP + -0x38) = uVar18;
                    fVar9 = (float)*(int *)(unaff_EBP + -0x38);
                    if ((int)uVar18 < 0) {
                      fVar9 = fVar9 + 4.2949673e+09;
                    }
                    fVar9 = fVar9 * *(float *)(unaff_EBP + -0x5c + uVar13);
                  }
                  *(float *)(*(int *)(unaff_EBP + -0x14) + uVar13) = fVar9;
                  uVar13 = uVar13 + 4;
                } while (uVar13 < 0x10);
                *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 0x10;
                piVar2 = (int *)(unaff_EBP + -0x30);
                *piVar2 = *piVar2 + -1;
              } while (*piVar2 != 0);
            }
            puVar15 = (uint *)((int)puVar15 + *(int *)(unaff_EBP + -0x28));
          }
        }
        else if (puVar14 <= puVar20) {
          do {
            if (*(uint **)(unaff_EBP + 8) <= puVar20) break;
            uVar13 = *(uint *)(unaff_EBP + -0x14);
            iVar10 = *(int *)(unaff_EBP + -0x28);
            puVar21 = (uint *)((int)puVar20 + *(int *)(unaff_EBP + -8));
            puVar14 = puVar15;
            for (uVar18 = uVar13 >> 2; uVar18 != 0; uVar18 = uVar18 - 1) {
              *puVar20 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar20 = puVar20 + 1;
            }
            puVar3 = *(uint **)(unaff_EBP + -0x18);
            for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(byte *)puVar20 = (byte)*puVar14;
              puVar14 = (uint *)((int)puVar14 + 1);
              puVar20 = (uint *)((int)puVar20 + 1);
            }
            puVar15 = (uint *)((int)puVar15 + iVar10);
            puVar20 = puVar21;
          } while (puVar3 <= puVar21);
        }
      }
    }
    uVar11 = 0;
  }
  return uVar11;
}

