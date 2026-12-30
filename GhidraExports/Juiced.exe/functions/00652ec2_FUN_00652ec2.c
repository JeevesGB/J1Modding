// FUN_00652ec2 at 00652ec2

undefined4 __thiscall FUN_00652ec2(int param_1,uint *param_2,int param_3,int param_4,uint param_5)

{
  uint **ppuVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  ushort uVar18;
  float10 fVar19;
  float10 fVar20;
  double dVar21;
  undefined8 uVar22;
  undefined8 uStack_50;
  uint *apuStack_48 [5];
  uint *puStack_34;
  uint *puStack_30;
  uint *local_2c;
  uint local_28;
  int iStack_24;
  uint *local_20;
  int local_1c;
  uint *local_18;
  uint *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_2c = (uint *)*param_2;
  iVar9 = *(int *)(param_1 + 0x14);
  puVar8 = *(uint **)(*(int *)(iVar9 + param_4 * 4) + 0x30);
  puVar11 = *(uint **)(*(int *)(iVar9 + param_5 * 4) + 0x30);
  puVar14 = *(uint **)(iVar9 + param_3 * 4);
  local_20 = *(uint **)(iVar9 + (int)puVar8 * 4);
  local_18 = *(uint **)(iVar9 + (int)puVar11 * 4);
  uVar12 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + puVar14[1] * 4) + 4);
  if ((uVar12 & 1) == 0) {
    return 0;
  }
  if ((uVar12 & 0x1000) != 0) {
    return 0;
  }
  uVar12 = *local_20;
  uVar16 = *local_18;
  local_8 = uVar12 & 0x1f;
  local_c = uVar16 & 0x1f;
  uVar3 = *puVar14;
  local_28 = uVar3 & 0x40;
  if (((uVar3 & 0xe000000) == 0) &&
     (((((uVar15 = (uint)local_2c & 0xfff00000, uVar15 == 0x20000000 || (uVar15 == 0x20100000)) ||
        (uVar15 == 0x20400000)) || ((uVar15 == 0x20700000 || (uVar15 == 0x20800000)))) ||
      (uVar15 == 0x20900000)))) {
    uVar13 = uVar16 | uVar12;
    uVar15 = 0x8000000;
    if ((((uVar13 & 0x8000000) != 0) || (uVar15 = 0x4000000, (uVar13 & 0x4000000) != 0)) ||
       (uVar15 = 0x2000000, (uVar13 & 0x2000000) != 0)) {
      *puVar14 = uVar3 | uVar15;
    }
  }
  if (((*local_18 | *local_20) & 0x40) != 0) {
    uVar3 = (uint)local_2c & 0xfff00000;
    if (uVar3 < 0x20600001) {
      if (((uVar3 == 0x20600000) || (uVar3 == 0x20000000)) ||
         ((uVar3 == 0x20100000 || ((uVar3 == 0x20400000 || (uVar3 == 0x20500000)))))) {
LAB_00653001:
        *puVar14 = *puVar14 | 0x40;
      }
    }
    else if (((uVar3 == 0x20700000) || (uVar3 == 0x20800000)) || (uVar3 == 0x20900000))
    goto LAB_00653001;
  }
  local_10 = (uint)local_2c & 0xfff00000;
  if (local_10 < 0x20400001) {
    if (local_10 == 0x20400000) {
      uVar3 = local_c & local_8 & 0xe;
    }
    else if (local_10 == 0x20000000) {
      uVar3 = (local_8 | 8) & local_c | uVar12 & 8;
    }
    else {
      if (local_10 != 0x20100000) {
        if ((local_10 == 0x20200000) || (local_10 == 0x20300000)) {
          *puVar14 = *puVar14 | 0x17;
        }
        goto LAB_00653194;
      }
      uVar3 = (local_8 | 4) & local_c | uVar12 & 4;
    }
LAB_00653092:
    *puVar14 = *puVar14 | uVar3;
  }
  else if (local_10 == 0x20500000) {
    *puVar14 = *puVar14 | local_c & local_8 & 3;
    apuStack_48[4] = (uint *)(uVar12 & 4);
    if (((apuStack_48[4] != (uint *)0x0) && ((uVar16 & 4) != 0)) ||
       (((uVar12 & 8) != 0 && ((uVar16 & 8) != 0)))) {
      *puVar14 = *puVar14 | 4;
    }
    if (((apuStack_48[4] != (uint *)0x0) && ((uVar16 & 8) != 0)) ||
       (((uVar12 & 8) != 0 && ((uVar16 & 4) != 0)))) {
      *puVar14 = *puVar14 | 8;
    }
    if (local_20 == local_18) {
      *puVar14 = *puVar14 | 4;
    }
    else if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + local_20[1] * 4) + 4) & 2) == 0) ||
            (puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + local_20[0x12] * 4),
            (*puVar5 & 0xfff00000) != 0x10100000)) {
      if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + local_18[1] * 4) + 4) & 2) != 0) &&
         ((puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + local_18[0x12] * 4),
          (*puVar5 & 0xfff00000) == 0x10100000 && (uVar3 = 0, puVar5[3] != 0)))) {
        puVar7 = (uint *)puVar5[4];
        do {
          if ((uint *)*puVar7 == puVar11) break;
          uVar3 = uVar3 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar3 < puVar5[3]);
        if (uVar3 < puVar5[3]) {
          bVar17 = *(uint **)(puVar5[2] + uVar3 * 4) == puVar8;
          goto LAB_0065318f;
        }
      }
    }
    else {
      uVar3 = 0;
      if (puVar5[3] != 0) {
        puVar7 = (uint *)puVar5[4];
        do {
          if ((uint *)*puVar7 == puVar8) break;
          uVar3 = uVar3 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar3 < puVar5[3]);
        if (uVar3 < puVar5[3]) {
          bVar17 = *(uint **)(puVar5[2] + uVar3 * 4) == puVar11;
LAB_0065318f:
          if (bVar17) {
            *puVar14 = *puVar14 | 8;
          }
        }
      }
    }
  }
  else if (((local_10 == 0x20700000) || (local_10 == 0x20800000)) || (local_10 == 0x20900000)) {
    uVar3 = local_c & local_8;
    goto LAB_00653092;
  }
LAB_00653194:
  local_1c = param_1;
  local_14 = puVar14;
  if (local_28 == 0) {
    if (((uVar12 & 4) != 0) && ((uVar16 & 8) != 0)) {
      uVar4 = FUN_0041c39b();
      return uVar4;
    }
    if ((((uVar12 & 8) != 0) && ((uVar16 & 4) != 0)) &&
       ((puVar5 = puVar8, local_10 == 0x20000000 || (puVar5 = puVar11, local_10 == 0x20100000))))
    goto LAB_00653927;
  }
  iStack_24 = *(int *)(param_1 + 0x10);
  apuStack_48[4] = *(uint **)(*(int *)(iStack_24 + local_20[1] * 4) + 4);
  uVar3 = (uint)apuStack_48[4] & 0x100;
  if ((((uVar3 != 0) && (local_20[2] == 0xffffffff)) &&
      ((*(uint *)(*(int *)(iStack_24 + local_18[1] * 4) + 4) & 0x100) != 0)) &&
     (local_18[2] == 0xffffffff)) {
    fVar19 = (float10)*(double *)(local_20 + 8);
    dVar21 = *(double *)(local_18 + 8);
    if (local_10 == 0x20000000) {
      if ((float10)dVar21 <= fVar19) {
LAB_006532f0:
        fVar19 = (float10)dVar21;
      }
    }
    else {
      if (local_10 != 0x20100000) {
        if (local_10 == 0x20200000) {
          if (fVar19 < (float10)dVar21) goto LAB_006534f3;
        }
        else {
          if (local_10 != 0x20300000) {
            if (local_10 == 0x20400000) {
              fVar19 = fVar19 + (float10)dVar21;
            }
            else if (local_10 == 0x20500000) {
              fVar19 = fVar19 * (float10)dVar21;
            }
            else {
              if (local_10 != 0x20600000) {
                return 0;
              }
              fVar19 = (float10)fpatan(fVar19,(float10)dVar21);
            }
            goto LAB_006532f5;
          }
          if ((float10)dVar21 <= fVar19) goto LAB_006534f3;
        }
        goto LAB_006533c7;
      }
      if (fVar19 < (float10)dVar21) goto LAB_006532f0;
    }
    goto LAB_006532f5;
  }
  if ((local_28 == 0) &&
     (((uVar3 != 0 && (local_20[2] == 0xffffffff)) ||
      (((*(uint *)(*(int *)(iStack_24 + local_18[1] * 4) + 4) & 0x100) != 0 &&
       (local_18[2] == 0xffffffff)))))) {
    if ((uVar3 == 0) || (local_20[2] != 0xffffffff)) {
      dVar21 = *(double *)(local_18 + 8);
      uVar12 = local_8;
      puVar5 = puVar8;
    }
    else {
      dVar21 = *(double *)(local_20 + 8);
      uVar12 = local_c;
      puVar5 = puVar11;
    }
    fVar19 = (float10)dVar21;
    if (local_10 == 0x20000000) {
      if (((float10)1.0 <= fVar19) && ((uVar12 & 1) != 0)) goto LAB_0065360f;
      if (fVar19 < (float10)0.0 == (fVar19 == (float10)0.0)) {
        return 0;
      }
      if ((uVar12 & 4) == 0) {
        return 0;
      }
    }
    else if (local_10 == 0x20100000) {
      if ((fVar19 < (float10)1.0) || ((uVar12 & 1) == 0)) {
        if (fVar19 < (float10)0.0 == (fVar19 == (float10)0.0)) {
          return 0;
        }
        uVar12 = uVar12 & 4;
LAB_00653538:
        if (uVar12 == 0) {
          return 0;
        }
LAB_0065360f:
        puVar14[0xc] = (uint)puVar5;
        return 0;
      }
    }
    else {
      if (local_10 != 0x20200000) {
        if (local_10 == 0x20300000) {
          fVar20 = (float10)0.0;
          if (puVar5 == puVar11) {
            if ((fVar19 >= fVar20) || ((uVar12 & 4) == 0)) {
              if ((fVar19 < (float10)0.0) || ((uVar12 & 8) == 0)) {
                uVar18 = (ushort)(fVar19 < (float10)1.0) << 8;
                goto LAB_006535b8;
              }
              goto LAB_006534f3;
            }
          }
          else {
            if ((fVar19 < fVar20 != (fVar19 == fVar20)) && ((uVar12 & 4) != 0)) goto LAB_006534f3;
            if (((fVar19 <= (float10)0.0) || ((uVar12 & 8) == 0)) &&
               ((fVar19 <= (float10)1.0 || ((uVar12 & 1) == 0)))) {
              fVar20 = (float10)1.0;
              goto LAB_00653524;
            }
          }
          goto LAB_006533c7;
        }
        if (local_10 == 0x20400000) {
          if (fVar19 != (float10)0.0) {
            return 0;
          }
          goto LAB_0065360f;
        }
        if (local_10 != 0x20500000) {
          if (local_10 != 0x20600000) {
            return 0;
          }
          if (fVar19 != (float10)0.0) {
            return 0;
          }
          if (puVar5 != puVar8) {
            return 0;
          }
          goto LAB_006533c7;
        }
        if (fVar19 == (float10)0.0) goto LAB_006533c7;
        if (fVar19 == (float10)1.0) goto LAB_0065360f;
        if (fVar19 != (float10)0.5) {
          return 0;
        }
        iVar9 = *(int *)(param_1 + 0x14);
        iVar10 = *(int *)(iVar9 + (int)puVar5 * 4);
        if ((*(byte *)(*(int *)(iStack_24 + *(int *)(iVar10 + 4) * 4) + 4) & 2) == 0) {
          return 0;
        }
        puVar8 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar10 + 0x48) * 4);
        if ((*puVar8 & 0xfff00000) != 0x20400000) {
          return 0;
        }
        uVar12 = puVar8[3];
        uVar16 = 0;
        if (uVar12 != 0) {
          puVar11 = (uint *)puVar8[4];
          do {
            if ((uint *)*puVar11 == puVar5) break;
            uVar16 = uVar16 + 1;
            puVar11 = puVar11 + 1;
          } while (uVar16 < uVar12);
        }
        if (uVar12 <= uVar16) {
          return 0;
        }
        uVar3 = puVar8[2];
        if (*(int *)(uVar3 + uVar16 * 4) != *(int *)(uVar3 + (uVar12 + uVar16) * 4)) {
          return 0;
        }
        iVar10 = *(int *)(uVar16 * 4 + uVar3);
LAB_00653483:
        puVar11 = *(uint **)(*(int *)(iVar9 + iVar10 * 4) + 0x30);
        goto LAB_00653e30;
      }
      fVar20 = (float10)0.0;
      if (puVar5 == puVar11) {
        if ((fVar19 < fVar20) && ((uVar12 & 4) != 0)) {
LAB_006534f3:
          fVar19 = (float10)1;
          goto LAB_006532f5;
        }
        if (((fVar19 < (float10)0.0) || ((uVar12 & 8) == 0)) &&
           ((fVar19 < (float10)1.0 || ((uVar12 & 1) == 0)))) {
          fVar20 = (float10)0.0;
LAB_00653524:
          if (fVar19 != fVar20) {
            return 0;
          }
          uVar12 = uVar12 & 1;
          goto LAB_00653538;
        }
      }
      else if ((fVar19 < fVar20 == (fVar19 == fVar20)) || ((uVar12 & 4) == 0)) {
        if ((fVar19 <= (float10)0.0) || ((uVar12 & 8) == 0)) {
          uVar18 = (ushort)(fVar19 < (float10)1.0) << 8 | (ushort)(fVar19 == (float10)1.0) << 0xe;
LAB_006535b8:
          if (uVar18 != 0) {
            return 0;
          }
          if ((uVar12 & 1) == 0) {
            return 0;
          }
        }
        goto LAB_006534f3;
      }
LAB_006533c7:
      fVar19 = (float10)0;
    }
LAB_006532f5:
    dVar21 = (double)fVar19;
  }
  else {
    if (local_20 != local_18) {
LAB_00653681:
      uVar12 = 0;
      if (local_28 != 0) {
        return 0;
      }
      uVar3 = 0;
      if (local_10 == 0x20400000) {
        if ((((*(byte *)(*(int *)(iStack_24 + local_18[1] * 4) + 4) & 2) != 0) &&
            (puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + local_18[0x12] * 4),
            (*puVar5 & 0xfff00000) == 0x10100000)) && (puVar5[3] != 0)) {
          puVar7 = (uint *)puVar5[4];
          do {
            if ((uint *)*puVar7 == puVar11) break;
            uVar12 = uVar12 + 1;
            puVar7 = puVar7 + 1;
          } while (uVar12 < puVar5[3]);
          if ((uVar12 < puVar5[3]) && (puVar8 == *(uint **)(puVar5[2] + uVar12 * 4)))
          goto LAB_00653732;
        }
        if ((((uint)apuStack_48[4] & 2) != 0) &&
           ((puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + local_20[0x12] * 4),
            (*puVar5 & 0xfff00000) == 0x10100000 && (uVar12 = 0, puVar5[3] != 0)))) {
          puVar7 = (uint *)puVar5[4];
          do {
            if ((uint *)*puVar7 == puVar8) break;
            uVar12 = uVar12 + 1;
            puVar7 = puVar7 + 1;
          } while (uVar12 < puVar5[3]);
          if ((uVar12 < puVar5[3]) && (puVar11 == *(uint **)(puVar5[2] + uVar12 * 4)))
          goto LAB_00653732;
        }
        local_8 = 0;
        local_28 = 0;
        do {
          local_2c = puVar11;
          puStack_30 = puVar8;
          if ((local_8 & 4) != 0) {
            local_2c = puVar8;
            puStack_30 = puVar11;
          }
          apuStack_48[1] = (uint *)(local_8 & 2);
          if (apuStack_48[1] == (uint *)0x0) {
LAB_006537f9:
            iVar9 = *(int *)(*(int *)(param_1 + 0x14) + (int)puStack_30 * 4);
            if (((*(byte *)(*(int *)(iStack_24 + *(int *)(iVar9 + 4) * 4) + 4) & 2) != 0) &&
               (puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x48) * 4),
               (*puVar5 & 0xfff00000) == 0x20400000)) {
              uVar12 = puVar5[3];
              uVar3 = 0;
              if (uVar12 != 0) {
                puVar7 = (uint *)puVar5[4];
                do {
                  if (puStack_30 == (uint *)*puVar7) {
                    uVar15 = puVar5[2];
                    if ((local_8 & 1) == 0) {
                      iVar9 = *(int *)(uVar15 + (uVar3 + uVar12) * 4);
                    }
                    else {
                      iVar9 = *(int *)(uVar15 + uVar3 * 4);
                      uVar3 = uVar3 + uVar12;
                    }
                    apuStack_48[4] =
                         *(uint **)(*(int *)(*(int *)(param_1 + 0x14) + iVar9 * 4) + 0x30);
                    uStack_50 = (ulonglong)
                                *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                  *(int *)(uVar15 + uVar3 * 4) * 4) + 0x30) << 0x20;
                    break;
                  }
                  uVar3 = uVar3 + 1;
                  puVar7 = puVar7 + 1;
                } while (uVar3 < uVar12);
              }
              if (apuStack_48[1] == (uint *)0x0) {
                iVar9 = *(int *)(*(int *)(param_1 + 0x14) + (int)apuStack_48[4] * 4);
                if (((*(byte *)(*(int *)(iStack_24 + *(int *)(iVar9 + 4) * 4) + 4) & 2) == 0) ||
                   (puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x48) * 4),
                   (*puVar5 & 0xfff00000) != 0x10100000)) goto LAB_006538ea;
                uVar12 = 0;
                if (puVar5[3] != 0) {
                  puVar7 = (uint *)puVar5[4];
                  do {
                    if (apuStack_48[4] == (uint *)*puVar7) {
                      apuStack_48[4] =
                           *(uint **)(*(int *)(*(int *)(param_1 + 0x14) +
                                              *(int *)(puVar5[2] + uVar12 * 4) * 4) + 0x30);
                      break;
                    }
                    uVar12 = uVar12 + 1;
                    puVar7 = puVar7 + 1;
                  } while (uVar12 < puVar5[3]);
                }
              }
              if (local_2c == apuStack_48[4]) {
                puVar5 = uStack_50._4_4_;
                goto LAB_00653927;
              }
            }
          }
          else {
            iVar9 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_2c * 4);
            if (((*(byte *)(*(int *)(iStack_24 + *(int *)(iVar9 + 4) * 4) + 4) & 2) != 0) &&
               (puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x48) * 4),
               (*puVar5 & 0xfff00000) == 0x10100000)) {
              local_28 = 0;
              if (puVar5[3] != 0) {
                puVar7 = (uint *)puVar5[4];
                do {
                  if (local_2c == (uint *)*puVar7) {
                    local_2c = *(uint **)(*(int *)(*(int *)(param_1 + 0x14) +
                                                  *(int *)(puVar5[2] + local_28 * 4) * 4) + 0x30);
                    break;
                  }
                  local_28 = local_28 + 1;
                  puVar7 = puVar7 + 1;
                  apuStack_48[3] = puVar7;
                } while (local_28 < puVar5[3]);
              }
              goto LAB_006537f9;
            }
          }
LAB_006538ea:
          local_8 = local_8 + 1;
          uVar3 = local_28;
        } while (local_8 < 8);
      }
      local_28 = uVar3;
      if (local_10 == 0x20500000) {
        uVar12 = 0;
        apuStack_48[0] = puVar8;
        apuStack_48[1] = puVar11;
        puStack_30 = (uint *)0x0;
        puStack_34 = (uint *)0x0;
        apuStack_48[3] = (uint *)0x0;
        apuStack_48[2] = (uint *)0x0;
        do {
          iVar9 = *(int *)((int)apuStack_48 + uVar12);
          while (iVar10 = *(int *)(*(int *)(param_1 + 0x14) + iVar9 * 4),
                (*(byte *)(*(int *)(iStack_24 + *(int *)(iVar10 + 4) * 4) + 4) & 2) != 0) {
            puVar14 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar10 + 0x48) * 4);
            if ((*puVar14 & 0xfff00000) == 0x10100000) {
              ppuVar1 = &puStack_34;
            }
            else {
              if ((*puVar14 & 0xfff00000) != 0x10300000) break;
              ppuVar1 = apuStack_48 + 2;
            }
            *(uint *)((int)ppuVar1 + uVar12) = (uint)(*(uint *)((int)ppuVar1 + uVar12) == 0);
            apuStack_48[4] = (uint *)puVar14[3];
            puVar5 = (uint *)0x0;
            if (apuStack_48[4] != (uint *)0x0) {
              piVar6 = (int *)puVar14[4];
              do {
                if (*piVar6 == iVar9) {
                  iVar9 = *(int *)(puVar14[2] + (int)puVar5 * 4);
                  break;
                }
                puVar5 = (uint *)((int)puVar5 + 1);
                piVar6 = piVar6 + 1;
              } while (puVar5 < apuStack_48[4]);
            }
            if (apuStack_48[4] <= puVar5) {
              return 0x80004005;
            }
          }
          *(int *)((int)apuStack_48 + uVar12) = iVar9;
          uVar12 = uVar12 + 4;
        } while (uVar12 < 8);
        if ((apuStack_48[0] != apuStack_48[1]) || (apuStack_48[2] == apuStack_48[3]))
        goto LAB_006539f5;
        if (puStack_34 == puStack_30) {
          uVar22 = 0x3ff0000000000000;
        }
        else {
          uVar22 = 0xbff0000000000000;
        }
        uVar4 = *(undefined4 *)(param_1 + 0x78);
      }
      else {
LAB_006539f5:
        if ((local_10 == 0x20200000) &&
           (((iVar9 = *(int *)(*(int *)(param_1 + 0x14) + (int)puVar8 * 4),
             (*(byte *)(*(int *)(iStack_24 + *(int *)(iVar9 + 4) * 4) + 4) & 2) != 0 &&
             ((uVar16 & 1) != 0)) &&
            (puVar14 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x48) * 4),
            (*puVar14 & 0xfff00000) == 0x10100000)))) {
          uVar12 = 0;
          if (puVar14[3] != 0) {
            puVar5 = (uint *)puVar14[4];
            do {
              if ((uint *)*puVar5 == puVar8) break;
              uVar12 = uVar12 + 1;
              puVar5 = puVar5 + 1;
            } while (uVar12 < puVar14[3]);
          }
          if (*(uint **)(puVar14[2] + uVar12 * 4) == puVar11) goto LAB_00653e30;
        }
        iVar9 = *(int *)(*(int *)(param_1 + 0x14) + (int)puVar8 * 4);
        if ((*(byte *)(*(int *)(iStack_24 + *(int *)(iVar9 + 4) * 4) + 4) & 2) == 0) {
          return 0;
        }
        if ((*(byte *)(*(int *)(iStack_24 +
                               *(int *)(*(int *)(*(int *)(param_1 + 0x14) + (int)puVar11 * 4) + 4) *
                               4) + 4) & 2) == 0) {
          return 0;
        }
        if (((local_10 == 0x20500000) || (local_10 == 0x20200000)) || (local_10 == 0x20300000)) {
          puVar14 = *(uint **)(*(int *)(param_1 + 0x18) +
                              *(int *)(*(int *)(*(int *)(param_1 + 0x14) + (int)puVar8 * 4) + 0x48)
                              * 4);
          puVar5 = *(uint **)(*(int *)(param_1 + 0x18) +
                             *(int *)(*(int *)(*(int *)(param_1 + 0x14) + (int)puVar11 * 4) + 0x48)
                             * 4);
          if (((*puVar14 & 0xfff00000) == 0x10100000) && ((*puVar5 & 0xfff00000) == 0x10100000)) {
            local_2c = (uint *)0x0;
            if (param_2[3] != 0) {
              piVar6 = (int *)param_2[4];
              do {
                if (param_3 == *piVar6) break;
                local_2c = (uint *)((int)local_2c + 1);
                piVar6 = piVar6 + 1;
              } while (local_2c < param_2[3]);
            }
            uVar12 = 0;
            if (puVar14[3] != 0) {
              puVar7 = (uint *)puVar14[4];
              do {
                if (puVar8 == (uint *)*puVar7) break;
                uVar12 = uVar12 + 1;
                puVar7 = puVar7 + 1;
              } while (uVar12 < puVar14[3]);
            }
            uVar16 = 0;
            if (puVar5[3] != 0) {
              puVar8 = (uint *)puVar5[4];
              do {
                if (puVar11 == (uint *)*puVar8) break;
                uVar16 = uVar16 + 1;
                puVar8 = puVar8 + 1;
              } while (uVar16 < puVar5[3]);
            }
            if (local_10 == 0x20500000) {
              iVar9 = *(int *)(puVar14[2] + uVar12 * 4);
              iVar10 = *(int *)(puVar5[2] + uVar16 * 4);
            }
            else {
              iVar9 = *(int *)(puVar5[2] + uVar16 * 4);
              iVar10 = *(int *)(puVar14[2] + uVar12 * 4);
            }
            *(undefined4 *)(param_2[2] + (int)local_2c * 4) =
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar9 * 4) + 0x30);
            *(undefined4 *)(param_2[2] + (param_2[3] + (int)local_2c) * 4) =
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar10 * 4) + 0x30);
            return 0;
          }
        }
        if (local_10 != 0x20500000) {
          return 0;
        }
        if (puVar8 == puVar11) {
          puVar14 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x48) * 4);
          uVar12 = *puVar14 & 0xfff00000;
          if ((uVar12 == 0x10300000) || (uVar12 == 0x10700000)) {
            uVar16 = 0;
            if (puVar14[3] != 0) {
              puVar5 = (uint *)puVar14[4];
              do {
                if ((uint *)*puVar5 == puVar8) break;
                uVar16 = uVar16 + 1;
                puVar5 = puVar5 + 1;
              } while (uVar16 < puVar14[3]);
            }
            iVar9 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(uVar16 * 4 + puVar14[2]) * 4);
            if (((*(byte *)(*(int *)(iStack_24 + *(int *)(iVar9 + 4) * 4) + 4) & 2) != 0) &&
               (*(int *)(iVar9 + 8) == -1)) {
              puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x48) * 4);
              uVar3 = *puVar5 & 0xfff00000;
              if (((uVar3 == 0x10300000) || (uVar3 == 0x10700000)) && (uVar12 != uVar3)) {
                param_5 = 0;
                if (puVar5[3] != 0) {
                  uVar12 = puVar5[4];
                  do {
                    *(undefined4 *)(uVar12 + param_5 * 4) = *(undefined4 *)(uVar16 * 4 + puVar14[2])
                    ;
                    uVar12 = puVar5[4];
                    if (*(int *)(uVar12 + param_5 * 4) != 0) break;
                    param_5 = param_5 + 1;
                  } while (param_5 < puVar5[3]);
                }
                iVar10 = *(int *)(puVar5[2] + param_5 * 4);
                iVar9 = *(int *)(param_1 + 0x14);
                goto LAB_00653483;
              }
            }
          }
        }
        uStack_50._4_4_ = (uint *)(*local_20 & 1);
        if (((*local_20 & 1) != 0) && (iVar9 = FUN_0064c85d(puVar8,puVar11), iVar9 != 0))
        goto LAB_00653e30;
        apuStack_48[3] = (uint *)(*local_18 & 1);
        if ((apuStack_48[3] != (uint *)0x0) && (iVar9 = FUN_0064c85d(puVar11,puVar8), iVar9 != 0)) {
          local_14[0xc] = (uint)puVar8;
          return 0;
        }
        bVar17 = false;
        bVar2 = false;
        local_2c = (uint *)0x1;
        local_28 = 1;
        uVar12 = local_14[6];
        uVar16 = local_14[5];
        if (uVar16 == 0xffffffff) {
          return 0;
        }
        do {
          apuStack_48[4] = (uint *)(uVar16 * 4);
          iVar9 = *(int *)(*(int *)(local_1c + 0x18) +
                          *(int *)(*(int *)((int)apuStack_48[4] + *(int *)(local_1c + 0x14)) + 0x48)
                          * 4);
          uVar3 = 0;
          if (*(uint *)(iVar9 + 0xc) != 0) {
            puVar14 = *(uint **)(iVar9 + 0x10);
            do {
              if (*puVar14 == uVar16) break;
              uVar3 = uVar3 + 1;
              puVar14 = puVar14 + 1;
            } while (uVar3 < *(uint *)(iVar9 + 0xc));
          }
          if (uStack_50._4_4_ != (uint *)0x0) {
            apuStack_48[1] = *(uint **)(*(int *)(iVar9 + 8) + uVar3 * 4);
            uVar16 = FUN_0064c85d(puVar8,apuStack_48[1]);
            if ((uVar12 & uVar16) != 0) {
              bVar17 = true;
            }
            if ((uVar12 == 0) && (iVar10 = FUN_0064c85d(apuStack_48[1],puVar8), iVar10 != 0)) {
              local_2c = (uint *)0x0;
              bVar17 = true;
            }
          }
          iVar10 = local_1c;
          if (apuStack_48[3] != (uint *)0x0) {
            uVar4 = *(undefined4 *)(*(int *)(iVar9 + 8) + uVar3 * 4);
            uVar16 = FUN_0064c85d(puVar11,uVar4);
            iVar10 = local_1c;
            if ((uVar12 & uVar16) != 0) {
              bVar2 = true;
            }
            if ((uVar12 == 0) && (iVar9 = FUN_0064c85d(uVar4,puVar11), iVar9 != 0)) {
              local_28 = 0;
              bVar2 = true;
            }
          }
          iVar9 = *(int *)(*(int *)(iVar10 + 0x14) + (int)apuStack_48[4]);
          uVar12 = *(uint *)(iVar9 + 0x18);
          uVar16 = *(uint *)(iVar9 + 0x14);
        } while (uVar16 != 0xffffffff);
        if (bVar17) {
          if (!bVar2) {
LAB_00653dea:
            if (local_2c != (uint *)0x0) goto LAB_00653def;
            goto LAB_00653df9;
          }
          if (local_2c == (uint *)0x0) goto LAB_00653df9;
          if (local_28 == 0) goto LAB_00653dea;
          uVar22 = 0x3ff0000000000000;
        }
        else {
LAB_00653def:
          if ((!bVar2) || (local_28 != 0)) {
            if ((bVar17) && (local_2c != (uint *)0x0)) {
              local_14[0xc] = (uint)puVar11;
              return 0;
            }
            if (!bVar2) {
              return 0;
            }
            puVar11 = puVar8;
            if (local_28 == 0) {
              return 0;
            }
            goto LAB_00653e30;
          }
LAB_00653df9:
          uVar22 = 0;
        }
        uVar4 = *(undefined4 *)(iVar10 + 0x78);
      }
      puVar11 = (uint *)FUN_0064b1ad(uVar4,0,0,uVar22);
LAB_00653e30:
      local_14[0xc] = (uint)puVar11;
      return 0;
    }
    puVar5 = puVar8;
    if ((local_10 == 0x20000000) || (local_10 == 0x20100000)) goto LAB_00653927;
    if (local_10 == 0x20200000) {
      if (local_28 != 0) {
        return 0;
      }
LAB_00653732:
      dVar21 = 0.0;
    }
    else {
      if (local_10 != 0x20300000) {
        if ((local_10 == 0x20500000) && ((uVar12 & 1) != 0)) goto LAB_00653927;
        goto LAB_00653681;
      }
      if (local_28 != 0) {
        return 0;
      }
      dVar21 = 1.0;
    }
  }
  puVar5 = (uint *)FUN_0064b1ad(*(undefined4 *)(param_1 + 0x78),0,0,dVar21);
LAB_00653927:
  puVar14[0xc] = (uint)puVar5;
  return 0;
}

