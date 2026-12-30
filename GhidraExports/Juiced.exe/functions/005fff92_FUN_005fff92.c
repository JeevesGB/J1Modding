// FUN_005fff92 at 005fff92

undefined4 __thiscall FUN_005fff92(int param_1,uint param_2,double *param_3)

{
  double dVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  float10 fVar12;
  undefined4 uVar13;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  undefined8 local_10;
  int local_8;
  
  iVar5 = *(int *)(param_1 + 8);
  puVar2 = *(uint **)(*(int *)(iVar5 + 0x14) + param_2 * 4);
  if ((*puVar2 & 0x100) != 0) {
    if (param_3 == (double *)0x0) {
      return 0;
    }
    *param_3 = *(double *)(puVar2 + 8);
    dVar1 = *(double *)(puVar2 + 10);
LAB_005fffd8:
    param_3[1] = dVar1;
    return 0;
  }
  if ((char)*puVar2 < '\0') {
    if (param_3 == (double *)0x0) {
      return 0;
    }
    *param_3 = *(double *)(puVar2 + 8);
    dVar1 = *(double *)(puVar2 + 8);
    goto LAB_005fffd8;
  }
  local_38 = *(double *)(param_1 + 0xa8);
  local_30 = *(double *)(param_1 + 0xa0);
  local_8 = param_1;
  if (puVar2[2] == 0xffffffff) {
    if (((*(byte *)(*(int *)(*(int *)(iVar5 + 0x10) + puVar2[1] * 4) + 4) & 2) != 0) &&
       (puVar2[0x12] != 0xffffffff)) {
      puVar4 = *(uint **)(*(int *)(iVar5 + 0x18) + puVar2[0x12] * 4);
      uVar6 = *puVar4;
      uVar10 = puVar2[4];
      if ((uVar6 & 0xf0000000) == 0x10000000) {
        uVar6 = uVar6 & 0xfff00000;
        if (((((uVar6 != 0x10f00000) && (uVar6 != 0x11000000)) && (uVar6 != 0x11100000)) &&
            ((uVar6 != 0x11200000 && (uVar6 != 0x11300000)))) &&
           ((uVar6 != 0x11400000 && (uVar6 != 0x11500000)))) {
          iVar5 = FUN_005fff92(*(undefined4 *)(puVar4[2] + uVar10 * 4),&local_28);
          if (iVar5 < 0) goto LAB_00600a50;
          uVar6 = *puVar4 & 0xfff00000;
          uVar11 = SUB84(local_28,0);
          uVar13 = (undefined4)((ulonglong)local_28 >> 0x20);
          if (uVar6 < 0x10700001) {
            if (uVar6 == 0x10700000) {
              if (local_28 < 0.0) goto LAB_00600ab8;
              local_38 = 1.0 / SQRT(local_20);
              fVar12 = (float10)1.0 / SQRT((float10)local_28);
            }
            else if (uVar6 == 0x10000000) {
LAB_0060089b:
              local_38 = local_28;
LAB_006008e8:
              fVar12 = (float10)local_20;
            }
            else if (uVar6 == 0x10100000) {
              local_38 = -local_20;
              fVar12 = -(float10)local_28;
            }
            else if (uVar6 == 0x10200000) {
              if (0.0 <= local_28) {
                if (local_28 == 0.0) {
                  local_38 = 0.0;
                }
                else {
                  local_38 = local_28 + *(double *)(local_8 + 0xb0);
                }
              }
              else {
                local_38 = local_28 - *(double *)(local_8 + 0xb0);
              }
              if (0.0 <= local_20) {
                if (local_20 == 0.0) goto LAB_00600a2c;
                fVar12 = (float10)local_20 + (float10)*(double *)(local_8 + 0xb0);
              }
              else {
                fVar12 = (float10)local_20 - (float10)*(double *)(local_8 + 0xb0);
              }
            }
            else if (uVar6 == 0x10300000) {
              if ((local_28 <= 0.0) && (0.0 <= local_20)) goto LAB_00600ab8;
              local_38 = 1.0 / local_20;
              fVar12 = (float10)1 / (float10)local_28;
            }
            else {
              if (uVar6 == 0x10400000) {
                if (local_28 != local_20) goto LAB_006005dc;
                iVar5 = thunk_FUN_0041d06a(uVar11,uVar13);
                if (iVar5 != 0) {
                  fVar12 = (float10)thunk_FUN_0040ae67(SUB84(local_20,0),
                                                       (int)((ulonglong)local_20 >> 0x20));
                  fVar12 = (float10)local_28 - fVar12;
                  goto LAB_00600a9b;
                }
                goto LAB_006003d6;
              }
              if (uVar6 == 0x10500000) {
                fVar12 = (float10)FUN_006b1240();
LAB_006009da:
                local_38 = (double)fVar12;
                fVar12 = (float10)FUN_006b1240();
              }
              else {
                if (uVar6 != 0x10600000) goto LAB_00600ab8;
                if (local_28 <= 0.0) {
                  local_38 = *(double *)(local_8 + 0xa8);
                }
                else {
                  local_38 = (local_28 * 0.6931471805599453) / 1.3862943611198906;
                }
                if (0.0 < local_20) {
                  fVar12 = ((float10)0.6931471805599453 * (float10)local_20) /
                           ((float10)0.6931471805599453 * (float10)2.0);
                }
                else {
                  fVar12 = (float10)*(double *)(local_8 + 0xa8);
                }
              }
            }
            goto LAB_00600ab5;
          }
          if (uVar6 == 0x10800000) {
            if ((local_28 != local_20) ||
               (iVar5 = thunk_FUN_0041d06a(uVar11,uVar13), dVar1 = local_28, iVar5 == 0)) {
LAB_00600aaa:
              local_38 = -1.0;
              goto LAB_00600ab0;
            }
LAB_00600a99:
            fVar12 = (float10)fsin((float10)dVar1);
          }
          else {
            if (uVar6 != 0x10900000) {
              if (uVar6 == 0x10a00000) {
                if ((local_28 < -1.0) || (local_20 < 1.0 == (local_20 == 1.0))) goto LAB_0060048d;
                fVar12 = (float10)FUN_006b1690();
                local_38 = (double)fVar12;
                fVar12 = (float10)FUN_006b1690();
              }
              else if (uVar6 == 0x10b00000) {
                if ((local_28 < -1.0) || (local_20 < 1.0 == (local_20 == 1.0))) {
                  local_38 = 0.0;
                  goto LAB_006006dd;
                }
                fVar12 = (float10)FUN_006b1010();
                local_38 = (double)fVar12;
                fVar12 = (float10)FUN_006b1010();
              }
              else {
                if (uVar6 != 0x10c00000) {
                  if ((((uVar6 == 0x10d00000) || (uVar6 == 0x10e00000)) && (local_28 == local_20))
                     && (iVar5 = thunk_FUN_0041d06a(uVar11,uVar13), iVar5 != 0)) goto LAB_006003d6;
                  goto LAB_00600ab8;
                }
                if ((local_28 == local_20) &&
                   (iVar5 = thunk_FUN_0041d06a(uVar11,uVar13), iVar5 != 0)) {
                  fVar12 = (float10)1;
                  local_18 = local_28;
                  goto LAB_0060040f;
                }
LAB_0060048d:
                local_38 = -1.5707963705062866;
                fVar12 = (float10)1.5707963705062866;
              }
              goto LAB_00600ab5;
            }
            if ((local_28 != local_20) ||
               (iVar5 = thunk_FUN_0041d06a(uVar11,uVar13), dVar1 = local_28, iVar5 == 0))
            goto LAB_00600aaa;
LAB_00600aa6:
            fVar12 = (float10)fcos((float10)dVar1);
          }
LAB_00600a9b:
          local_30 = (double)fVar12;
          local_38 = (double)fVar12;
        }
      }
      else if ((uVar6 & 0xf0000000) == 0x20000000) {
        if ((uVar6 & 0xfff00000) != 0x20900000) {
          iVar5 = FUN_005fff92(*(undefined4 *)(puVar4[2] + uVar10 * 4),&local_18);
          if ((iVar5 < 0) ||
             (iVar5 = FUN_005fff92(*(undefined4 *)(puVar4[2] + (puVar4[3] + uVar10) * 4),&local_28),
             iVar5 < 0)) goto LAB_00600a50;
          uVar6 = *puVar4 & 0xfff00000;
          if (uVar6 < 0x20400001) {
            if (uVar6 == 0x20400000) {
              local_38 = local_28 + local_18;
              fVar12 = (float10)local_20 + (float10)local_10;
            }
            else {
              if (uVar6 == 0x20000000) {
                local_38 = local_28;
                if (local_18 < local_28) {
                  local_38 = local_18;
                }
                if (local_20 <= local_10) goto LAB_006008e8;
              }
              else {
                if (uVar6 != 0x20100000) {
                  if (uVar6 == 0x20200000) {
                    if (local_18 < local_20) {
                      if (local_10 < local_28) goto LAB_006005b7;
LAB_006005dc:
                      local_38 = 0.0;
                      goto LAB_00600ab0;
                    }
                  }
                  else {
                    if (uVar6 != 0x20300000) goto LAB_00600ab8;
                    if (local_28 <= local_10) {
                      if (local_18 < local_20) goto LAB_006005dc;
                      goto LAB_006005b7;
                    }
                  }
                  goto LAB_006003d6;
                }
                local_38 = local_18;
                if (local_18 <= local_28) {
LAB_00600669:
                  local_38 = local_28;
                }
LAB_0060066c:
                if (local_10 <= local_20) goto LAB_006008e8;
              }
              fVar12 = (float10)local_10;
            }
LAB_00600ab5:
            local_30 = (double)fVar12;
          }
          else if (uVar6 == 0x20500000) {
            FUN_005ffeef(&local_38,&local_18,&local_28,*puVar2);
          }
          else {
            if (uVar6 == 0x20600000) {
              if ((((local_18 == local_10) &&
                   (iVar5 = thunk_FUN_0041d06a(SUB84(local_18,0),(int)((ulonglong)local_18 >> 0x20))
                   , iVar5 != 0)) && (local_28 == local_20)) &&
                 (iVar5 = thunk_FUN_0041d06a(SUB84(local_28,0),(int)((ulonglong)local_28 >> 0x20)),
                 iVar5 != 0)) {
                fVar12 = (float10)local_28;
LAB_0060040f:
                fVar12 = (float10)fpatan((float10)local_18,fVar12);
                goto LAB_00600a9b;
              }
              local_38 = -3.1415927410125732;
LAB_006006dd:
              fVar12 = (float10)3.1415927410125732;
              goto LAB_00600ab5;
            }
            if ((uVar6 == 0x20700000) || (uVar6 == 0x20800000)) {
              local_38 = local_18;
              if (local_28 <= local_18) goto LAB_00600669;
              goto LAB_0060066c;
            }
          }
        }
      }
      else {
        uVar9 = uVar6 & 0xfff00000;
        if (uVar9 == 0x50000000) {
          local_38 = 0.0;
          local_10 = (double)(CONCAT44(uVar6,(undefined4)local_10) & 0xfffffffffffff);
          local_30 = 0.0;
          uVar10 = 0;
          if ((uVar6 & 0xfffff) != 0) {
            param_2 = (uVar6 & 0xfffff) << 2;
            do {
              iVar5 = FUN_005fff92(*(undefined4 *)(puVar4[2] + uVar10 * 4),&local_28);
              if ((iVar5 < 0) ||
                 (iVar5 = FUN_005fff92(*(undefined4 *)(param_2 + puVar4[2]),&local_48), iVar5 < 0))
              goto LAB_00600a50;
              FUN_005ffeef(&local_58,&local_28,&local_48,*puVar2);
              local_38 = local_58 + local_38;
              param_2 = param_2 + 4;
              uVar10 = uVar10 + 1;
              local_30 = local_50 + local_30;
            } while (uVar10 < local_10._4_4_);
          }
        }
        else {
          if (uVar9 == 0x30000000) {
            uVar6 = puVar4[2];
            iVar5 = *(int *)(uVar6 + uVar10 * 4);
            iVar3 = *(int *)(uVar6 + (uVar10 + puVar4[3] * 2) * 4);
            local_10 = (double)CONCAT44(*(undefined4 *)(uVar6 + (puVar4[3] + uVar10) * 4),
                                        (undefined4)local_10);
            iVar7 = FUN_005fff92(iVar5,&local_58);
            if (-1 < iVar7) {
              iVar7 = FUN_005fff92(local_10._4_4_,&local_28);
              if ((-1 < iVar7) && (iVar7 = FUN_005fff92(iVar3,&local_48), -1 < iVar7)) {
                if ((*puVar4 & 0xfff00000) == 0x30000000) {
                  if (iVar5 == local_10._4_4_) {
                    if (local_28 < 0.0) {
                      local_28 = 0.0;
                    }
                    if (local_20 < 0.0) {
                      local_20 = 0.0;
                    }
                  }
                  if (iVar5 == iVar3) {
                    if (0.0 < local_48) {
                      local_48 = 0.0;
                    }
                    fVar12 = (float10)local_40;
                    if ((float10)0.0 < fVar12) {
                      fVar12 = (float10)0;
                    }
                  }
                  else {
                    fVar12 = (float10)local_40;
                  }
                  if (0.0 <= local_58) goto LAB_0060089b;
                  if (0.0 <= local_50) {
                    local_38 = local_48;
                    if (local_28 < local_48) {
                      local_38 = local_28;
                    }
                    if (fVar12 < (float10)local_20) goto LAB_006008e8;
                  }
                  else {
                    local_38 = local_48;
                  }
                  goto LAB_00600ab5;
                }
                goto LAB_00600ab8;
              }
            }
            goto LAB_00600a50;
          }
          if (uVar9 == 0x50100000) {
            if (uVar10 != 0) {
              if (uVar10 == 1) {
                iVar5 = FUN_005fff92(*(undefined4 *)puVar4[2],&local_48);
                if (iVar5 < 0) goto LAB_00600a50;
                if (local_48 <= 0.0) {
                  local_38 = 0.0;
                  if (local_40 < 0.0 != (local_40 == 0.0)) goto LAB_00600a2c;
                }
                else {
                  local_38 = local_48;
                }
                fVar12 = (float10)local_40;
                goto LAB_00600ab5;
              }
              if (uVar10 == 2) {
                iVar5 = FUN_005fff92(*(undefined4 *)puVar4[2],&local_48);
                if (-1 < iVar5) {
                  if (local_40 < 0.0 != (local_40 == 0.0)) {
LAB_006003d6:
                    local_38 = 0.0;
LAB_00600a2c:
                    fVar12 = (float10)0;
                    goto LAB_00600ab5;
                  }
                  iVar5 = FUN_005fff92(*(undefined4 *)(puVar4[2] + 4),&local_28);
                  if (-1 < iVar5) {
                    if (local_20 < 0.0 != (local_20 == 0.0)) goto LAB_006003d6;
                    iVar5 = FUN_005fff92(*(undefined4 *)(puVar4[2] + 0xc),&local_58);
                    if (-1 < iVar5) {
                      fVar12 = (float10)FUN_006b1240();
                      local_10 = local_50;
                      if (local_20 < 1.0) {
                        local_10 = local_58;
                      }
                      goto LAB_006009da;
                    }
                  }
                }
LAB_00600a50:
                local_38 = *(double *)(local_8 + 0xa8);
                uVar11 = 0x80004005;
                local_30 = *(double *)(local_8 + 0xa0);
                goto LAB_00600aba;
              }
              if (uVar10 != 3) goto LAB_00600ab8;
            }
LAB_006005b7:
            local_38 = 1.0;
LAB_00600ab0:
            fVar12 = (float10)1;
            goto LAB_00600ab5;
          }
          if (uVar9 == 0x50300000) {
            iVar5 = FUN_005fff92(*(undefined4 *)puVar4[2],&local_48);
            if (iVar5 < 0) goto LAB_00600a50;
            if ((local_48 != local_40) ||
               (iVar5 = thunk_FUN_0041d06a(SUB84(local_48,0),(int)((ulonglong)local_48 >> 0x20)),
               iVar5 == 0)) goto LAB_00600aaa;
            dVar1 = local_48;
            if (uVar10 == 0) goto LAB_00600aa6;
            if (uVar10 == 1) goto LAB_00600a99;
          }
        }
      }
    }
  }
  else {
    iVar5 = FUN_00601854(puVar2[2],&local_20);
    if (-1 < iVar5) {
      iVar5 = __ftol();
      uVar6 = *(uint *)(*(int *)(param_1 + 8) + 8);
      param_2 = 0;
      local_10 = (double)CONCAT44(uVar6,(undefined4)local_10);
      if (uVar6 != 0) {
        piVar8 = *(int **)(*(int *)(param_1 + 8) + 0x14);
        do {
          iVar3 = *piVar8;
          if ((((*(uint *)(iVar3 + 4) == puVar2[1]) && (*(int *)(iVar3 + 8) == -1)) &&
              (*(int *)(iVar3 + 0xc) == iVar5 + puVar2[3])) &&
             (*(uint *)(iVar3 + 0x10) == puVar2[4])) {
            iVar5 = FUN_005fff92(param_2,&local_38);
            if (iVar5 < 0) goto LAB_00600a50;
            break;
          }
          param_2 = param_2 + 1;
          piVar8 = piVar8 + 1;
        } while (param_2 < uVar6);
      }
    }
  }
LAB_00600ab8:
  uVar11 = 0;
LAB_00600aba:
  if ((*puVar2 & 4) == 0) {
    if (0.0 <= local_38) {
      *puVar2 = *puVar2 | 4;
    }
  }
  else {
    if (0.0 > local_38 || local_38 == 0.0) {
      local_38 = 0.0;
    }
    if (local_30 <= 0.0) {
      local_30 = 0.0;
    }
  }
  if ((*puVar2 & 8) == 0) {
    if (local_30 < 0.0 != (local_30 == 0.0)) {
      *puVar2 = *puVar2 | 8;
    }
  }
  else {
    if (0.0 <= local_38) {
      local_38 = 0.0;
    }
    if (0.0 <= local_30) {
      local_30 = 0.0;
    }
  }
  if ((*puVar2 & 0x10) == 0) {
    if ((-1.0 <= local_38) && (local_30 < 1.0 != (local_30 == 1.0))) {
      *puVar2 = *puVar2 | 0x10;
    }
  }
  else {
    if (-1.0 > local_38 || local_38 == -1.0) {
      local_38 = -1.0;
    }
    if (local_30 <= -1.0) {
      local_30 = -1.0;
    }
    if (1.0 <= local_38) {
      local_38 = 1.0;
    }
    if (1.0 <= local_30) {
      local_30 = 1.0;
    }
  }
  if ((local_38 == local_30) &&
     (iVar5 = thunk_FUN_0041d06a(SUB84(local_38,0),(int)((ulonglong)local_38 >> 0x20)), iVar5 != 0))
  {
    *(byte *)puVar2 = (byte)*puVar2 | 0x80;
    if ((local_38 == 0.0) || (local_38 == 1.0)) {
      *puVar2 = *puVar2 | 1;
    }
    iVar5 = __ftol();
    if (ABS(local_38 - (double)iVar5) < 1e-06) {
      *puVar2 = *puVar2 | 2;
    }
  }
  *(double *)(puVar2 + 8) = local_38;
  *(byte *)((int)puVar2 + 1) = *(byte *)((int)puVar2 + 1) | 1;
  *(double *)(puVar2 + 10) = local_30;
  if (param_3 != (double *)0x0) {
    *param_3 = local_38;
    param_3[1] = local_30;
    return uVar11;
  }
  return uVar11;
}

