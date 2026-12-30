// FUN_00659f7b at 00659f7b

uint __fastcall FUN_00659f7b(int param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  double dVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  double *pdVar14;
  double *pdVar15;
  uint *puVar16;
  uint *puVar17;
  int iVar18;
  int local_74 [4];
  int *local_64 [4];
  undefined1 local_54 [4];
  uint *local_50;
  int local_4c;
  int *local_48;
  double *local_44;
  uint *local_40;
  undefined4 local_3c;
  double *local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  double *local_20;
  int local_1c;
  double *local_18;
  uint *local_14;
  double *local_10;
  byte *local_c;
  int local_8;
  
  local_3c = 0xffffffff;
  local_1c = -1;
  local_14 = (uint *)0x0;
  local_10 = (double *)0x0;
  local_24 = (uint *)0x0;
  FUN_0064f779();
  uVar5 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + uVar5 * 4) + 0x40) = 0xffffffff;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  local_28 = (uint *)0x0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar17 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_28 * 4);
      uVar5 = *puVar17 & 0xfff00000;
      local_2c = puVar17;
      if ((((uVar5 != 0) &&
           ((pdVar14 = (double *)puVar17[3], pdVar14 == (double *)0x0 ||
            ((**(byte **)(*(int *)(param_1 + 0x14) + *(int *)puVar17[4] * 4) & 0x40) == 0)))) &&
          ((uVar5 == 0x20400000 || (uVar5 == 0x20500000)))) &&
         (local_18 = (double *)0x0, pdVar14 != (double *)0x0)) {
        do {
          local_c = (byte *)0x0;
          local_64[0] = (int *)(puVar17[2] + (int)local_18 * 4);
          local_64[1] = (int *)(puVar17[2] + (int)((int)pdVar14 + (int)local_18) * 4);
          do {
            iVar6 = *(int *)(param_1 + 0x14);
            local_74[0] = *(int *)(iVar6 + *local_64[0] * 4);
            iVar18 = 1 - (int)local_c;
            local_74[1] = *(undefined4 *)(iVar6 + *local_64[1] * 4);
            if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                    *(int *)(local_74[(int)local_c] + 4) * 4) + 4) & 2) != 0) &&
               (*(int *)(local_74[(int)local_c] + 8) == -1)) {
              local_44 = *(double **)
                          (*(int *)(param_1 + 0x18) + *(int *)(local_74[(int)local_c] + 0x48) * 4);
              if (((*(uint *)local_44 ^ *puVar17) & 0xfff00000) == 0) {
                pdVar14 = *(double **)((int)local_44 + 0xc);
                pdVar15 = (double *)0x0;
                local_38 = pdVar14;
                if (pdVar14 != (double *)0x0) {
                  piVar7 = *(int **)(local_44 + 2);
                  do {
                    if (*piVar7 == *local_64[(int)local_c]) break;
                    pdVar15 = (double *)((int)pdVar15 + 1);
                    piVar7 = piVar7 + 1;
                  } while (pdVar15 < pdVar14);
                }
                local_30 = (uint *)0x0;
                local_64[2] = (int *)(*(uint *)(local_44 + 1) + (int)pdVar15 * 4);
                local_38 = (double *)0xffffffff;
                iVar1 = *local_64[2];
                local_64[3] = (int *)(*(uint *)(local_44 + 1) + ((int)pdVar14 + (int)pdVar15) * 4);
                iVar2 = *local_64[3];
                local_74[3] = *(undefined4 *)(iVar6 + iVar2 * 4);
                local_74[2] = *(undefined4 *)(iVar6 + iVar1 * 4);
                local_40 = (uint *)local_74[(int)local_c];
                if ((((uint *)local_74[(int)local_c])[0x17] == 1) && (iVar1 != iVar2)) {
                  FUN_0064c93a(*local_64[iVar18],&local_38,local_54);
                  local_44 = local_38;
                  iVar6 = FUN_0064c93a(*local_64[(int)local_c],&local_44,local_54);
                  local_30 = (uint *)(uint)(-1 < iVar6);
                }
                local_20 = (double *)0x2;
                local_20 = (double *)0x2;
                do {
                  puVar17 = local_2c;
                  local_34 = (uint *)(5 - (int)local_20);
                  local_44 = (double *)
                             (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) +
                                                *(int *)(local_74[(int)local_20] + 4) * 4) + 4) &
                             0x100);
                  if ((((local_44 != (double *)0x0) && (*(int *)(local_74[(int)local_20] + 8) == -1)
                       ) && ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                                *(int *)(local_74[iVar18] + 4) * 4) + 5) & 1) != 0))
                     && (*(int *)(local_74[iVar18] + 8) == -1)) {
                    dVar4 = 0.0;
                    if ((*local_2c & 0xfff00000) == 0x20400000) {
                      dVar4 = *(double *)(local_74[(int)local_20] + 0x20) +
                              *(double *)(local_74[iVar18] + 0x20);
                    }
                    else if ((*local_2c & 0xfff00000) == 0x20500000) {
                      dVar4 = *(double *)(local_74[(int)local_20] + 0x20) *
                              *(double *)(local_74[iVar18] + 0x20);
                    }
                    *local_64[(int)local_c] = *local_64[(int)local_34];
                    iVar6 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x78),0,0,dVar4);
                    *local_64[iVar18] = iVar6;
LAB_0065a2dc:
                    *(undefined4 *)
                     (*(int *)(*(int *)(param_1 + 0x14) +
                              *(int *)(puVar17[4] + (int)local_18 * 4) * 4) + 0x40) = 0xffffffff;
                    local_8 = 1;
                    break;
                  }
                  if (((local_40[0x17] == 1) &&
                      ((*(uint *)(local_74[iVar18] + 0x48) == 0xffffffff ||
                       (*(uint *)(local_74[iVar18] + 0x48) < local_40[0x12])))) &&
                     (*(int *)(local_74[iVar18] + 8) == -1)) {
                    if (((local_44 == (double *)0x0) ||
                        (*(int *)(local_74[(int)local_20] + 8) != -1)) ||
                       ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                           *(int *)(local_74[iVar18] + 4) * 4) + 5) & 1) != 0)) {
                      local_48 = local_64[(int)local_20];
                      iVar6 = *local_64[(int)local_20];
                      if (*local_64[(int)local_34] == iVar6) goto LAB_0065a232;
                      if (local_30 == (uint *)0x0) {
                        local_44 = local_38;
                        iVar6 = FUN_0064c93a(iVar6,&local_44,local_54);
                        if (iVar6 < 0) goto LAB_0065a221;
                      }
                      else {
LAB_0065a221:
                        if (*local_64[iVar18] != *local_48) goto LAB_0065a232;
                      }
                      piVar7 = local_64[(int)local_34];
                    }
                    else {
                      piVar7 = local_64[(int)local_20];
                    }
                    iVar6 = *local_64[iVar18];
                    *local_64[iVar18] = *piVar7;
                    *piVar7 = iVar6;
                    iVar6 = local_74[(int)local_c];
                    *(undefined4 *)(iVar6 + 0x60) = 0;
                    *(undefined4 *)(iVar6 + 100) = 0;
                    *(undefined4 *)(iVar6 + 0x40) = 0xffffffff;
                    puVar17 = local_2c;
                    goto LAB_0065a2dc;
                  }
LAB_0065a232:
                  local_20 = (double *)((int)local_20 + 1);
                  puVar17 = local_2c;
                } while (local_20 < &DAT_00000004);
              }
            }
            local_c = local_c + 1;
          } while (local_c < (byte *)0x2);
          pdVar14 = (double *)puVar17[3];
          local_18 = (double *)((int)local_18 + 1);
        } while (local_18 < pdVar14);
      }
      local_28 = (uint *)((int)local_28 + 1);
    } while (local_28 < *(uint *)(param_1 + 0xc));
    if (local_8 != 0) {
      local_8 = 0;
      local_24 = (uint *)0x1;
      FUN_0064f779();
    }
  }
  local_28 = (uint *)0x0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      local_20 = *(double **)(*(int *)(param_1 + 0x18) + (int)local_28 * 4);
      uVar5 = *(uint *)local_20 & 0xfff00000;
      if ((((uVar5 != 0) &&
           ((*(uint *)((int)local_20 + 0xc) == 0 ||
            ((**(byte **)(*(int *)(param_1 + 0x14) + **(int **)(local_20 + 2) * 4) & 0x40) == 0))))
          && ((uVar5 == 0x30000000 || (uVar5 == 0x11000000)))) &&
         (local_2c = (uint *)0x0, *(uint *)((int)local_20 + 0xc) != 0)) {
        do {
          local_44 = (double *)(*(uint *)(local_20 + 1) + (int)local_2c * 4);
          local_18 = *(double **)local_44;
          iVar6 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_18 * 4);
          iVar18 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4);
          while (((*(byte *)(iVar18 + 4) & 2) != 0 && (*(int *)(iVar6 + 8) == -1))) {
            uVar5 = *(uint *)((int)local_20 + 0xc);
            if (uVar5 < *(uint *)((int)local_20 + 4)) {
              piVar7 = (int *)(*(uint *)(local_20 + 1) + uVar5 * 4);
              do {
                if (local_18 == (double *)*piVar7) break;
                uVar5 = uVar5 + 1;
                piVar7 = piVar7 + 1;
                local_48 = piVar7;
              } while (uVar5 < *(uint *)((int)local_20 + 4));
              if (uVar5 < *(uint *)((int)local_20 + 4)) break;
            }
            puVar17 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar6 + 0x48) * 4);
            uVar5 = puVar17[3];
            uVar8 = 0;
            if (uVar5 != 0) {
              puVar13 = (undefined4 *)puVar17[4];
              do {
                if ((double *)*puVar13 == local_18) break;
                uVar8 = uVar8 + 1;
                puVar13 = puVar13 + 1;
              } while (uVar8 < uVar5);
            }
            if ((*puVar17 & 0xfff00000) == 0x20400000) {
              pdVar15 = *(double **)(puVar17[2] + uVar8 * 4);
              if (pdVar15 != *(double **)(puVar17[2] + (uVar5 + uVar8) * 4)) break;
            }
            else {
              if ((*puVar17 & 0xfff00000) != 0x20500000) break;
              pdVar14 = *(double **)(puVar17[2] + uVar8 * 4);
              local_38 = *(double **)(puVar17[2] + (uVar5 + uVar8) * 4);
              iVar6 = *(int *)(*(int *)(param_1 + 0x14) + (int)pdVar14 * 4);
              if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4) + 5) & 1
                    ) == 0) || (pdVar15 = local_38, *(double *)(iVar6 + 0x20) <= 0.0)) &&
                 ((iVar6 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_38 * 4),
                  (*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4) + 5) & 1)
                  == 0 || (pdVar15 = pdVar14, *(double *)(iVar6 + 0x20) <= 0.0)))) break;
            }
            local_18 = pdVar15;
            iVar6 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_18 * 4);
            iVar18 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4);
          }
          if (*(double **)local_44 != local_18) {
            *(double **)local_44 = local_18;
            local_8 = 1;
          }
          local_2c = (uint *)((int)local_2c + 1);
        } while (local_2c < *(uint **)((int)local_20 + 0xc));
      }
      local_28 = (uint *)((int)local_28 + 1);
    } while (local_28 < *(uint **)(param_1 + 0xc));
  }
  if (local_8 != 0) {
    local_8 = 0;
    local_24 = (uint *)0x1;
    FUN_0064f779();
  }
  local_2c = (uint *)0x0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar17 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_2c * 4);
      if ((((*puVar17 & 0xfff00000) != 0) &&
          (((puVar17[3] == 0 ||
            ((**(byte **)(*(int *)(param_1 + 0x14) + *(int *)puVar17[4] * 4) & 0x40) == 0)) &&
           ((*puVar17 & 0xfff00000) == 0x30000000)))) && (local_40 = (uint *)0x0, puVar17[3] != 0))
      {
        do {
          local_48 = *(int **)(puVar17[2] + (int)local_40 * 4);
          iVar6 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_48 * 4);
          if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4) + 4) & 2) !=
               0) && (*(int *)(iVar6 + 8) == -1)) {
            puVar9 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar6 + 0x48) * 4);
            pdVar14 = (double *)puVar9[3];
            local_20 = (double *)0x0;
            if (pdVar14 != (double *)0x0) {
              local_38 = (double *)puVar9[4];
              do {
                if (*(int **)local_38 == local_48) break;
                local_20 = (double *)((int)local_20 + 1);
                local_38 = (double *)((int)local_38 + 4);
              } while (local_20 < pdVar14);
            }
            local_48 = (int *)(*puVar9 & 0xfff00000);
            if (local_48 == (int *)0x10100000) {
              local_28 = (uint *)0x1;
            }
            else {
              if (local_48 != (int *)0x20500000) goto LAB_0065a882;
              local_28 = (uint *)0x2;
            }
            local_30 = (uint *)0x0;
            if (local_28 != (uint *)0x0) {
              local_4c = (int)pdVar14 * 4;
              local_50 = (uint *)((int)pdVar14 * -4);
              local_38 = (double *)(puVar9[2] + (int)local_20 * 4);
              local_34 = (uint *)(puVar9[2] + (int)((int)pdVar14 + (int)local_20) * 4);
              do {
                local_c = *(byte **)local_38;
                local_20 = *(double **)(*(int *)(param_1 + 0x14) + (int)local_c * 4);
                if ((local_48 != (int *)0x20500000) ||
                   (((local_44 = *(double **)(*(int *)(param_1 + 0x14) + *local_34 * 4),
                     (*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(uint *)((int)local_44 + 4) * 4
                                        ) + 5) & 1) != 0 && (*(uint *)(local_44 + 1) == 0xffffffff))
                    && (local_44[4] < 0.0)))) {
                  if (local_c == *(byte **)(puVar17[2] + ((int)local_40 + puVar17[3] * 2) * 4)) {
                    local_18 = *(double **)(puVar17[2] + (puVar17[3] + (int)local_40) * 4);
                    local_44 = *(double **)(*(int *)(param_1 + 0x14) + (int)local_18 * 4);
                    if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                             *(uint *)((int)local_44 + 4) * 4) + 5) & 1) == 0) ||
                        (*(uint *)(local_44 + 1) != 0xffffffff)) || (local_44[4] != 0.0))
                    goto LAB_0065a6d3;
                    *(byte **)(puVar17[2] + (int)local_40 * 4) = local_c;
                    *(byte **)(puVar17[2] + (puVar17[3] + (int)local_40) * 4) = local_c;
                    *(double **)(puVar17[2] + ((int)local_40 + puVar17[3] * 2) * 4) = local_18;
                  }
                  else {
LAB_0065a6d3:
                    if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                             *(uint *)((int)local_20 + 4) * 4) + 4) & 2) == 0) ||
                        (*(uint *)(local_20 + 1) != 0xffffffff)) ||
                       (puVar9 = *(uint **)(*(int *)(param_1 + 0x18) + *(uint *)(local_20 + 9) * 4),
                       (*puVar9 & 0xfff00000) != 0x30000000)) goto LAB_0065a7d7;
                    local_18 = (double *)0x0;
                    if (puVar9[3] != 0) {
                      pdVar15 = (double *)puVar9[4];
                      do {
                        if (*(byte **)pdVar15 == local_c) break;
                        local_18 = (double *)((int)local_18 + 1);
                        pdVar15 = (double *)((int)pdVar15 + 4);
                        local_44 = pdVar15;
                      } while (local_18 < (double *)puVar9[3]);
                    }
                    local_20 = *(double **)
                                (*(int *)(param_1 + 0x14) +
                                *(int *)(puVar9[2] + (int)((int)local_18 + puVar9[3]) * 4) * 4);
                    local_c = *(byte **)(*(int *)(param_1 + 0x14) +
                                        *(int *)(puVar9[2] +
                                                (int)((int)local_18 + puVar9[3] * 2) * 4) * 4);
                    if (((ulonglong)*local_20 & 8) == 0) {
                      if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                               *(uint *)((int)local_20 + 4) * 4) + 5) & 1) == 0) ||
                          (*(uint *)(local_20 + 1) != 0xffffffff)) || (local_20[4] <= 0.0))
                      goto LAB_0065a7d7;
                      local_20 = (double *)0x1;
                    }
                    else {
                      local_20 = (double *)0x0;
                    }
                    if ((*local_c & 8) == 0) {
                      if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(local_c + 4) * 4
                                               ) + 5) & 1) == 0) || (*(int *)(local_c + 8) != -1))
                         || (*(double *)(local_c + 0x20) <= 0.0)) goto LAB_0065a7d7;
                      local_38 = (double *)0x1;
                    }
                    else {
                      local_38 = (double *)0x0;
                    }
                    uVar5 = puVar17[2];
                    local_30 = *(uint **)(uVar5 + ((int)local_40 + puVar17[3]) * 4);
                    local_34 = *(uint **)(uVar5 + ((int)local_40 + puVar17[3] * 2) * 4);
                    *(undefined4 *)(uVar5 + (int)local_40 * 4) =
                         *(undefined4 *)(puVar9[2] + (int)local_18 * 4);
                    puVar9 = local_34;
                    if (local_20 == (double *)0x0) {
                      puVar9 = local_30;
                    }
                    *(uint **)(puVar17[2] + (puVar17[3] + (int)local_40) * 4) = puVar9;
                    puVar9 = local_34;
                    if (local_38 == (double *)0x0) {
                      puVar9 = local_30;
                    }
                    *(uint **)(puVar17[2] + ((int)local_40 + puVar17[3] * 2) * 4) = puVar9;
                  }
                  local_8 = 1;
                  break;
                }
LAB_0065a7d7:
                local_38 = (double *)((int)local_38 + local_4c);
                local_30 = (uint *)((int)local_30 + 1);
                local_34 = local_34 + -(int)pdVar14;
              } while (local_30 < local_28);
            }
          }
LAB_0065a882:
          local_40 = (uint *)((int)local_40 + 1);
        } while (local_40 < (uint *)puVar17[3]);
      }
      local_2c = (uint *)((int)local_2c + 1);
    } while (local_2c < *(uint *)(param_1 + 0xc));
  }
  if (local_8 != 0) {
    local_8 = 0;
    local_24 = (uint *)0x1;
    FUN_0064f779();
  }
  local_c = (byte *)0x0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar17 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_c * 4);
      if ((((*puVar17 & 0xfff00000) != 0) &&
          ((puVar17[3] == 0 ||
           ((**(byte **)(*(int *)(param_1 + 0x14) + *(int *)puVar17[4] * 4) & 0x40) == 0)))) &&
         ((*puVar17 & 0xfff00000) == 0x10500000)) {
        local_30 = (uint *)0xffffffff;
        local_44 = (double *)0xffffffff;
        local_18 = (double *)0x0;
        if (puVar17[1] != 0) {
          do {
            uVar5 = *(uint *)(puVar17[2] + (int)local_18 * 4);
            iVar6 = *(int *)(*(int *)(param_1 + 0x14) + uVar5 * 4);
            if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4) + 4) & 2)
                  != 0) && (*(int *)(iVar6 + 8) == -1)) &&
               (local_28 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar6 + 0x48) * 4),
               (*local_28 & 0xfff00000) == 0x20500000)) {
              local_20 = (double *)0x0;
              if ((double *)local_28[3] != (double *)0x0) {
                local_38 = (double *)local_28[4];
                do {
                  if (*(uint *)local_38 == uVar5) break;
                  local_20 = (double *)((int)local_20 + 1);
                  local_38 = (double *)((int)local_38 + 4);
                } while (local_20 < (double *)local_28[3]);
              }
              local_2c = (uint *)0x0;
              local_34 = (uint *)0x1;
              do {
                local_50 = *(uint **)(local_28[2] +
                                     (int)(local_28[3] * (int)local_2c + (int)local_20) * 4);
                puVar9 = *(uint **)(*(int *)(param_1 + 0x14) + (int)local_50 * 4);
                if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + puVar9[1] * 4) + 4) & 2) != 0)
                    && (puVar9[2] == 0xffffffff)) &&
                   (local_40 = *(uint **)(*(int *)(param_1 + 0x18) + puVar9[0x12] * 4),
                   (*local_40 & 0xfff00000) == 0x10600000)) {
                  if (puVar9[0x17] == 1) {
                    uVar5 = *puVar9;
                    uVar10 = **(uint **)(*(int *)(param_1 + 0x14) +
                                        *(int *)(puVar17[4] + (int)local_18 * 4) * 4) | uVar5;
                    uVar11 = uVar10 & 0xe000000;
                    uVar8 = 0x8000000;
                    if ((((uVar10 & 0x8000000) != 0) ||
                        (uVar8 = 0x4000000, (uVar10 & 0x4000000) != 0)) ||
                       (uVar8 = 0x2000000, (uVar10 & 0x2000000) != 0)) {
                      uVar11 = uVar8;
                    }
                    if ((uVar5 & 0xe000000) != uVar11) {
                      *puVar9 = uVar5 & 0xf1ffffff | uVar11;
                      local_8 = 1;
                    }
                  }
                  if ((((*(byte *)(param_1 + 0x6c) & 0x40) != 0) && (puVar17[3] == 1)) &&
                     ((*(byte *)(*(int *)(*(int *)(param_1 + 0x14) +
                                         *(int *)(puVar17[4] + (int)local_18 * 4) * 4) + 3) & 2) !=
                      0)) {
                    uVar5 = 0;
                    if (local_40[3] != 0) {
                      local_38 = (double *)local_40[4];
                      do {
                        if (*(uint **)local_38 == local_50) break;
                        local_38 = (double *)((int)local_38 + 4);
                        uVar5 = uVar5 + 1;
                      } while (uVar5 < local_40[3]);
                    }
                    local_30 = *(uint **)(local_40[2] + uVar5 * 4);
                    local_44 = *(double **)
                                (local_28[2] +
                                (int)(local_28[3] * (int)local_34 + (int)local_20) * 4);
                  }
                }
                local_2c = (uint *)((int)local_2c + 1);
                local_34 = (uint *)((int)local_34 + -1);
              } while (local_2c < 2);
            }
            local_18 = (double *)((int)local_18 + 1);
          } while (local_18 < (double *)puVar17[1]);
          if (local_30 != (uint *)0xffffffff) {
            iVar6 = FUN_0064b20d(0x50100004,0xffffffff,0xffffffff);
            if ((iVar6 == -1) ||
               (iVar18 = FUN_0064b20d(0x10000001,0xffffffff,0xffffffff), iVar18 == -1)) {
              return 0x8007000e;
            }
            iVar6 = *(int *)(*(int *)(param_1 + 0x18) + iVar6 * 4);
            local_38 = *(double **)(*(int *)(param_1 + 0x18) + iVar18 * 4);
            FUN_0064a428();
            FUN_0064a428();
            local_18 = (double *)0x0;
            piVar7 = (int *)(iVar6 + 8);
            *(uint **)(*piVar7 + 4) = local_30;
            *(uint **)*piVar7 = local_30;
            *(double **)(*piVar7 + 0xc) = local_44;
            *(double **)(*piVar7 + 8) = local_44;
            do {
              uVar12 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x88),0,0,0);
              *(undefined4 *)((int)local_18 + *(int *)(iVar6 + 0x10)) = uVar12;
              if (*(int *)((int)local_18 + *(int *)(iVar6 + 0x10)) == -1) {
                return 0x8007000e;
              }
              *(undefined4 *)
               (*(int *)(*(int *)(param_1 + 0x14) +
                        *(int *)((int)local_18 + *(int *)(iVar6 + 0x10)) * 4) + 0x14) =
                   *(undefined4 *)
                    (*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar17[4] * 4) + 0x14);
              pdVar14 = (double *)((int)local_18 + 4);
              *(undefined4 *)
               (*(int *)(*(int *)(param_1 + 0x14) +
                        *(int *)((int)local_18 + *(int *)(iVar6 + 0x10)) * 4) + 0x18) =
                   *(undefined4 *)
                    (*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar17[4] * 4) + 0x18);
              puVar9 = *(uint **)(*(int *)(param_1 + 0x14) +
                                 *(int *)((int)local_18 + *(int *)(iVar6 + 0x10)) * 4);
              *puVar9 = *puVar9 | **(uint **)(*(int *)(param_1 + 0x14) + *(int *)puVar17[4] * 4) &
                                  0xe000000;
              local_18 = pdVar14;
            } while (pdVar14 < (double *)0x10);
            **(undefined4 **)(local_38 + 1) = *(undefined4 *)(*(int *)(iVar6 + 0x10) + 8);
            **(undefined4 **)(local_38 + 2) = *(undefined4 *)puVar17[4];
            FUN_005ffaf1();
            *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
            uVar5 = *(uint *)(param_1 + 0xc);
            while (uVar5 = uVar5 - 1, local_c < uVar5) {
              puVar13 = (undefined4 *)(*(int *)(param_1 + 0x18) + uVar5 * 4);
              *puVar13 = puVar13[-1];
            }
            *(int *)(*(int *)(param_1 + 0x18) + (int)local_c * 4) = iVar6;
            *(double **)(*(int *)(param_1 + 0x18) + 4 + (int)local_c * 4) = local_38;
            FUN_0064f779();
            local_8 = 1;
          }
        }
      }
      local_c = (byte *)((int)local_c + 1);
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  if (local_8 != 0) {
    local_8 = 0;
    local_24 = (uint *)0x1;
    FUN_0064f779();
  }
  local_18 = (double *)0x0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      local_40 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_18 * 4);
      if (((*local_40 & 0xfff00000) != 0) &&
         ((((local_40[3] == 0 ||
            ((**(byte **)(*(int *)(param_1 + 0x14) + *(int *)local_40[4] * 4) & 0x40) == 0)) &&
           ((*local_40 & 0xfff00000) == 0x10400000)) && (local_28 = (uint *)0x0, local_40[1] != 0)))
         ) {
        do {
          local_50 = (uint *)(local_40[2] + (int)local_28 * 4);
          iVar6 = *(int *)(*(int *)(param_1 + 0x14) + *local_50 * 4);
          if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4) + 4) & 2) !=
                0) && (*(int *)(iVar6 + 8) == -1)) &&
             (puVar17 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar6 + 0x48) * 4),
             (*puVar17 & 0xfff00000) == 0x20400000)) {
            local_44 = (double *)puVar17[3];
            local_20 = (double *)0x0;
            if (local_44 != (double *)0x0) {
              local_38 = (double *)puVar17[4];
              do {
                if (*(uint *)local_38 == *local_50) break;
                local_20 = (double *)((int)local_20 + 1);
                local_38 = (double *)((int)local_38 + 4);
              } while (local_20 < local_44);
            }
            local_2c = (uint *)0x0;
            piVar7 = (int *)(puVar17[2] + (int)local_20 * 4);
            do {
              pbVar3 = *(byte **)(*(int *)(param_1 + 0x14) + *piVar7 * 4);
              if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(pbVar3 + 4) * 4) + 5) &
                    1) != 0) && ((*pbVar3 & 2) != 0)) && (*(int *)(pbVar3 + 8) == -1)) {
                local_8 = 1;
                *local_50 = *(uint *)(puVar17[2] +
                                     (int)((1 - (int)local_2c) * (int)local_44 + (int)local_20) * 4)
                ;
                break;
              }
              local_2c = (uint *)((int)local_2c + 1);
              piVar7 = piVar7 + (int)local_44;
            } while (local_2c < 2);
          }
          local_28 = (uint *)((int)local_28 + 1);
        } while (local_28 < (uint *)local_40[1]);
      }
      local_18 = (double *)((int)local_18 + 1);
    } while (local_18 < *(uint **)(param_1 + 0xc));
  }
  uVar5 = 0;
  if ((local_8 != 0) || (local_24 != (uint *)0x0)) goto LAB_0065b7aa;
  local_2c = *(uint **)(param_1 + 0xc);
  local_24 = (uint *)0x0;
  do {
    if (local_2c == (uint *)0x0) {
      uVar5 = FUN_00650cc5();
      if (((-1 < (int)uVar5) && (uVar5 = FUN_0064bcae(), -1 < (int)uVar5)) &&
         (uVar5 = FUN_00652326(), -1 < (int)uVar5)) {
        uVar5 = (uint)(local_8 == 0);
      }
      goto LAB_0065b7aa;
    }
    local_2c = (uint *)((int)local_2c - 1);
    puVar17 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_2c * 4);
    puVar9 = (uint *)puVar17[3];
    local_34 = puVar9;
  } while ((puVar9 != (uint *)0x0) &&
          ((**(byte **)(*(int *)(param_1 + 0x14) + *(int *)puVar17[4] * 4) & 0x40) != 0));
  if (((*puVar17 & 0xfff00000) != 0x20400000) && ((*puVar17 & 0xfff00000) != 0x20500000))
  goto LAB_0065b206;
  if (puVar9 == (uint *)0x0) {
LAB_0065ae6b:
    local_18 = (double *)0x0;
    if (puVar9 != (uint *)0x0) {
      local_28 = local_14;
      local_38 = local_10;
      do {
        *local_28 = 0xffffffff;
        *local_38 = 1.0;
        iVar6 = FUN_0064c93a(*(undefined4 *)(puVar17[4] + (int)local_18 * 4),local_28,local_38);
        if ((iVar6 < 0) || (*local_28 == *(uint *)(puVar17[4] + (int)local_18 * 4))) break;
        local_18 = (double *)((int)local_18 + 1);
        local_38 = local_38 + 1;
        local_28 = local_28 + 1;
      } while (local_18 < puVar9);
    }
    if (local_18 != (double *)puVar9) goto LAB_0065b206;
    puVar16 = (uint *)0x0;
    local_40 = (uint *)0x1;
    local_44 = (double *)0x1;
    if (puVar9 == (uint *)0x0) {
LAB_0065af28:
      if (*local_10 == 2.0) {
        uVar5 = (uint)puVar9 & 0xfffff | 0x20400000;
        if (*puVar17 != uVar5) {
          *puVar17 = uVar5;
          local_20 = (double *)((int)puVar9 * 2);
          local_8 = 1;
          if ((double *)puVar17[1] < local_20) {
            puVar13 = (undefined4 *)FUN_0064a86f();
            puVar17[2] = (uint)puVar13;
            if (puVar13 == (undefined4 *)0x0) goto LAB_0065b7c3;
            puVar17[1] = (uint)local_20;
            for (pdVar14 = local_20; puVar9 = local_34, pdVar14 != (double *)0x0;
                pdVar14 = (double *)((int)pdVar14 + -1)) {
              *puVar13 = 0xffffffff;
              puVar13 = puVar13 + 1;
            }
          }
        }
        local_28 = (uint *)0x0;
        if (puVar9 != (uint *)0x0) {
          local_38 = (double *)((int)puVar9 << 2);
          do {
            puVar16 = (uint *)(puVar17[2] + (int)local_28 * 4);
            uVar5 = local_14[(int)local_28];
            if (*puVar16 != uVar5) {
              *puVar16 = uVar5;
              local_8 = 1;
            }
            uVar5 = local_14[(int)local_28];
            if (*(uint *)(puVar17[2] + (int)local_38) != uVar5) {
              *(uint *)(puVar17[2] + (int)local_38) = uVar5;
              local_8 = 1;
            }
            local_28 = (uint *)((int)local_28 + 1);
            local_38 = (double *)((int)local_38 + 4);
          } while (local_28 < puVar9);
        }
        goto LAB_0065b206;
      }
      if (*local_10 == 1.0) {
        local_28 = (uint *)0x0;
        *puVar17 = (uint)puVar9 & 0xfffff | 0x10000000;
        puVar17[1] = (uint)puVar9;
        if (puVar9 != (uint *)0x0) {
          do {
            puVar16 = (uint *)((int)local_28 + 1);
            *(uint *)((int)local_28 * 4 + puVar17[2]) = local_14[(int)local_28];
            local_28 = puVar16;
          } while (puVar16 < puVar9);
        }
      }
      else {
        if (*local_10 != 0.0) {
          if (*local_10 == -1.0) {
            uVar5 = (uint)puVar9 & 0xfffff | 0x10100000;
            if (*puVar17 != uVar5) {
              *puVar17 = uVar5;
              puVar17[1] = (uint)puVar9;
              local_8 = 1;
            }
            local_28 = (uint *)0x0;
            if (puVar9 != (uint *)0x0) {
              do {
                puVar16 = (uint *)(puVar17[2] + (int)local_28 * 4);
                if (*puVar16 != local_14[(int)local_28]) {
                  *puVar16 = local_14[(int)local_28];
                  local_8 = 1;
                }
                local_28 = (uint *)((int)local_28 + 1);
              } while (local_28 < puVar9);
            }
            goto LAB_0065b206;
          }
          goto LAB_0065b0f0;
        }
        *puVar17 = (uint)puVar9 & 0xfffff | 0x10000000;
        puVar17[1] = (uint)puVar9;
        if ((local_1c == -1) &&
           (local_1c = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x78),0,0,0), local_1c == -1))
        goto LAB_0065b7c3;
        puVar16 = (uint *)0x0;
        if (puVar9 != (uint *)0x0) {
          do {
            *(int *)(puVar17[2] + (int)puVar16 * 4) = local_1c;
            puVar16 = (uint *)((int)puVar16 + 1);
          } while (puVar16 < puVar9);
        }
      }
      local_8 = 1;
      goto LAB_0065b206;
    }
    do {
      if ((puVar16 != (uint *)0x0) && (local_10[(int)puVar16] != local_10[(int)puVar16 + -1])) {
        local_44 = (double *)0x0;
      }
      if ((local_10[(int)puVar16] < -1.0) || (1.0 < local_10[(int)puVar16])) {
        local_40 = (uint *)0x0;
      }
      puVar16 = (uint *)((int)puVar16 + 1);
    } while (puVar16 < puVar9);
    if (local_44 != (double *)0x0) goto LAB_0065af28;
LAB_0065b0f0:
    if (((*(byte *)(param_1 + 0x6e) & 0x10) != 0) && (local_40 == (uint *)0x0)) goto LAB_0065b206;
    uVar5 = (uint)puVar9 & 0xfffff | 0x20500000;
    if (*puVar17 != uVar5) {
      *puVar17 = uVar5;
      local_20 = (double *)((int)puVar9 * 2);
      local_8 = 1;
      if ((double *)puVar17[1] < local_20) {
        puVar13 = (undefined4 *)FUN_0064a86f();
        puVar17[2] = (uint)puVar13;
        if (puVar13 == (undefined4 *)0x0) goto LAB_0065b7c3;
        puVar17[1] = (uint)local_20;
        for (pdVar14 = local_20; puVar9 = local_34, pdVar14 != (double *)0x0;
            pdVar14 = (double *)((int)pdVar14 + -1)) {
          *puVar13 = 0xffffffff;
          puVar13 = puVar13 + 1;
        }
      }
    }
    local_18 = (double *)0x0;
    if (puVar9 != (uint *)0x0) {
      local_28 = (uint *)((int)puVar9 << 2);
      do {
        puVar16 = (uint *)(puVar17[2] + (int)local_18 * 4);
        if (*puVar16 != local_14[(int)local_18]) {
          *puVar16 = local_14[(int)local_18];
          local_8 = 1;
        }
        if (*(int *)((int)local_28 + puVar17[2]) == -1) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)((int)local_28 + puVar17[2]) * 4);
        }
        if ((((iVar6 == 0) ||
             ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar6 + 4) * 4) + 5) & 1) == 0
             )) || (*(int *)(iVar6 + 8) != -1)) ||
           (*(double *)(iVar6 + 0x20) != local_10[(int)local_18])) {
          uVar12 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x78),0,0,local_10[(int)local_18]);
          *(undefined4 *)((int)local_28 + puVar17[2]) = uVar12;
          if (*(int *)((int)local_28 + puVar17[2]) == -1) goto LAB_0065b7c3;
          local_8 = 1;
        }
        local_18 = (double *)((int)local_18 + 1);
        local_28 = local_28 + 1;
      } while (local_18 < puVar9);
    }
LAB_0065b206:
    uVar5 = FUN_0041a16d();
    return uVar5;
  }
  local_24 = puVar9;
  if (puVar9 < (uint *)0x11) {
    local_24 = (uint *)0x10;
  }
  FUN_004eead0();
  local_14 = (uint *)FUN_004eea60((int)local_24 << 2);
  if (local_14 != (uint *)0x0) {
    FUN_004eead0();
    local_10 = (double *)FUN_004eea60((int)local_24 << 3);
    if (local_10 != (double *)0x0) goto LAB_0065ae6b;
  }
LAB_0065b7c3:
  uVar5 = 0x8007000e;
LAB_0065b7aa:
  FUN_004eead0();
  FUN_004eead0(local_10);
  return uVar5;
}

