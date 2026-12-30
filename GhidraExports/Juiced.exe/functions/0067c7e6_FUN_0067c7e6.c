// FUN_0067c7e6 at 0067c7e6

/* WARNING: Removing unreachable block (ram,0x0067e525) */
/* WARNING: Removing unreachable block (ram,0x0067e528) */
/* WARNING: Removing unreachable block (ram,0x0067e547) */
/* WARNING: Removing unreachable block (ram,0x0067e551) */
/* WARNING: Removing unreachable block (ram,0x0067e557) */
/* WARNING: Removing unreachable block (ram,0x0067e561) */
/* WARNING: Removing unreachable block (ram,0x0067e58b) */
/* WARNING: Removing unreachable block (ram,0x0067e594) */
/* WARNING: Removing unreachable block (ram,0x0067e5a0) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int __fastcall FUN_0067c7e6(int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint **ppuVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  bool bVar19;
  int local_2d0 [40];
  int local_230 [40];
  uint auStack_190 [40];
  uint *local_f0 [16];
  uint local_b0 [16];
  uint local_70 [4];
  int local_60 [5];
  int local_4c;
  uint local_48;
  uint *local_44;
  uint local_40;
  uint local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint *local_c;
  uint *local_8;
  
  puVar13 = *(uint **)(param_1 + 0x100);
  local_18 = param_1;
  local_c = (uint *)(*puVar13 & 0xfffff);
  local_30 = (uint *)(*puVar13 & 0xfffff);
  local_1c = (uint *)0x0;
  local_48 = 0;
  local_44 = (uint *)0x0;
  local_60[0] = 0;
  local_60[1] = 1;
  local_60[2] = 2;
  local_60[3] = 3;
  local_4c = 0;
  if ((local_c <= (uint *)(*puVar13 & 0xfffff)) && ((*puVar13 & 0xfff00000) == 0x20000000)) {
    local_2c = (uint *)0x0;
LAB_0067c853:
    local_10 = 0;
    do {
      piVar10 = local_230;
      for (iVar8 = 0x28; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar10 = -1;
        piVar10 = piVar10 + 1;
      }
      piVar10 = local_2d0;
      for (iVar8 = 0x28; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar10 = -1;
        piVar10 = piVar10 + 1;
      }
      local_20 = (uint *)0x0;
      local_14 = 0;
      local_40 = 0;
      local_28 = (uint *)0x0;
      do {
        uVar16 = local_40;
        if (local_10 != 0) {
          uVar16 = 1 - local_40;
        }
        uVar9 = puVar13[2];
        uVar16 = *(uint *)(&DAT_006e3de4 + uVar16 * 4);
        piVar10 = (int *)(uVar9 + (int)local_28 * 4);
        if (uVar16 < 0x10) {
          iVar8 = *(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar10 * 4) + 0x48);
          if (iVar8 != -1) {
            uVar2 = *(undefined4 *)(*(int *)(local_18 + 0x18) + iVar8 * 4);
            iVar8 = FUN_00679cb2(uVar2,piVar10,local_c,local_60,local_70,
                                 *(undefined4 *)(&DAT_006e3df0 + uVar16 * 0x20),0);
            if (iVar8 == 0) {
              local_14 = FUN_00679e63(uVar2,&DAT_006e3dd8 + uVar16 * 0x20,local_b0,&local_20,
                                      local_2d0,local_70,local_30,0);
              goto LAB_0067c956;
            }
          }
          local_14 = 1;
          break;
        }
        uVar17 = 0;
        piVar10 = local_230 + (uVar16 - 0x10) * 4;
        do {
          if ((uint *)local_60[uVar17] < local_c) {
            *piVar10 = *(int *)(uVar9 + (local_60[uVar17] + (int)local_28) * 4);
          }
          else {
            *piVar10 = -1;
          }
          uVar17 = uVar17 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar17 < 4);
LAB_0067c956:
        if (local_14 == 1) break;
        local_40 = local_40 + 1;
        local_28 = (uint *)((int)local_28 + (int)local_c);
      } while (local_40 < 2);
      puVar11 = local_20;
      local_40 = 0;
      local_38 = (uint *)0x0;
      do {
        uVar16 = local_40;
        if (local_10 != 0) {
          uVar16 = 1 - local_40;
        }
        if ((0xf < *(uint *)(&DAT_006e3de4 + uVar16 * 4)) &&
           (local_28 = (uint *)0x0, local_20 != (uint *)0x0)) {
          do {
            puVar12 = (uint *)0x0;
            if (local_c != (uint *)0x0) {
              uVar16 = local_b0[(int)local_28];
              puVar5 = *(uint **)(uVar16 + 0xc);
              do {
                local_8 = (uint *)0x0;
                if (puVar5 != (uint *)0x0) {
                  piVar10 = *(int **)(uVar16 + 0x10);
                  do {
                    if (*(int *)(puVar13[2] + ((int)local_38 + (int)puVar12) * 4) == *piVar10) {
                      local_14 = 1;
                      goto LAB_0067c9f1;
                    }
                    local_8 = (uint *)((int)local_8 + 1);
                    puVar5 = *(uint **)(uVar16 + 0xc);
                    piVar10 = piVar10 + 1;
                  } while (local_8 < puVar5);
                }
                puVar12 = (uint *)((int)puVar12 + 1);
              } while (puVar12 < local_c);
            }
LAB_0067c9f1:
            local_28 = (uint *)((int)local_28 + 1);
          } while (local_28 < local_20);
        }
        local_40 = local_40 + 1;
        local_38 = (uint *)((int)local_38 + (int)local_c);
      } while (local_40 < 2);
      if (local_14 == 0) {
        if (local_2c != (uint *)0x0) goto LAB_0067cba4;
        local_28 = (uint *)0x0;
        if (local_20 != (uint *)0x0) {
          do {
            local_3c = *(uint *)(local_b0[(int)local_28] + 0xc);
            local_38 = (uint *)0x0;
            if (local_3c != 0) {
              do {
                if (*(uint **)(local_18 + 0xc) != (uint *)0x0) {
                  local_8 = *(uint **)(local_18 + 0x18);
                  local_34 = *(uint **)(local_18 + 0xc);
                  do {
                    puVar12 = (uint *)*local_8;
                    if ((puVar12 != (uint *)0x0) && (*puVar12 != 0)) {
                      local_40 = 0;
                      if ((uint *)puVar12[1] != (uint *)0x0) {
                        iVar8 = *(int *)(*(int *)(local_b0[(int)local_28] + 0x10) +
                                        (int)local_38 * 4);
                        piVar10 = (int *)puVar12[2];
                        local_24 = (uint *)puVar12[1];
                        do {
                          if ((*piVar10 == iVar8) ||
                             (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar10 * 4) + 0x38) ==
                              iVar8)) {
                            local_40 = 1;
                          }
                          piVar10 = piVar10 + 1;
                          local_24 = (uint *)((int)local_24 + -1);
                        } while (local_24 != (uint *)0x0);
                      }
                      if (puVar12 == puVar13) {
                        local_40 = 0;
                      }
                      if (local_40 != 0) {
                        puVar5 = (uint *)0x0;
                        do {
                          if (puVar12 == (uint *)local_b0[(int)puVar5]) {
                            local_40 = 0;
                          }
                          puVar5 = (uint *)((int)puVar5 + 1);
                        } while (puVar5 < local_20);
                        if (local_40 != 0) {
                          local_14 = 1;
                        }
                      }
                    }
                    local_8 = local_8 + 1;
                    local_34 = (uint *)((int)local_34 + -1);
                  } while (local_34 != (uint *)0x0);
                }
                local_38 = (uint *)((int)local_38 + 1);
              } while (local_38 < local_3c);
            }
            local_28 = (uint *)((int)local_28 + 1);
          } while (local_28 < local_20);
        }
        local_38 = (uint *)0x0;
        do {
          iVar8 = local_230[(int)local_38];
          if ((iVar8 != -1) && (puVar12 = (uint *)0x0, local_20 != (uint *)0x0)) {
            local_3c = *(uint *)(*(int *)(local_18 + 0x14) + iVar8 * 4);
            do {
              puVar5 = *(uint **)(local_b0[(int)puVar12] + 0xc);
              if (puVar5 != (uint *)0x0) {
                piVar10 = *(int **)(local_b0[(int)puVar12] + 0x10);
                local_34 = puVar5;
                do {
                  if ((iVar8 == *piVar10) || (*(int *)(local_3c + 0x38) == *piVar10)) {
                    local_14 = 1;
                  }
                  piVar10 = piVar10 + 1;
                  local_34 = (uint *)((int)local_34 + -1);
                } while (local_34 != (uint *)0x0);
              }
              puVar12 = (uint *)((int)puVar12 + 1);
            } while (puVar12 < local_20);
          }
          local_38 = (uint *)((int)local_38 + 1);
        } while (local_38 < (uint *)0x28);
        if (local_14 == 0) goto LAB_0067cba4;
      }
      local_10 = local_10 + 1;
    } while (local_10 < 2);
    if (local_14 != 0) goto code_r0x0067cb95;
LAB_0067cba4:
    puVar12 = local_b0;
    ppuVar14 = local_f0;
    for (uVar16 = (uint)local_20 & 0x3fffffff; uVar16 != 0; uVar16 = uVar16 - 1) {
      *ppuVar14 = (uint *)*puVar12;
      puVar12 = puVar12 + 1;
      ppuVar14 = ppuVar14 + 1;
    }
    for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(char *)ppuVar14 = (char)*puVar12;
      puVar12 = (uint *)((int)puVar12 + 1);
      ppuVar14 = (uint **)((int)ppuVar14 + 1);
    }
    local_f0[(int)puVar11] = puVar13;
    local_44 = (uint *)((int)local_20 + 1);
    uVar16 = 0;
    do {
      iVar8 = *(int *)((int)local_230 + uVar16);
      if ((iVar8 != -1) || (iVar8 = *(int *)((int)local_2d0 + uVar16), iVar8 != -1)) {
        *(int *)((int)auStack_190 + uVar16) = iVar8;
      }
      uVar16 = uVar16 + 4;
    } while (uVar16 < 0xa0);
    local_14 = 0;
LAB_0067cc03:
    iVar8 = local_14;
    if (local_14 == 1) goto LAB_0067cc0f;
    goto LAB_0067d000;
  }
LAB_0067cc0f:
  local_8 = *(uint **)(local_18 + 0x100);
  uVar16 = **(uint **)(local_18 + 0x100);
  local_20 = (uint *)(uVar16 & 0xfffff);
  if ((local_20 <= local_30) && ((uVar16 & 0xfff00000) == 0x20100000)) {
    local_38 = (uint *)0x0;
    local_40 = (int)local_44 << 2;
LAB_0067cc4e:
    local_28 = (uint *)0x0;
    do {
      uVar16 = local_40;
      ppuVar14 = local_f0;
      puVar13 = local_b0;
      for (uVar9 = local_40 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar13 = (uint)*ppuVar14;
        ppuVar14 = ppuVar14 + 1;
        puVar13 = puVar13 + 1;
      }
      for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
        *(undefined1 *)puVar13 = *(undefined1 *)ppuVar14;
        ppuVar14 = (uint **)((int)ppuVar14 + 1);
        puVar13 = (uint *)((int)puVar13 + 1);
      }
      piVar10 = local_230;
      for (iVar8 = 0x28; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar10 = -1;
        piVar10 = piVar10 + 1;
      }
      piVar10 = local_2d0;
      for (iVar8 = 0x28; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar10 = -1;
        piVar10 = piVar10 + 1;
      }
      iVar8 = 0;
      local_c = local_44;
      local_14 = 0;
      local_10 = 0;
      do {
        uVar16 = local_10;
        if (local_28 != (uint *)0x0) {
          uVar16 = 1 - local_10;
        }
        uVar9 = local_8[2];
        uVar16 = *(uint *)(&DAT_006e3d84 + uVar16 * 4);
        piVar10 = (int *)(uVar9 + iVar8 * 4);
        if (uVar16 < 0x10) {
          iVar7 = *(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar10 * 4) + 0x48);
          if (iVar7 != -1) {
            uVar2 = *(undefined4 *)(*(int *)(local_18 + 0x18) + iVar7 * 4);
            iVar7 = FUN_00679cb2(uVar2,piVar10,local_20,local_60,local_70,
                                 *(undefined4 *)(&DAT_006e3d90 + uVar16 * 0x20),0);
            if (iVar7 == 0) {
              local_14 = FUN_00679e63(uVar2,&DAT_006e3d78 + uVar16 * 0x20,local_b0,&local_c,
                                      local_2d0,local_70,local_30,0);
              goto LAB_0067cd5f;
            }
          }
          local_14 = 1;
          break;
        }
        uVar17 = 0;
        piVar10 = local_230 + (uVar16 - 0x10) * 4;
        do {
          if ((uint *)local_60[uVar17] < local_20) {
            *piVar10 = *(int *)(uVar9 + (iVar8 + local_60[uVar17]) * 4);
          }
          else {
            *piVar10 = -1;
          }
          uVar17 = uVar17 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar17 < 4);
LAB_0067cd5f:
        if (local_14 == 1) break;
        local_10 = local_10 + 1;
        iVar8 = iVar8 + (int)local_20;
      } while (local_10 < 2);
      local_10 = 0;
      local_1c = (uint *)0x0;
      do {
        uVar16 = local_10;
        if (local_28 != (uint *)0x0) {
          uVar16 = 1 - local_10;
        }
        if ((0xf < *(uint *)(&DAT_006e3d84 + uVar16 * 4)) &&
           (local_2c = (uint *)0x0, local_c != (uint *)0x0)) {
          do {
            puVar13 = (uint *)0x0;
            if (local_20 != (uint *)0x0) {
              puVar11 = *(uint **)(local_b0[(int)local_2c] + 0xc);
              do {
                local_24 = (uint *)0x0;
                if (puVar11 != (uint *)0x0) {
                  piVar10 = *(int **)(local_b0[(int)local_2c] + 0x10);
                  do {
                    if (*(int *)(local_8[2] + ((int)local_1c + (int)puVar13) * 4) == *piVar10) {
                      local_14 = 1;
                      goto LAB_0067cdf6;
                    }
                    local_24 = (uint *)((int)local_24 + 1);
                    piVar10 = piVar10 + 1;
                  } while (local_24 < puVar11);
                }
                puVar13 = (uint *)((int)puVar13 + 1);
              } while (puVar13 < local_20);
            }
LAB_0067cdf6:
            local_2c = (uint *)((int)local_2c + 1);
          } while (local_2c < local_c);
        }
        local_10 = local_10 + 1;
        local_1c = (uint *)((int)local_1c + (int)local_20);
      } while (local_10 < 2);
      if (local_14 == 0) {
        if (local_38 != (uint *)0x0) goto LAB_0067cf95;
        local_1c = (uint *)0x0;
        if (local_c != (uint *)0x0) {
          do {
            local_3c = *(uint *)(local_b0[(int)local_1c] + 0xc);
            local_2c = (uint *)0x0;
            if (local_3c != 0) {
              do {
                if (*(uint *)(local_18 + 0xc) != 0) {
                  local_24 = *(uint **)(local_18 + 0x18);
                  local_10 = *(uint *)(local_18 + 0xc);
                  do {
                    puVar13 = (uint *)*local_24;
                    if ((puVar13 != (uint *)0x0) && (*puVar13 != 0)) {
                      uVar16 = puVar13[1];
                      local_34 = (uint *)0x0;
                      if (uVar16 != 0) {
                        iVar8 = *(int *)(*(int *)(local_b0[(int)local_1c] + 0x10) +
                                        (int)local_2c * 4);
                        piVar10 = (int *)puVar13[2];
                        do {
                          if ((*piVar10 == iVar8) ||
                             (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar10 * 4) + 0x38) ==
                              iVar8)) {
                            local_34 = (uint *)0x1;
                          }
                          piVar10 = piVar10 + 1;
                          uVar16 = uVar16 - 1;
                        } while (uVar16 != 0);
                      }
                      puVar11 = local_34;
                      if (puVar13 == local_8) {
                        puVar11 = (uint *)0x0;
                      }
                      if (puVar11 != (uint *)0x0) {
                        puVar12 = (uint *)0x0;
                        do {
                          if (puVar13 == (uint *)local_b0[(int)puVar12]) {
                            puVar11 = (uint *)0x0;
                          }
                          puVar12 = (uint *)((int)puVar12 + 1);
                        } while (puVar12 < local_c);
                        if (puVar11 != (uint *)0x0) {
                          local_14 = 1;
                        }
                      }
                    }
                    local_24 = local_24 + 1;
                    local_10 = local_10 - 1;
                  } while (local_10 != 0);
                }
                local_2c = (uint *)((int)local_2c + 1);
              } while (local_2c < local_3c);
            }
            local_1c = (uint *)((int)local_1c + 1);
          } while (local_1c < local_c);
        }
        local_2c = (uint *)0x0;
        do {
          iVar8 = local_230[(int)local_2c];
          if ((iVar8 != -1) && (puVar13 = (uint *)0x0, local_c != (uint *)0x0)) {
            do {
              iVar7 = *(int *)(local_b0[(int)puVar13] + 0xc);
              if (iVar7 != 0) {
                piVar10 = *(int **)(local_b0[(int)puVar13] + 0x10);
                do {
                  if ((iVar8 == *piVar10) ||
                     (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + iVar8 * 4) + 0x38) == *piVar10))
                  {
                    local_14 = 1;
                  }
                  piVar10 = piVar10 + 1;
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
              puVar13 = (uint *)((int)puVar13 + 1);
            } while (puVar13 < local_c);
          }
          local_2c = (uint *)((int)local_2c + 1);
        } while (local_2c < (uint *)0x28);
        if (local_14 == 0) goto LAB_0067cf95;
      }
      local_28 = (uint *)((int)local_28 + 1);
    } while (local_28 < (uint *)0x2);
    if (local_14 != 0) goto code_r0x0067cf86;
LAB_0067cf95:
    puVar13 = local_b0;
    ppuVar14 = local_f0;
    for (uVar16 = (uint)local_c & 0x3fffffff; uVar16 != 0; uVar16 = uVar16 - 1) {
      *ppuVar14 = (uint *)*puVar13;
      puVar13 = puVar13 + 1;
      ppuVar14 = ppuVar14 + 1;
    }
    for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(char *)ppuVar14 = (char)*puVar13;
      puVar13 = (uint *)((int)puVar13 + 1);
      ppuVar14 = (uint **)((int)ppuVar14 + 1);
    }
    local_f0[(int)local_c] = local_8;
    local_44 = (uint *)((int)local_c + 1);
    uVar16 = 0;
    do {
      iVar8 = *(int *)((int)local_230 + uVar16);
      if ((iVar8 != -1) || (iVar8 = *(int *)((int)local_2d0 + uVar16), iVar8 != -1)) {
        *(int *)((int)auStack_190 + uVar16) = iVar8;
      }
      uVar16 = uVar16 + 4;
    } while (uVar16 < 0xa0);
    local_14 = 0;
    iVar8 = local_14;
    goto LAB_0067cff9;
  }
  iVar8 = 1;
LAB_0067cff9:
  local_1c = (uint *)0x1;
LAB_0067d000:
  if (iVar8 == 0) {
    local_8 = (uint *)0x0;
    local_c = (uint *)0x0;
    puVar13 = auStack_190;
    do {
      puVar13 = puVar13 + 4;
      local_24 = (uint *)0x0;
      if (local_30 == (uint *)0x0) {
LAB_0067d07b:
        local_8 = auStack_190 + (int)local_c * -4 + 8;
        break;
      }
      local_34 = local_30;
      puVar11 = puVar13;
      do {
        iVar8 = *(int *)(*(int *)(local_18 + 0x14) + *puVar11 * 4);
        if ((((*(byte *)(*(int *)(*(int *)(local_18 + 0x10) + *(int *)(iVar8 + 4) * 4) + 5) & 1) ==
              0) || (*(int *)(iVar8 + 8) != -1)) ||
           (*(double *)(iVar8 + 0x20) != (double)(int)local_1c)) {
          local_24 = (uint *)0x1;
        }
        puVar11 = puVar11 + 1;
        local_34 = (uint *)((int)local_34 + -1);
      } while (local_34 != (uint *)0x0);
      if (local_24 == (uint *)0x0) goto LAB_0067d07b;
      local_c = (uint *)((int)local_c + 1);
    } while (local_c < (uint *)0x2);
    puVar13 = (uint *)0x0;
    local_34 = (uint *)0x0;
    if (local_30 != (uint *)0x0) {
      do {
        iVar8 = *(int *)(*(int *)(local_18 + 0x14) + auStack_190[(int)puVar13] * 4);
        if ((((*(byte *)(*(int *)(*(int *)(local_18 + 0x10) + *(int *)(iVar8 + 4) * 4) + 5) & 1) !=
              0) && (*(int *)(iVar8 + 8) == -1)) &&
           (*(double *)(iVar8 + 0x20) == (double)(int)local_1c)) {
          local_34 = (uint *)0x1;
        }
        puVar13 = (uint *)((int)puVar13 + 1);
      } while (puVar13 < local_30);
      if (local_34 != (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
    }
    puVar13 = (uint *)0x0;
    if (local_8 == (uint *)0x0) goto LAB_0067e42d;
    puVar11 = local_8;
    if (local_30 != (uint *)0x0) {
      iVar8 = *(int *)(local_18 + 0x14);
      uVar16 = local_48;
      do {
        iVar7 = *(int *)(iVar8 + puVar11[(int)puVar13] * 4);
        uVar9 = 0;
        if (uVar16 != 0) {
          do {
            puVar11 = local_8;
            if (*(int *)(iVar7 + 0x48) == local_60[uVar9]) break;
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar16);
        }
        if (uVar9 == uVar16) {
          local_60[uVar16] = *(int *)(iVar7 + 0x48);
          uVar16 = uVar16 + 1;
        }
        puVar13 = (uint *)((int)puVar13 + 1);
      } while (puVar13 < local_30);
      local_48 = uVar16;
    }
    local_20 = puVar11;
LAB_0067e2be:
    local_8 = (uint *)0x0;
    if (local_48 == 0) {
      puVar13 = (uint *)0x0;
      if (local_4c != 0) goto LAB_0067e411;
      uVar9 = 0;
      uVar16 = 0xffffffff;
      if (local_30 != (uint *)0x0) {
        do {
          iVar8 = *(int *)(*(int *)(local_18 + 0x14) + local_20[(int)puVar13] * 4);
          uVar17 = *(uint *)(iVar8 + 0x58);
          if (uVar9 < uVar17) {
            uVar9 = uVar17;
          }
          uVar17 = *(uint *)(iVar8 + 0x54);
          if (uVar17 < uVar16) {
            uVar16 = uVar17;
          }
          puVar13 = (uint *)((int)puVar13 + 1);
        } while (puVar13 < local_30);
      }
      if (*(uint **)(local_18 + 0xc) != (uint *)0x0) {
        local_1c = *(uint **)(local_18 + 0x18);
        local_34 = *(uint **)(local_18 + 0xc);
        do {
          puVar13 = (uint *)*local_1c;
          if (*puVar13 != 0) {
            puVar11 = (uint *)0x0;
            bVar19 = local_44 == (uint *)0x0;
            if (local_44 != (uint *)0x0) {
              do {
                if (puVar13 == local_f0[(int)puVar11]) break;
                puVar11 = (uint *)((int)puVar11 + 1);
              } while (puVar11 < local_44);
              bVar19 = puVar11 == local_44;
            }
            if ((bVar19) && (puVar13[1] != 0)) {
              puVar11 = (uint *)puVar13[2];
              local_3c = puVar13[1];
              do {
                puVar13 = (uint *)0x0;
                if (local_30 != (uint *)0x0) {
                  do {
                    if ((local_20[(int)puVar13] == *puVar11) ||
                       (*(uint *)(*(int *)(*(int *)(local_18 + 0x14) + *puVar11 * 4) + 0x38) ==
                        local_20[(int)puVar13])) {
                      local_4c = 1;
                    }
                    puVar13 = (uint *)((int)puVar13 + 1);
                  } while (puVar13 < local_30);
                }
                puVar11 = puVar11 + 1;
                local_3c = local_3c - 1;
              } while (local_3c != 0);
            }
          }
          local_1c = local_1c + 1;
          local_34 = (uint *)((int)local_34 + -1);
        } while (local_34 != (uint *)0x0);
        if (local_4c != 0) goto LAB_0067e411;
      }
      local_3c = 0;
      puVar13 = (uint *)0x0;
      if (local_44 != (uint *)0x0) {
        do {
          *local_f0[(int)puVar13] = 0;
          puVar13 = (uint *)((int)puVar13 + 1);
        } while (puVar13 < local_44);
      }
    }
    else {
      if (local_60[0] != -1) {
        iVar8 = FUN_0041d658();
        return iVar8;
      }
LAB_0067e411:
      iVar8 = FUN_0064a88c(0x74);
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_0064a3f2();
      }
      if (iVar8 == 0) goto LAB_0067e42d;
      iVar7 = FUN_0064a8d7((uint)local_30 & 0xfffff | 0x10000000,local_30,local_30,0);
      if ((iVar7 < 0) || (iVar7 = FUN_0064a428(*(undefined4 *)(local_18 + 0x100)), iVar7 < 0)) {
        FUN_005ffaf1(1);
        return iVar7;
      }
      puVar13 = local_20;
      puVar11 = *(uint **)(iVar8 + 8);
      for (uVar16 = (uint)local_30 & 0x3fffffff; uVar16 != 0; uVar16 = uVar16 - 1) {
        *puVar11 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar11 = puVar11 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(char *)puVar11 = (char)*puVar13;
        puVar13 = (uint *)((int)puVar13 + 1);
        puVar11 = (uint *)((int)puVar11 + 1);
      }
      puVar15 = *(undefined4 **)(*(int *)(local_18 + 0x100) + 0x10);
      puVar18 = *(undefined4 **)(iVar8 + 0x10);
      for (uVar16 = (uint)local_30 & 0x3fffffff; uVar16 != 0; uVar16 = uVar16 - 1) {
        *puVar18 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar18 = puVar18 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)puVar18 = *(undefined1 *)puVar15;
        puVar15 = (undefined4 *)((int)puVar15 + 1);
        puVar18 = (undefined4 *)((int)puVar18 + 1);
      }
      puVar13 = (uint *)0x0;
      if (local_30 != (uint *)0x0) {
        do {
          pbVar1 = (byte *)(*(int *)(*(int *)(local_18 + 0x14) +
                                    *(int *)(*(int *)(iVar8 + 0x10) + (int)puVar13 * 4) * 4) + 0x3d)
          ;
          *pbVar1 = *pbVar1 | 2;
          puVar13 = (uint *)((int)puVar13 + 1);
        } while (puVar13 < local_30);
      }
      puVar13 = (uint *)0x0;
      if (local_44 != (uint *)0x0) {
        do {
          ppuVar14 = local_f0 + (int)puVar13;
          puVar13 = (uint *)((int)puVar13 + 1);
          **ppuVar14 = 0;
        } while (puVar13 < local_44);
      }
      piVar10 = (int *)(local_18 + 0xfc);
      if (*(int *)(*(int *)(local_18 + 0x18) + *piVar10 * 4) != 0) {
        FUN_005ffaf1(1);
      }
      *(int *)(*(int *)(local_18 + 0x18) + *piVar10 * 4) = iVar8;
    }
    iVar8 = 0;
  }
  else {
    local_38 = *(uint **)(local_18 + 0x100);
    local_c = (uint *)(*local_38 & 0xfffff);
    local_30 = (uint *)(*local_38 & 0xfffff);
    local_3c = 1;
    if ((local_c <= (uint *)(*local_38 & 0xfffff)) && ((*local_38 & 0xfff00000) == 0x30000000)) {
      local_2c = (uint *)0x0;
      local_40 = (int)local_44 << 2;
LAB_0067d181:
      local_28 = (uint *)0x0;
      do {
        uVar16 = local_40;
        ppuVar14 = local_f0;
        puVar13 = local_b0;
        for (uVar9 = local_40 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar13 = (uint)*ppuVar14;
          ppuVar14 = ppuVar14 + 1;
          puVar13 = puVar13 + 1;
        }
        for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
          *(undefined1 *)puVar13 = *(undefined1 *)ppuVar14;
          ppuVar14 = (uint **)((int)ppuVar14 + 1);
          puVar13 = (uint *)((int)puVar13 + 1);
        }
        piVar10 = local_230;
        for (iVar8 = 0x28; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar10 = -1;
          piVar10 = piVar10 + 1;
        }
        piVar10 = local_2d0;
        for (iVar8 = 0x28; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar10 = -1;
          piVar10 = piVar10 + 1;
        }
        iVar8 = 0;
        local_20 = local_44;
        local_14 = 0;
        local_10 = 0;
        do {
          uVar16 = local_10;
          if (local_28 != (uint *)0x0) {
            uVar16 = 1 - local_10;
          }
          uVar9 = local_38[2];
          uVar16 = *(uint *)(&DAT_006e3b84 + uVar16 * 4);
          piVar10 = (int *)(uVar9 + iVar8 * 4);
          if (uVar16 < 0x10) {
            iVar7 = *(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar10 * 4) + 0x48);
            if (iVar7 != -1) {
              uVar2 = *(undefined4 *)(*(int *)(local_18 + 0x18) + iVar7 * 4);
              iVar7 = FUN_00679cb2(uVar2,piVar10,local_c,local_60,local_70,
                                   *(undefined4 *)(&DAT_006e3b90 + uVar16 * 0x20),0);
              if (iVar7 == 0) {
                local_14 = FUN_00679e63(uVar2,&DAT_006e3b78 + uVar16 * 0x20,local_b0,&local_20,
                                        local_2d0,local_70,local_30,0);
                goto LAB_0067d292;
              }
            }
            local_14 = 1;
            break;
          }
          uVar17 = 0;
          piVar10 = local_230 + (uVar16 - 0x10) * 4;
          do {
            if ((uint *)local_60[uVar17] < local_c) {
              *piVar10 = *(int *)(uVar9 + (iVar8 + local_60[uVar17]) * 4);
            }
            else {
              *piVar10 = -1;
            }
            uVar17 = uVar17 + 1;
            piVar10 = piVar10 + 1;
          } while (uVar17 < 4);
LAB_0067d292:
          if (local_14 == 1) break;
          local_10 = local_10 + 1;
          iVar8 = iVar8 + (int)local_c;
        } while (local_10 < 3);
        puVar13 = local_20;
        local_10 = 0;
        local_24 = (uint *)0x0;
        do {
          uVar16 = local_10;
          if (local_28 != (uint *)0x0) {
            uVar16 = 1 - local_10;
          }
          if ((0xf < *(uint *)(&DAT_006e3b84 + uVar16 * 4)) &&
             (local_8 = (uint *)0x0, local_20 != (uint *)0x0)) {
            do {
              puVar11 = (uint *)0x0;
              if (local_c != (uint *)0x0) {
                puVar12 = *(uint **)(local_b0[(int)local_8] + 0xc);
                do {
                  local_1c = (uint *)0x0;
                  if (puVar12 != (uint *)0x0) {
                    piVar10 = *(int **)(local_b0[(int)local_8] + 0x10);
                    do {
                      if (*(int *)(local_38[2] + ((int)local_24 + (int)puVar11) * 4) == *piVar10) {
                        local_14 = 1;
                        goto LAB_0067d329;
                      }
                      local_1c = (uint *)((int)local_1c + 1);
                      piVar10 = piVar10 + 1;
                    } while (local_1c < puVar12);
                  }
                  puVar11 = (uint *)((int)puVar11 + 1);
                } while (puVar11 < local_c);
              }
LAB_0067d329:
              local_8 = (uint *)((int)local_8 + 1);
            } while (local_8 < local_20);
          }
          local_10 = local_10 + 1;
          local_24 = (uint *)((int)local_24 + (int)local_c);
        } while (local_10 < 3);
        if (local_14 == 0) {
          if (local_2c != (uint *)0x0) goto LAB_0067d4c8;
          local_1c = (uint *)0x0;
          if (local_20 != (uint *)0x0) {
            do {
              local_60[4] = *(uint *)(local_b0[(int)local_1c] + 0xc);
              local_8 = (uint *)0x0;
              if (local_60[4] != 0) {
                do {
                  if (*(uint *)(local_18 + 0xc) != 0) {
                    local_24 = *(uint **)(local_18 + 0x18);
                    local_10 = *(uint *)(local_18 + 0xc);
                    do {
                      puVar11 = (uint *)*local_24;
                      if ((puVar11 != (uint *)0x0) && (*puVar11 != 0)) {
                        uVar16 = puVar11[1];
                        local_34 = (uint *)0x0;
                        if (uVar16 != 0) {
                          iVar8 = *(int *)(*(int *)(local_b0[(int)local_1c] + 0x10) +
                                          (int)local_8 * 4);
                          piVar10 = (int *)puVar11[2];
                          do {
                            if ((*piVar10 == iVar8) ||
                               (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar10 * 4) + 0x38)
                                == iVar8)) {
                              local_34 = (uint *)0x1;
                            }
                            piVar10 = piVar10 + 1;
                            uVar16 = uVar16 - 1;
                          } while (uVar16 != 0);
                        }
                        puVar12 = local_34;
                        if (puVar11 == local_38) {
                          puVar12 = (uint *)0x0;
                        }
                        if (puVar12 != (uint *)0x0) {
                          puVar5 = (uint *)0x0;
                          do {
                            if (puVar11 == (uint *)local_b0[(int)puVar5]) {
                              puVar12 = (uint *)0x0;
                            }
                            puVar5 = (uint *)((int)puVar5 + 1);
                          } while (puVar5 < local_20);
                          if (puVar12 != (uint *)0x0) {
                            local_14 = 1;
                          }
                        }
                      }
                      local_24 = local_24 + 1;
                      local_10 = local_10 - 1;
                    } while (local_10 != 0);
                  }
                  local_8 = (uint *)((int)local_8 + 1);
                } while (local_8 < (uint)local_60[4]);
              }
              local_1c = (uint *)((int)local_1c + 1);
            } while (local_1c < local_20);
          }
          local_8 = (uint *)0x0;
          do {
            iVar8 = local_230[(int)local_8];
            if ((iVar8 != -1) && (puVar11 = (uint *)0x0, local_20 != (uint *)0x0)) {
              do {
                iVar7 = *(int *)(local_b0[(int)puVar11] + 0xc);
                if (iVar7 != 0) {
                  piVar10 = *(int **)(local_b0[(int)puVar11] + 0x10);
                  do {
                    if ((iVar8 == *piVar10) ||
                       (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + iVar8 * 4) + 0x38) == *piVar10
                       )) {
                      local_14 = 1;
                    }
                    piVar10 = piVar10 + 1;
                    iVar7 = iVar7 + -1;
                  } while (iVar7 != 0);
                }
                puVar11 = (uint *)((int)puVar11 + 1);
              } while (puVar11 < local_20);
            }
            local_8 = (uint *)((int)local_8 + 1);
          } while (local_8 < (uint *)0x28);
          if (local_14 == 0) goto LAB_0067d4c8;
        }
        local_28 = (uint *)((int)local_28 + 1);
      } while (local_28 == (uint *)0x0);
      if (local_14 != 0) goto code_r0x0067d4b9;
LAB_0067d4c8:
      puVar11 = local_b0;
      ppuVar14 = local_f0;
      for (uVar16 = (uint)local_20 & 0x3fffffff; uVar16 != 0; uVar16 = uVar16 - 1) {
        *ppuVar14 = (uint *)*puVar11;
        puVar11 = puVar11 + 1;
        ppuVar14 = ppuVar14 + 1;
      }
      for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(char *)ppuVar14 = (char)*puVar11;
        puVar11 = (uint *)((int)puVar11 + 1);
        ppuVar14 = (uint **)((int)ppuVar14 + 1);
      }
      local_f0[(int)puVar13] = local_38;
      local_44 = (uint *)((int)puVar13 + 1);
      uVar16 = 0;
      do {
        iVar8 = *(int *)((int)local_230 + uVar16);
        if ((iVar8 != -1) || (iVar8 = *(int *)((int)local_2d0 + uVar16), iVar8 != -1)) {
          *(int *)((int)auStack_190 + uVar16) = iVar8;
        }
        uVar16 = uVar16 + 4;
      } while (uVar16 < 0xa0);
      local_14 = 0;
LAB_0067d529:
      iVar8 = local_14;
      if (local_14 == 1) goto LAB_0067d535;
      goto LAB_0067d922;
    }
LAB_0067d535:
    local_38 = *(uint **)(local_18 + 0x100);
    uVar16 = **(uint **)(local_18 + 0x100);
    local_20 = (uint *)(uVar16 & 0xfffff);
    if ((local_20 <= local_30) && ((uVar16 & 0xfff00000) == 0x30000000)) {
      local_2c = (uint *)0x0;
      local_40 = (int)local_44 << 2;
LAB_0067d574:
      local_28 = (uint *)0x0;
      do {
        uVar16 = local_40;
        ppuVar14 = local_f0;
        puVar13 = local_b0;
        for (uVar9 = local_40 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar13 = (uint)*ppuVar14;
          ppuVar14 = ppuVar14 + 1;
          puVar13 = puVar13 + 1;
        }
        for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
          *(undefined1 *)puVar13 = *(undefined1 *)ppuVar14;
          ppuVar14 = (uint **)((int)ppuVar14 + 1);
          puVar13 = (uint *)((int)puVar13 + 1);
        }
        piVar10 = local_230;
        for (iVar8 = 0x28; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar10 = -1;
          piVar10 = piVar10 + 1;
        }
        piVar10 = local_2d0;
        for (iVar8 = 0x28; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar10 = -1;
          piVar10 = piVar10 + 1;
        }
        iVar8 = 0;
        local_c = local_44;
        local_14 = 0;
        local_10 = 0;
        do {
          uVar16 = local_10;
          if (local_28 != (uint *)0x0) {
            uVar16 = 1 - local_10;
          }
          uVar9 = local_38[2];
          uVar16 = *(uint *)(&DAT_006e3ce4 + uVar16 * 4);
          piVar10 = (int *)(uVar9 + iVar8 * 4);
          if (uVar16 < 0x10) {
            iVar7 = *(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar10 * 4) + 0x48);
            if (iVar7 != -1) {
              uVar2 = *(undefined4 *)(*(int *)(local_18 + 0x18) + iVar7 * 4);
              iVar7 = FUN_00679cb2(uVar2,piVar10,local_20,local_60,local_70,
                                   *(undefined4 *)(&DAT_006e3cf0 + uVar16 * 0x20),0);
              if (iVar7 == 0) {
                local_14 = FUN_00679e63(uVar2,&DAT_006e3cd8 + uVar16 * 0x20,local_b0,&local_c,
                                        local_2d0,local_70,local_30,0);
                goto LAB_0067d684;
              }
            }
            local_14 = 1;
            break;
          }
          uVar17 = 0;
          piVar10 = local_230 + (uVar16 - 0x10) * 4;
          do {
            if ((uint *)local_60[uVar17] < local_20) {
              *piVar10 = *(int *)(uVar9 + (local_60[uVar17] + iVar8) * 4);
            }
            else {
              *piVar10 = -1;
            }
            uVar17 = uVar17 + 1;
            piVar10 = piVar10 + 1;
          } while (uVar17 < 4);
LAB_0067d684:
          if (local_14 == 1) break;
          local_10 = local_10 + 1;
          iVar8 = iVar8 + (int)local_20;
        } while (local_10 < 3);
        puVar13 = local_c;
        local_10 = 0;
        local_24 = (uint *)0x0;
        do {
          uVar16 = local_10;
          if (local_28 != (uint *)0x0) {
            uVar16 = 1 - local_10;
          }
          if ((0xf < *(uint *)(&DAT_006e3ce4 + uVar16 * 4)) &&
             (local_8 = (uint *)0x0, local_c != (uint *)0x0)) {
            do {
              puVar11 = (uint *)0x0;
              if (local_20 != (uint *)0x0) {
                puVar12 = *(uint **)(local_b0[(int)local_8] + 0xc);
                do {
                  local_1c = (uint *)0x0;
                  if (puVar12 != (uint *)0x0) {
                    piVar10 = *(int **)(local_b0[(int)local_8] + 0x10);
                    do {
                      if (*(int *)(local_38[2] + ((int)local_24 + (int)puVar11) * 4) == *piVar10) {
                        local_14 = 1;
                        goto LAB_0067d71b;
                      }
                      local_1c = (uint *)((int)local_1c + 1);
                      piVar10 = piVar10 + 1;
                    } while (local_1c < puVar12);
                  }
                  puVar11 = (uint *)((int)puVar11 + 1);
                } while (puVar11 < local_20);
              }
LAB_0067d71b:
              local_8 = (uint *)((int)local_8 + 1);
            } while (local_8 < local_c);
          }
          local_10 = local_10 + 1;
          local_24 = (uint *)((int)local_24 + (int)local_20);
        } while (local_10 < 3);
        if (local_14 == 0) {
          if (local_2c != (uint *)0x0) goto LAB_0067d8ba;
          local_1c = (uint *)0x0;
          if (local_c != (uint *)0x0) {
            do {
              local_60[4] = *(uint *)(local_b0[(int)local_1c] + 0xc);
              local_8 = (uint *)0x0;
              if (local_60[4] != 0) {
                do {
                  if (*(uint *)(local_18 + 0xc) != 0) {
                    local_24 = *(uint **)(local_18 + 0x18);
                    local_10 = *(uint *)(local_18 + 0xc);
                    do {
                      puVar11 = (uint *)*local_24;
                      if ((puVar11 != (uint *)0x0) && (*puVar11 != 0)) {
                        uVar16 = puVar11[1];
                        local_34 = (uint *)0x0;
                        if (uVar16 != 0) {
                          iVar8 = *(int *)(*(int *)(local_b0[(int)local_1c] + 0x10) +
                                          (int)local_8 * 4);
                          piVar10 = (int *)puVar11[2];
                          do {
                            if ((*piVar10 == iVar8) ||
                               (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar10 * 4) + 0x38)
                                == iVar8)) {
                              local_34 = (uint *)0x1;
                            }
                            piVar10 = piVar10 + 1;
                            uVar16 = uVar16 - 1;
                          } while (uVar16 != 0);
                        }
                        puVar12 = local_34;
                        if (puVar11 == local_38) {
                          puVar12 = (uint *)0x0;
                        }
                        if (puVar12 != (uint *)0x0) {
                          puVar5 = (uint *)0x0;
                          do {
                            if (puVar11 == (uint *)local_b0[(int)puVar5]) {
                              puVar12 = (uint *)0x0;
                            }
                            puVar5 = (uint *)((int)puVar5 + 1);
                          } while (puVar5 < local_c);
                          if (puVar12 != (uint *)0x0) {
                            local_14 = 1;
                          }
                        }
                      }
                      local_24 = local_24 + 1;
                      local_10 = local_10 - 1;
                    } while (local_10 != 0);
                  }
                  local_8 = (uint *)((int)local_8 + 1);
                } while (local_8 < (uint)local_60[4]);
              }
              local_1c = (uint *)((int)local_1c + 1);
            } while (local_1c < local_c);
          }
          local_8 = (uint *)0x0;
          do {
            iVar8 = local_230[(int)local_8];
            if ((iVar8 != -1) && (puVar11 = (uint *)0x0, local_c != (uint *)0x0)) {
              do {
                iVar7 = *(int *)(local_b0[(int)puVar11] + 0xc);
                if (iVar7 != 0) {
                  piVar10 = *(int **)(local_b0[(int)puVar11] + 0x10);
                  do {
                    if ((iVar8 == *piVar10) ||
                       (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + iVar8 * 4) + 0x38) == *piVar10
                       )) {
                      local_14 = 1;
                    }
                    piVar10 = piVar10 + 1;
                    iVar7 = iVar7 + -1;
                  } while (iVar7 != 0);
                }
                puVar11 = (uint *)((int)puVar11 + 1);
              } while (puVar11 < local_c);
            }
            local_8 = (uint *)((int)local_8 + 1);
          } while (local_8 < (uint *)0x28);
          if (local_14 == 0) goto LAB_0067d8ba;
        }
        local_28 = (uint *)((int)local_28 + 1);
      } while (local_28 == (uint *)0x0);
      if (local_14 != 0) goto code_r0x0067d8ab;
LAB_0067d8ba:
      puVar11 = local_b0;
      ppuVar14 = local_f0;
      for (uVar16 = (uint)local_c & 0x3fffffff; uVar16 != 0; uVar16 = uVar16 - 1) {
        *ppuVar14 = (uint *)*puVar11;
        puVar11 = puVar11 + 1;
        ppuVar14 = ppuVar14 + 1;
      }
      for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(char *)ppuVar14 = (char)*puVar11;
        puVar11 = (uint *)((int)puVar11 + 1);
        ppuVar14 = (uint **)((int)ppuVar14 + 1);
      }
      local_f0[(int)puVar13] = local_38;
      local_44 = (uint *)((int)puVar13 + 1);
      uVar16 = 0;
      do {
        iVar8 = *(int *)((int)local_230 + uVar16);
        if ((iVar8 != -1) || (iVar8 = *(int *)((int)local_2d0 + uVar16), iVar8 != -1)) {
          *(int *)((int)auStack_190 + uVar16) = iVar8;
        }
        uVar16 = uVar16 + 4;
      } while (uVar16 < 0xa0);
      local_14 = 0;
      iVar8 = local_14;
      goto LAB_0067d91e;
    }
    iVar8 = 1;
LAB_0067d91e:
    local_3c = 0;
LAB_0067d922:
    if (iVar8 == 0) {
      local_8 = (uint *)0x0;
      if (local_30 != (uint *)0x0) {
        do {
          iVar8 = *(int *)(*(int *)(local_18 + 0x14) + auStack_190[(int)local_8] * 4);
          uVar16 = auStack_190[(int)(local_8 + 2)];
          local_34 = *(uint **)(*(int *)(local_18 + 0x14) + auStack_190[(int)(local_8 + 1)] * 4);
          if ((((uVar16 != auStack_190[(int)(local_8 + 5)]) ||
               (auStack_190[(int)(local_8 + 3)] != auStack_190[(int)(local_8 + 6)])) ||
              (auStack_190[(int)(local_8 + 4)] != auStack_190[(int)(local_8 + 7)])) ||
             (uVar16 != auStack_190[(int)(local_8 + 3)])) goto LAB_0067e42d;
          iVar7 = *(int *)(local_18 + 0x10);
          iVar6 = *(int *)(*(int *)(local_18 + 0x14) + auStack_190[(int)(local_8 + 4)] * 4);
          if (((((*(byte *)(*(int *)(iVar7 + *(int *)(iVar8 + 4) * 4) + 5) & 1) == 0) ||
               ((*(byte *)(*(int *)(iVar7 + local_34[1] * 4) + 5) & 1) == 0)) ||
              (((*(byte *)(*(int *)(iVar7 + *(int *)(iVar6 + 4) * 4) + 5) & 1) == 0 ||
               ((*(double *)(iVar8 + 0x20) != 1.0 ||
                (local_60[4] = (uint)(local_3c == 0) * 2 - 1,
                *(double *)(local_34 + 8) != (double)local_60[4])))))) ||
             (*(double *)(iVar6 + 0x20) != 0.0)) goto LAB_0067e42d;
          iVar8 = *(int *)(*(int *)(local_18 + 0x14) + uVar16 * 4);
          if (*(int *)(iVar8 + 4) != *(int *)(local_18 + 0x88)) {
            local_4c = 1;
          }
          uVar16 = 0;
          if (local_48 != 0) {
            do {
              if (*(int *)(iVar8 + 0x48) == local_60[uVar16]) break;
              uVar16 = uVar16 + 1;
            } while (uVar16 < local_48);
          }
          if ((uVar16 == local_48) && (local_4c == 0)) {
            local_60[local_48] = *(int *)(iVar8 + 0x48);
            local_48 = local_48 + 1;
          }
          local_8 = (uint *)((int)local_8 + 1);
        } while (local_8 < local_30);
      }
      local_20 = auStack_190 + 8;
      goto LAB_0067e2be;
    }
    if (iVar8 != 1) {
LAB_0067e2b6:
      if (iVar8 != 0) {
        return iVar8;
      }
      goto LAB_0067e2be;
    }
    local_38 = *(uint **)(local_18 + 0x100);
    uVar16 = **(uint **)(local_18 + 0x100);
    local_20 = (uint *)(uVar16 & 0xfffff);
    if ((local_30 < local_20) || ((uVar16 & 0xfff00000) != 0x30000000)) {
      iVar8 = 1;
LAB_0067dac3:
      iVar7 = local_18;
      local_c = (uint *)0x0;
      local_34 = (uint *)0x0;
      if (((*(byte *)(local_18 + 0x6e) & 0x40) == 0) ||
         ((iVar6 = FUN_0067be8b(&local_c,local_f0,&local_44), iVar6 != 0 &&
          (iVar6 = FUN_0067c487(&local_c,local_f0,&local_44), iVar6 != 0)))) {
        local_44 = (uint *)0x1;
        local_f0[0] = *(uint **)(iVar7 + 0x100);
        local_c = *(uint **)(iVar7 + 0x100);
      }
      else {
        local_34 = local_c;
      }
      if ((local_c != (uint *)0x0) && ((*local_c & 0xfff00000) == 0x70b00000)) {
        local_30 = (uint *)(*local_c & 0xfffff);
        local_3c = (int)local_30 << 2;
        local_10 = 0;
        local_8 = (uint *)0x0;
        local_2c = (uint *)((int)local_30 * -4);
        do {
          local_24 = (uint *)0x0;
          if (local_30 != (uint *)0x0) {
            uVar16 = local_c[2];
            iVar8 = *(int *)(local_18 + 0x14);
            local_1c = (uint *)(local_3c + uVar16);
            puVar13 = local_8;
            do {
              pbVar1 = *(byte **)(iVar8 + *(int *)((int)puVar13 + uVar16) * 4);
              local_60[4] = *(uint *)(iVar8 + *local_1c * 4);
              if ((pbVar1[0x3e] & 8) == 0) {
                bVar4 = *pbVar1 & 4;
              }
              else {
                bVar4 = *pbVar1 & 8;
              }
              if ((((bVar4 == 0) ||
                   ((*(byte *)(*(int *)(*(int *)(local_18 + 0x10) + *(int *)(local_60[4] + 4) * 4) +
                              5) & 1) == 0)) || (*(double *)(local_60[4] + 0x20) != 1.0)) ||
                 (*(int *)(local_60[4] + 8) != -1)) break;
              iVar7 = *(int *)(pbVar1 + 4);
              local_70[(int)local_24] = *(uint *)((int)puVar13 + local_c[2]);
              if (iVar7 != *(int *)(local_18 + 0x88)) {
                local_4c = 1;
              }
              local_1c = local_1c + 1;
              local_24 = (uint *)((int)local_24 + 1);
              puVar13 = puVar13 + 1;
            } while (local_24 < local_30);
          }
          if (local_24 == local_30) {
            if (local_30 != (uint *)0x0) {
              iVar8 = *(int *)(local_18 + 0x14);
              piVar10 = (int *)(local_c[2] + local_10 * (int)local_30 * 4);
              puVar13 = local_30;
              do {
                uVar16 = local_48;
                iVar7 = *(int *)(iVar8 + *piVar10 * 4);
                if (*(int *)(iVar7 + 0x38) == -1) {
                  uVar9 = 0;
                  if (local_48 != 0) {
                    do {
                      if (*(int *)(iVar7 + 0x48) == local_60[uVar9]) break;
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < local_48);
                  }
                  if ((uVar9 == local_48) && (local_4c == 0)) {
                    local_48 = local_48 + 1;
                    local_60[uVar16] = *(int *)(iVar7 + 0x48);
                  }
                }
                else {
                  local_4c = 1;
                }
                piVar10 = piVar10 + 1;
                puVar13 = (uint *)((int)puVar13 + -1);
              } while (puVar13 != (uint *)0x0);
            }
            break;
          }
          local_10 = local_10 + 1;
          local_8 = local_8 + (int)local_30;
          local_3c = local_3c + (int)local_2c;
        } while (local_10 < 2);
        if (local_10 == 2) goto LAB_0067e42d;
        local_20 = local_70;
        iVar8 = 0;
      }
      if (local_34 != (uint *)0x0) {
        FUN_005ffaf1(1);
      }
      goto LAB_0067e2b6;
    }
    local_2c = (uint *)0x0;
LAB_0067db1e:
    local_28 = (uint *)0x0;
    do {
      puVar13 = local_44;
      ppuVar14 = local_f0;
      puVar11 = local_b0;
      for (uVar16 = (uint)local_44 & 0x3fffffff; uVar16 != 0; uVar16 = uVar16 - 1) {
        *puVar11 = (uint)*ppuVar14;
        ppuVar14 = ppuVar14 + 1;
        puVar11 = puVar11 + 1;
      }
      for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(undefined1 *)puVar11 = *(undefined1 *)ppuVar14;
        ppuVar14 = (uint **)((int)ppuVar14 + 1);
        puVar11 = (uint *)((int)puVar11 + 1);
      }
      piVar10 = local_230;
      for (iVar8 = 0x28; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar10 = -1;
        piVar10 = piVar10 + 1;
      }
      iVar7 = 0;
      piVar10 = local_2d0;
      for (iVar8 = 0x28; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar10 = -1;
        piVar10 = piVar10 + 1;
      }
      local_c = puVar13;
      local_14 = 0;
      local_10 = 0;
      do {
        uVar16 = local_10;
        if (local_28 != (uint *)0x0) {
          uVar16 = 1 - local_10;
        }
        uVar9 = local_38[2];
        uVar16 = *(uint *)(&DAT_006e3c24 + uVar16 * 4);
        piVar10 = (int *)(uVar9 + iVar7 * 4);
        if (uVar16 < 0x10) {
          iVar8 = *(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar10 * 4) + 0x48);
          if (iVar8 != -1) {
            uVar2 = *(undefined4 *)(*(int *)(local_18 + 0x18) + iVar8 * 4);
            iVar8 = FUN_00679cb2(uVar2,piVar10,local_20,local_60,local_70,
                                 *(undefined4 *)(&DAT_006e3c30 + uVar16 * 0x20),0);
            if (iVar8 == 0) {
              local_14 = FUN_00679e63(uVar2,&DAT_006e3c18 + uVar16 * 0x20,local_b0,&local_c,
                                      local_2d0,local_70,local_30,0);
              goto LAB_0067dc30;
            }
          }
          local_14 = 1;
          break;
        }
        uVar17 = 0;
        piVar10 = local_230 + (uVar16 - 0x10) * 4;
        do {
          if ((uint *)local_60[uVar17] < local_20) {
            *piVar10 = *(int *)(uVar9 + (local_60[uVar17] + iVar7) * 4);
          }
          else {
            *piVar10 = -1;
          }
          uVar17 = uVar17 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar17 < 4);
LAB_0067dc30:
        if (local_14 == 1) break;
        local_10 = local_10 + 1;
        iVar7 = iVar7 + (int)local_20;
      } while (local_10 < 3);
      puVar13 = local_c;
      local_10 = 0;
      local_24 = (uint *)0x0;
      do {
        uVar16 = local_10;
        if (local_28 != (uint *)0x0) {
          uVar16 = 1 - local_10;
        }
        if ((0xf < *(uint *)(&DAT_006e3c24 + uVar16 * 4)) &&
           (local_8 = (uint *)0x0, local_c != (uint *)0x0)) {
          do {
            puVar11 = (uint *)0x0;
            if (local_20 != (uint *)0x0) {
              puVar12 = *(uint **)(local_b0[(int)local_8] + 0xc);
              do {
                local_1c = (uint *)0x0;
                if (puVar12 != (uint *)0x0) {
                  piVar10 = *(int **)(local_b0[(int)local_8] + 0x10);
                  do {
                    if (*(int *)(local_38[2] + ((int)local_24 + (int)puVar11) * 4) == *piVar10) {
                      local_14 = 1;
                      goto LAB_0067dcc7;
                    }
                    local_1c = (uint *)((int)local_1c + 1);
                    piVar10 = piVar10 + 1;
                  } while (local_1c < puVar12);
                }
                puVar11 = (uint *)((int)puVar11 + 1);
              } while (puVar11 < local_20);
            }
LAB_0067dcc7:
            local_8 = (uint *)((int)local_8 + 1);
          } while (local_8 < local_c);
        }
        local_10 = local_10 + 1;
        local_24 = (uint *)((int)local_24 + (int)local_20);
      } while (local_10 < 3);
      if (local_14 == 0) {
        if (local_2c != (uint *)0x0) goto LAB_0067de66;
        local_1c = (uint *)0x0;
        if (local_c != (uint *)0x0) {
          do {
            local_60[4] = *(uint *)(local_b0[(int)local_1c] + 0xc);
            local_8 = (uint *)0x0;
            if (local_60[4] != 0) {
              do {
                if (*(uint **)(local_18 + 0xc) != (uint *)0x0) {
                  local_34 = *(uint **)(local_18 + 0x18);
                  local_24 = *(uint **)(local_18 + 0xc);
                  do {
                    puVar11 = (uint *)*local_34;
                    if ((puVar11 != (uint *)0x0) && (*puVar11 != 0)) {
                      uVar16 = puVar11[1];
                      local_3c = 0;
                      if (uVar16 != 0) {
                        iVar8 = *(int *)(*(int *)(local_b0[(int)local_1c] + 0x10) + (int)local_8 * 4
                                        );
                        piVar10 = (int *)puVar11[2];
                        do {
                          if ((*piVar10 == iVar8) ||
                             (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar10 * 4) + 0x38) ==
                              iVar8)) {
                            local_3c = 1;
                          }
                          piVar10 = piVar10 + 1;
                          uVar16 = uVar16 - 1;
                        } while (uVar16 != 0);
                      }
                      uVar16 = local_3c;
                      if (puVar11 == local_38) {
                        uVar16 = 0;
                      }
                      if (uVar16 != 0) {
                        puVar12 = (uint *)0x0;
                        do {
                          if (puVar11 == (uint *)local_b0[(int)puVar12]) {
                            uVar16 = 0;
                          }
                          puVar12 = (uint *)((int)puVar12 + 1);
                        } while (puVar12 < local_c);
                        if (uVar16 != 0) {
                          local_14 = 1;
                        }
                      }
                    }
                    local_34 = local_34 + 1;
                    local_24 = (uint *)((int)local_24 + -1);
                  } while (local_24 != (uint *)0x0);
                }
                local_8 = (uint *)((int)local_8 + 1);
              } while (local_8 < (uint)local_60[4]);
            }
            local_1c = (uint *)((int)local_1c + 1);
          } while (local_1c < local_c);
        }
        local_8 = (uint *)0x0;
        do {
          iVar8 = local_230[(int)local_8];
          if ((iVar8 != -1) && (puVar11 = (uint *)0x0, local_c != (uint *)0x0)) {
            do {
              iVar7 = *(int *)(local_b0[(int)puVar11] + 0xc);
              if (iVar7 != 0) {
                piVar10 = *(int **)(local_b0[(int)puVar11] + 0x10);
                do {
                  if ((iVar8 == *piVar10) ||
                     (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + iVar8 * 4) + 0x38) == *piVar10))
                  {
                    local_14 = 1;
                  }
                  piVar10 = piVar10 + 1;
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
              puVar11 = (uint *)((int)puVar11 + 1);
            } while (puVar11 < local_c);
          }
          local_8 = (uint *)((int)local_8 + 1);
        } while (local_8 < (uint *)0x28);
        if (local_14 == 0) goto LAB_0067de66;
      }
      local_28 = (uint *)((int)local_28 + 1);
    } while (local_28 == (uint *)0x0);
    if (local_14 != 0) goto code_r0x0067de57;
LAB_0067de66:
    puVar11 = local_b0;
    ppuVar14 = local_f0;
    for (uVar16 = (uint)local_c & 0x3fffffff; uVar16 != 0; uVar16 = uVar16 - 1) {
      *ppuVar14 = (uint *)*puVar11;
      puVar11 = puVar11 + 1;
      ppuVar14 = ppuVar14 + 1;
    }
    for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(char *)ppuVar14 = (char)*puVar11;
      puVar11 = (uint *)((int)puVar11 + 1);
      ppuVar14 = (uint **)((int)ppuVar14 + 1);
    }
    local_f0[(int)puVar13] = local_38;
    local_44 = (uint *)((int)puVar13 + 1);
    uVar16 = 0;
    do {
      iVar8 = *(int *)((int)local_230 + uVar16);
      if ((iVar8 != -1) || (iVar8 = *(int *)((int)local_2d0 + uVar16), iVar8 != -1)) {
        *(int *)((int)auStack_190 + uVar16) = iVar8;
      }
      uVar16 = uVar16 + 4;
    } while (uVar16 < 0xa0);
    local_14 = 0;
LAB_0067dec7:
    iVar8 = local_14;
    if (local_14 != 0) goto LAB_0067dac3;
    local_24 = (uint *)0x0;
    if (local_30 == (uint *)0x0) goto LAB_0067e2be;
    while( true ) {
      local_8 = (uint *)0x0;
      local_34 = (uint *)auStack_190[(int)(local_24 + 1)];
      if (local_34 != (uint *)auStack_190[(int)(local_24 + 3)]) break;
      local_1c = (uint *)auStack_190[(int)(local_24 + 2)];
      if (((local_1c != (uint *)auStack_190[(int)(local_24 + 4)]) ||
          (puVar13 = (uint *)auStack_190[(int)(local_24 + 5)],
          puVar13 != (uint *)auStack_190[(int)(local_24 + 7)])) ||
         (puVar11 = (uint *)auStack_190[(int)(local_24 + 6)],
         puVar11 != local_f0[(int)(local_24 + -2)])) break;
      iVar8 = *(int *)(*(int *)(local_18 + 0x14) + (int)puVar13 * 4);
      iVar7 = *(int *)(*(int *)(local_18 + 0x14) + (int)puVar11 * 4);
      local_3c = *(uint *)(*(int *)(local_18 + 0x10) + *(int *)(iVar8 + 4) * 4);
      local_c = (uint *)0x0;
      iVar6 = *(int *)(*(int *)(local_18 + 0x10) + *(int *)(iVar7 + 4) * 4);
      if ((((puVar13 == local_1c) && ((*(byte *)(iVar6 + 5) & 1) != 0)) &&
          (*(double *)(iVar7 + 0x20) == -1.0)) ||
         (((puVar11 == local_1c && ((*(byte *)(local_3c + 5) & 1) != 0)) &&
          (*(double *)(iVar8 + 0x20) == -1.0)))) {
        local_c = (uint *)0x1;
      }
      local_20 = auStack_190 + 8;
      if (local_c == (uint *)0x0) {
        iVar3 = *(int *)(*(int *)(local_18 + 0x14) + (int)local_34 * 4);
        puVar13 = *(uint **)(iVar8 + 0x38);
        if ((((puVar13 == local_34) ||
             ((puVar13 != (uint *)0xffffffff && (*(uint **)(iVar3 + 0x38) == puVar13)))) &&
            (*(uint *)(iVar8 + 0x3c) == (*(uint *)(iVar3 + 0x3c) ^ 0x80000))) &&
           (((*(byte *)(iVar6 + 5) & 1) != 0 && (*(double *)(iVar7 + 0x20) == 1.0)))) {
          local_c = (uint *)0x1;
        }
        puVar13 = *(uint **)(iVar7 + 0x38);
        if (((puVar13 == local_34) ||
            ((puVar13 != (uint *)0xffffffff && (*(uint **)(iVar3 + 0x38) == puVar13)))) &&
           ((*(uint *)(iVar7 + 0x3c) == (*(uint *)(iVar3 + 0x3c) ^ 0x80000) &&
            (((*(byte *)(local_3c + 5) & 1) != 0 && (*(double *)(iVar8 + 0x20) == 1.0)))))) {
          local_c = (uint *)0x1;
        }
        local_8 = (uint *)0x1;
        if (local_c == (uint *)0x0) {
          return 1;
        }
        local_20 = auStack_190 + 4;
      }
      iVar8 = *(int *)(local_18 + 0x14);
      iVar7 = *(int *)(iVar8 + auStack_190[(int)local_24] * 4);
      if (local_8 == (uint *)0x0) {
        iVar6 = *(int *)(iVar8 + (int)local_34 * 4);
      }
      else {
        iVar6 = *(int *)(iVar8 + (int)local_1c * 4);
      }
      if (((((*(byte *)(*(int *)(*(int *)(local_18 + 0x10) + *(int *)(iVar7 + 4) * 4) + 5) & 1) == 0
            ) || (*(double *)(iVar7 + 0x20) != 0.0)) ||
          ((*(byte *)(*(int *)(*(int *)(local_18 + 0x10) + *(int *)(iVar6 + 4) * 4) + 5) & 1) == 0))
         || (*(double *)(iVar6 + 0x20) != 1.0)) break;
      iVar8 = *(int *)(iVar8 + local_20[(int)local_24] * 4);
      if (*(int *)(iVar8 + 4) != *(int *)(local_18 + 0x88)) {
        local_4c = 1;
      }
      uVar16 = 0;
      if (local_48 != 0) {
        do {
          if (*(int *)(iVar8 + 0x48) == local_60[uVar16]) break;
          uVar16 = uVar16 + 1;
        } while (uVar16 < local_48);
      }
      if ((uVar16 == local_48) && (local_4c == 0)) {
        local_60[local_48] = *(int *)(iVar8 + 0x48);
        local_48 = local_48 + 1;
      }
      local_24 = (uint *)((int)local_24 + 1);
      if (local_30 <= local_24) goto LAB_0067e2be;
    }
LAB_0067e42d:
    iVar8 = 1;
  }
  return iVar8;
code_r0x0067cb95:
  local_2c = (uint *)((int)local_2c + 1);
  if (local_2c != (uint *)0x0) goto LAB_0067cc03;
  goto LAB_0067c853;
code_r0x0067cf86:
  local_38 = (uint *)((int)local_38 + 1);
  iVar8 = local_14;
  if (local_38 != (uint *)0x0) goto LAB_0067cff9;
  goto LAB_0067cc4e;
code_r0x0067d4b9:
  local_2c = (uint *)((int)local_2c + 1);
  if (local_2c != (uint *)0x0) goto LAB_0067d529;
  goto LAB_0067d181;
code_r0x0067d8ab:
  local_2c = (uint *)((int)local_2c + 1);
  iVar8 = local_14;
  if (local_2c != (uint *)0x0) goto LAB_0067d91e;
  goto LAB_0067d574;
code_r0x0067de57:
  local_2c = (uint *)((int)local_2c + 1);
  if (local_2c != (uint *)0x0) goto LAB_0067dec7;
  goto LAB_0067db1e;
}

