// FUN_005f6591 at 005f6591

undefined4
FUN_005f6591(uint *param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6,int param_7
            ,int param_8,uint param_9,uint param_10,uint param_11,uint param_12,uint param_13,
            uint param_14)

{
  double *pdVar1;
  double **ppdVar2;
  double dVar3;
  uint uVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  double *pdVar9;
  double *pdVar10;
  uint *puVar11;
  uint *puVar12;
  double **ppdVar13;
  uint uVar14;
  uint uVar15;
  float10 fVar16;
  double adStack_c20 [256];
  double *local_420 [2];
  int local_418;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  double *local_8;
  
  local_c = 0;
  local_14 = *param_2;
  puVar11 = param_1 + 1;
  local_20 = *param_1;
  if (*param_1 != 0) {
    do {
      local_1c = *puVar11;
      puVar12 = puVar11 + 2;
      uVar15 = *puVar11 & 0xfffff;
      uVar14 = 0;
      local_10 = puVar11[1];
      if (puVar11[1] != 0) {
        do {
          puVar11 = puVar12 + 1;
          iVar6 = 0;
          uVar8 = local_18;
          local_18 = *puVar12;
          while (local_18 != 0) {
            uVar8 = *puVar11;
            puVar12 = puVar11 + 1;
            puVar11 = puVar11 + 2;
            iVar6 = *puVar12 + iVar6 * 4;
            if (uVar8 == 7) {
              iVar6 = __ftol();
            }
            if (((((uVar8 == 1) || (uVar8 == 2)) || (uVar8 == 3)) || ((uVar8 == 4 || (uVar8 == 5))))
               || (uVar8 == 6)) {
              iVar6 = __ftol();
            }
            local_18 = local_18 - 1;
            uVar8 = local_18;
          }
          uVar4 = *puVar11;
          puVar12 = puVar11 + 2;
          uVar7 = puVar11[1] + iVar6 * 4;
          local_18 = uVar8;
          if (uVar4 == 7) {
            pdVar9 = adStack_c20 + (uVar7 & 0xff);
            goto LAB_005f670f;
          }
          if (uVar4 == 2) {
            uVar7 = uVar7 & param_10;
            iVar6 = param_4;
LAB_005f670c:
            pdVar9 = (double *)(iVar6 + uVar7 * 8);
LAB_005f670f:
            local_420[uVar14] = pdVar9;
          }
          else {
            if (uVar4 == 3) {
              uVar7 = uVar7 & param_9;
              iVar6 = param_3;
              goto LAB_005f670c;
            }
            if (uVar4 == 1) {
              pdVar9 = (double *)(param_2 + (uVar7 % local_14) * 2 + 1);
              goto LAB_005f670f;
            }
            if (uVar4 == 9) {
              pdVar9 = (double *)(param_5 + (uVar7 & param_11) * 4);
              goto LAB_005f670f;
            }
            if (uVar4 == 4) {
              uVar7 = uVar7 & param_12;
              iVar6 = param_6;
              goto LAB_005f670c;
            }
            if (uVar4 == 5) {
              uVar7 = uVar7 & param_14;
              iVar6 = param_8;
              goto LAB_005f670c;
            }
            if (uVar4 == 6) {
              uVar7 = uVar7 & param_13;
              iVar6 = param_7;
              goto LAB_005f670c;
            }
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < local_10);
      }
      uVar14 = puVar12[1];
      uVar8 = puVar12[2];
      puVar11 = puVar12 + 3;
      if (uVar14 == 7) {
        local_8 = adStack_c20 + (uVar8 & 0xff);
LAB_005f676a:
      }
      else {
        if (uVar14 == 4) {
          uVar8 = uVar8 & param_12;
          iVar6 = param_6;
LAB_005f6767:
          local_8 = (double *)(iVar6 + uVar8 * 8);
          goto LAB_005f676a;
        }
        if (uVar14 == 5) {
          uVar8 = uVar8 & param_14;
          iVar6 = param_8;
          goto LAB_005f6767;
        }
        if (uVar14 == 6) {
          uVar8 = uVar8 & param_13;
          iVar6 = param_7;
          goto LAB_005f6767;
        }
      }
      pdVar9 = local_8;
      if ((int)local_1c < 0) {
        local_1c = local_1c & 0x7ff00000;
        if (local_1c < 0x20400001) {
          if (local_1c == 0x20400000) {
            if (uVar15 != 0) {
              do {
                *pdVar9 = *(double *)(((int)local_420[1] - (int)local_8) + (int)pdVar9) +
                          *local_420[0];
                pdVar9 = pdVar9 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          else if (local_1c == 0x20000000) {
            if (uVar15 != 0) {
              pdVar9 = local_420[1];
              do {
                if (*pdVar9 <= *local_420[0]) {
                  dVar3 = *pdVar9;
                }
                else {
                  dVar3 = *local_420[0];
                }
                *(double *)((int)pdVar9 + ((int)local_8 - (int)local_420[1])) = dVar3;
                pdVar9 = pdVar9 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          else if (local_1c == 0x20100000) {
            if (uVar15 != 0) {
              pdVar9 = local_420[1];
              do {
                if (*local_420[0] <= *pdVar9) {
                  dVar3 = *pdVar9;
                }
                else {
                  dVar3 = *local_420[0];
                }
                *(double *)(((int)local_8 - (int)local_420[1]) + (int)pdVar9) = dVar3;
                pdVar9 = pdVar9 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          else if (local_1c == 0x20200000) {
            if (uVar15 != 0) {
              do {
                if (*(double *)(((int)local_420[1] - (int)local_8) + (int)pdVar9) <= *local_420[0])
                {
                  dVar3 = 0.0;
                }
                else {
                  dVar3 = 1.0;
                }
                *pdVar9 = dVar3;
                pdVar9 = pdVar9 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          else if ((local_1c == 0x20300000) && (uVar15 != 0)) {
            do {
              if (*local_420[0] < *(double *)(((int)local_420[1] - (int)local_8) + (int)pdVar9)) {
                dVar3 = 0.0;
              }
              else {
                dVar3 = 1.0;
              }
              *pdVar9 = dVar3;
              pdVar9 = pdVar9 + 1;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
        else if (local_1c == 0x20500000) {
          if (uVar15 != 0) {
            do {
              *pdVar9 = *(double *)(((int)local_420[1] - (int)local_8) + (int)pdVar9) *
                        *local_420[0];
              pdVar9 = pdVar9 + 1;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
        else if (local_1c == 0x20600000) {
          if (uVar15 != 0) {
            do {
              fVar16 = (float10)fpatan((float10)*local_420[0],
                                       (float10)*(double *)
                                                 (((int)local_420[1] - (int)local_8) + (int)pdVar9))
              ;
              *pdVar9 = (double)fVar16;
              pdVar9 = pdVar9 + 1;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
        else if (local_1c == 0x50000000) {
          uVar14 = 0;
          *local_8 = 0.0;
          if (uVar15 != 0) {
            do {
              pdVar10 = local_420[1] + uVar14;
              uVar14 = uVar14 + 1;
              *pdVar9 = *pdVar10 * *local_420[0] + *pdVar9;
            } while (uVar14 < uVar15);
          }
        }
      }
      else {
        uVar14 = local_1c & 0x7ff00000;
        if (uVar14 < 0x10c00001) {
          if (uVar14 == 0x10c00000) {
            if (uVar15 != 0) {
              do {
                fVar16 = (float10)fpatan((float10)*(double *)
                                                   ((int)pdVar9 + ((int)local_420[0] - (int)local_8)
                                                   ),(float10)1);
                *pdVar9 = (double)fVar16;
                pdVar9 = pdVar9 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          else if (uVar14 < 0x10600001) {
            if (uVar14 == 0x10600000) {
              uVar14 = 0;
              if (uVar15 != 0) {
                do {
                  if (*local_420[uVar14] == 0.0) {
                    dVar3 = 0.0;
                  }
                  else {
                    dVar3 = ABS(*(double *)((int)pdVar9 + ((int)local_420[0] - (int)local_8))) *
                            0.6931471805599453 * 1.4426950408889634;
                  }
                  *pdVar9 = dVar3;
                  uVar14 = uVar14 + 1;
                  pdVar9 = pdVar9 + 1;
                } while (uVar14 < uVar15);
              }
            }
            else if (uVar14 == 0x10000000) {
              pdVar9 = local_420[0];
              pdVar10 = local_8;
              for (iVar6 = uVar15 * 2; iVar6 != 0; iVar6 = iVar6 + -1) {
                *(undefined4 *)pdVar10 = *(undefined4 *)pdVar9;
                pdVar9 = (double *)((int)pdVar9 + 4);
                pdVar10 = (double *)((int)pdVar10 + 4);
              }
            }
            else if (uVar14 == 0x10100000) {
              if (uVar15 != 0) {
                do {
                  *pdVar9 = -*(double *)((int)pdVar9 + ((int)local_420[0] - (int)local_8));
                  pdVar9 = pdVar9 + 1;
                  uVar15 = uVar15 - 1;
                } while (uVar15 != 0);
              }
            }
            else if (uVar14 == 0x10300000) {
              if (uVar15 != 0) {
                do {
                  *pdVar9 = 1.0 / *(double *)((int)pdVar9 + ((int)local_420[0] - (int)local_8));
                  pdVar9 = pdVar9 + 1;
                  uVar15 = uVar15 - 1;
                } while (uVar15 != 0);
              }
            }
            else if (uVar14 == 0x10400000) {
              if (uVar15 != 0) {
                iVar6 = (int)local_8 - (int)local_420[0];
                pdVar9 = local_420[0];
                do {
                  fVar16 = (float10)thunk_FUN_0040ae67();
                  *(double *)(iVar6 + (int)pdVar9) = (double)((float10)*pdVar9 - fVar16);
                  pdVar9 = pdVar9 + 1;
                  uVar15 = uVar15 - 1;
                } while (uVar15 != 0);
              }
            }
            else if (uVar14 == 0x10500000) {
              for (; uVar15 != 0; uVar15 = uVar15 - 1) {
                fVar16 = (float10)FUN_006b1240();
                *pdVar9 = (double)fVar16;
                pdVar9 = pdVar9 + 1;
              }
            }
          }
          else if (uVar14 == 0x10700000) {
            if (uVar15 != 0) {
              do {
                *pdVar9 = 1.0 / SQRT(ABS(*(double *)
                                          ((int)pdVar9 + ((int)local_420[0] - (int)local_8))));
                pdVar9 = pdVar9 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          else if (uVar14 == 0x10800000) {
            if (uVar15 != 0) {
              do {
                fVar16 = (float10)fsin((float10)*(double *)
                                                 ((int)pdVar9 + ((int)local_420[0] - (int)local_8)))
                ;
                *pdVar9 = (double)fVar16;
                pdVar9 = pdVar9 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          else if (uVar14 == 0x10900000) {
            if (uVar15 != 0) {
              do {
                fVar16 = (float10)fcos((float10)*(double *)
                                                 ((int)pdVar9 + ((int)local_420[0] - (int)local_8)))
                ;
                *pdVar9 = (double)fVar16;
                pdVar9 = pdVar9 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          else if (uVar14 == 0x10a00000) {
            for (; uVar15 != 0; uVar15 = uVar15 - 1) {
              fVar16 = (float10)FUN_006b1690();
              *pdVar9 = (double)fVar16;
              pdVar9 = pdVar9 + 1;
            }
          }
          else if (uVar14 == 0x10b00000) {
            for (; uVar15 != 0; uVar15 = uVar15 - 1) {
              fVar16 = (float10)FUN_006b1010();
              *pdVar9 = (double)fVar16;
              pdVar9 = pdVar9 + 1;
            }
          }
        }
        else if (uVar14 < 0x20500001) {
          if (uVar14 == 0x20500000) {
            if (uVar15 != 0) {
              pdVar9 = local_420[1];
              do {
                *(double *)(((int)local_8 - (int)local_420[1]) + (int)pdVar9) =
                     *(double *)(((int)local_420[0] - (int)local_420[1]) + (int)pdVar9) * *pdVar9;
                pdVar9 = pdVar9 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          else if (uVar14 == 0x20000000) {
            if (uVar15 != 0) {
              pdVar9 = local_420[1];
              do {
                if (*pdVar9 <= *(double *)((int)pdVar9 + ((int)local_420[0] - (int)local_420[1]))) {
                  dVar3 = *pdVar9;
                }
                else {
                  dVar3 = *(double *)((int)pdVar9 + ((int)local_420[0] - (int)local_420[1]));
                }
                *(double *)((int)pdVar9 + ((int)local_8 - (int)local_420[1])) = dVar3;
                pdVar9 = pdVar9 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          else if (uVar14 == 0x20100000) {
            if (uVar15 != 0) {
              pdVar9 = local_420[1];
              do {
                if (*(double *)((int)pdVar9 + ((int)local_420[0] - (int)local_420[1])) <= *pdVar9) {
                  dVar3 = *pdVar9;
                }
                else {
                  dVar3 = *(double *)((int)pdVar9 + ((int)local_420[0] - (int)local_420[1]));
                }
                *(double *)((int)pdVar9 + ((int)local_8 - (int)local_420[1])) = dVar3;
                pdVar9 = pdVar9 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          else if (uVar14 == 0x20200000) {
            if (uVar15 != 0) {
              pdVar9 = local_420[1];
              do {
                if (*pdVar9 <= *(double *)((int)pdVar9 + ((int)local_420[0] - (int)local_420[1]))) {
                  uVar5 = 0;
                }
                else {
                  uVar5 = 0x3ff0000000000000;
                }
                *(undefined8 *)((int)pdVar9 + ((int)local_8 - (int)local_420[1])) = uVar5;
                pdVar9 = pdVar9 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          else if (uVar14 == 0x20300000) {
            if (uVar15 != 0) {
              pdVar9 = local_420[1];
              do {
                if (*(double *)((int)pdVar9 + ((int)local_420[0] - (int)local_420[1])) < *pdVar9) {
                  uVar5 = 0;
                }
                else {
                  uVar5 = 0x3ff0000000000000;
                }
                *(undefined8 *)((int)pdVar9 + ((int)local_8 - (int)local_420[1])) = uVar5;
                pdVar9 = pdVar9 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          else if ((uVar14 == 0x20400000) && (uVar15 != 0)) {
            pdVar9 = local_420[1];
            do {
              *(double *)((int)pdVar9 + ((int)local_8 - (int)local_420[1])) =
                   *(double *)(((int)local_420[0] - (int)local_420[1]) + (int)pdVar9) + *pdVar9;
              pdVar9 = pdVar9 + 1;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
        else if (uVar14 == 0x20600000) {
          if (uVar15 != 0) {
            pdVar9 = local_420[1];
            do {
              fVar16 = (float10)fpatan((float10)*(double *)
                                                 (((int)local_420[0] - (int)local_420[1]) +
                                                 (int)pdVar9),(float10)*pdVar9);
              *(double *)((int)pdVar9 + ((int)local_8 - (int)local_420[1])) = (double)fVar16;
              pdVar9 = pdVar9 + 1;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
        else if (uVar14 == 0x30000000) {
          if (uVar15 != 0) {
            pdVar9 = local_420[1];
            do {
              if (*(double *)(((int)local_420[0] - (int)local_420[1]) + (int)pdVar9) < 0.0) {
                dVar3 = *(double *)((local_418 - (int)local_420[1]) + (int)pdVar9);
              }
              else {
                dVar3 = *pdVar9;
              }
              *(double *)((int)pdVar9 + ((int)local_8 - (int)local_420[1])) = dVar3;
              pdVar9 = pdVar9 + 1;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
        else if (uVar14 == 0x50000000) {
          *local_8 = 0.0;
          pdVar9 = local_8;
          if (uVar15 != 0) {
            iVar6 = (int)local_420[0] - (int)local_420[1];
            pdVar10 = local_420[1];
            do {
              pdVar1 = (double *)(iVar6 + (int)pdVar10);
              dVar3 = *pdVar10;
              pdVar10 = pdVar10 + 1;
              uVar15 = uVar15 - 1;
              *pdVar9 = *pdVar1 * dVar3 + *pdVar9;
            } while (uVar15 != 0);
          }
        }
        else if (uVar14 == 0x50200000) {
          FUN_005f63fa(uVar15,local_420,local_8);
        }
        else if (uVar14 == 0x70e00000) {
          *local_8 = 0.0;
          pdVar9 = local_8;
          local_10 = local_10 >> 1;
          uVar15 = 0;
          if (local_10 != 0) {
            ppdVar13 = local_420 + local_10;
            do {
              ppdVar2 = local_420 + uVar15;
              pdVar10 = *ppdVar13;
              uVar15 = uVar15 + 1;
              ppdVar13 = ppdVar13 + 1;
              *pdVar9 = **ppdVar2 * *pdVar10 + *pdVar9;
            } while (uVar15 < local_10);
          }
        }
      }
      local_c = local_c + 1;
    } while (local_c < local_20);
  }
  return 0;
}

