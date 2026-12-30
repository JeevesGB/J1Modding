// FUN_006577cd at 006577cd

undefined4 __thiscall FUN_006577cd(int param_1,int *param_2,uint param_3,uint param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_c;
  
  piVar4 = param_2;
  FUN_0064f779();
  if (param_2 == (int *)0x0) {
    uVar5 = 0x80004005;
  }
  else {
    piVar11 = param_2;
    for (iVar7 = 0x19; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar11 = 0;
      piVar11 = piVar11 + 1;
    }
    param_2[0xb] = param_4;
    *param_2 = param_3;
    uVar10 = 0;
    param_2[0x18] = param_2[0x18] ^ ((*(int *)(param_1 + 0x6c) << 1) >> 0x1f ^ param_2[0x18]) & 1U;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar7 = *(int *)(*(int *)(param_1 + 0x14) + uVar10 * 4);
        if ((param_3 == *(int *)(iVar7 + 4)) && (*(int *)(iVar7 + 0x38) == -1)) {
          if ((uint)param_2[10] <= *(uint *)(iVar7 + 0xc)) {
            param_2[10] = *(uint *)(iVar7 + 0xc) + 1;
          }
          *(int *)(iVar7 + 0x74) = param_2[0x12];
          param_2[0x12] = param_2[0x12] + 1;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(param_1 + 8));
    }
    iVar7 = FUN_004eea60(param_2[10] << 2);
    param_2[4] = iVar7;
    if (iVar7 != 0) {
      iVar7 = FUN_004eea60(param_2[10] << 4);
      param_2[5] = iVar7;
      if (iVar7 != 0) {
        iVar7 = FUN_004eea60(param_2[10] << 4);
        param_2[6] = iVar7;
        if (iVar7 != 0) {
          iVar7 = FUN_004eea60(param_2[10] << 2);
          param_2[2] = iVar7;
          if (iVar7 != 0) {
            iVar7 = FUN_004eea60(param_2[10] << 2);
            param_2[3] = iVar7;
            if (iVar7 != 0) {
              iVar7 = FUN_004eea60(param_2[0xb] << 4);
              param_2[7] = iVar7;
              if (iVar7 != 0) {
                iVar7 = FUN_004eea60(param_2[0xb] << 2);
                param_2[8] = iVar7;
                if (iVar7 != 0) {
                  iVar7 = FUN_004eea60(param_2[10] << 4);
                  param_2[0xc] = iVar7;
                  if (iVar7 != 0) {
                    iVar7 = FUN_004eea60(param_2[10] << 4);
                    param_2[0xd] = iVar7;
                    if (iVar7 != 0) {
                      iVar7 = FUN_004eea60(param_2[10] << 2);
                      param_2[0xf] = iVar7;
                      if (iVar7 != 0) {
                        iVar7 = FUN_004eea60(param_2[10] << 2);
                        param_2[0x10] = iVar7;
                        if (iVar7 != 0) {
                          iVar7 = FUN_004eea60(param_2[0x12] << 2);
                          param_2[0x13] = iVar7;
                          if (iVar7 != 0) {
                            iVar7 = FUN_004eea60(param_2[0x12] << 2);
                            param_2[0x14] = iVar7;
                            if (iVar7 != 0) {
                              local_c = 0;
                              do {
                                puVar12 = (undefined4 *)param_2[0xc];
                                for (uVar10 = (uint)(param_2[10] << 4) >> 2; uVar10 != 0;
                                    uVar10 = uVar10 - 1) {
                                  *puVar12 = 0;
                                  puVar12 = puVar12 + 1;
                                }
                                for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
                                  *(undefined1 *)puVar12 = 0;
                                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                                }
                                local_20 = 0;
                                local_14 = 0;
                                if (*(int *)(param_1 + 0xc) != 0) {
                                  do {
                                    puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + local_14 * 4);
                                    iVar7 = FUN_0064a512();
                                    if ((iVar7 != 0) &&
                                       (param_3 ==
                                        *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                         *(int *)puVar2[4] * 4) + 4))) {
                                      uVar10 = *puVar2 & 0xfffff;
                                      local_24 = puVar2[1] / uVar10;
                                      if (local_24 != 0) {
                                        local_1c = 0;
                                        do {
                                          piVar11 = (int *)(puVar2[2] + local_1c);
                                          iVar7 = *piVar11;
                                          if ((iVar7 == -1) ||
                                             (iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                                       iVar7 * 4) + 0x38),
                                             iVar6 == -1)) {
                                            iVar6 = iVar7;
                                          }
                                          iVar8 = *(int *)(param_1 + 0x14);
                                          if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                                                 *(int *)(*(int *)(iVar8 + iVar6 * 4
                                                                                  ) + 4) * 4) + 6) &
                                              2) != 0) {
                                            if ((iVar7 == -1) ||
                                               (iVar6 = *(int *)(*(int *)(iVar8 + iVar7 * 4) + 0x38)
                                               , iVar6 == -1)) {
                                              iVar6 = iVar7;
                                            }
                                            piVar11 = *(int **)(*(int *)(*(int *)(param_1 + 0x18) +
                                                                        *(int *)(*(int *)(iVar8 + 
                                                  iVar6 * 4) + 0x48) * 4) + 8);
                                          }
                                          iVar7 = *piVar11;
                                          if ((iVar7 != -1) &&
                                             (iVar6 = *(int *)(*(int *)(iVar8 + iVar7 * 4) + 0x38),
                                             iVar6 != -1)) {
                                            iVar7 = iVar6;
                                          }
                                          if (param_3 == *(int *)(*(int *)(iVar8 + iVar7 * 4) + 4))
                                          {
                                            local_18 = 0;
                                            param_4 = 0;
                                            if (uVar10 != 0) {
                                              do {
                                                iVar7 = piVar11[param_4];
                                                if ((iVar7 != -1) &&
                                                   (iVar6 = *(int *)(*(int *)(iVar8 + iVar7 * 4) +
                                                                    0x38), iVar6 != -1)) {
                                                  iVar7 = iVar6;
                                                }
                                                uVar9 = 1 << ((byte)*(undefined4 *)
                                                                     (*(int *)(iVar8 + iVar7 * 4) +
                                                                     0x10) & 0x1f);
                                                if ((local_18 & uVar9) != 0) break;
                                                local_18 = local_18 | uVar9;
                                                param_4 = param_4 + 1;
                                              } while (param_4 < uVar10);
                                              if (param_4 < uVar10) goto LAB_00657b86;
                                            }
                                            param_4 = 0;
                                            if (uVar10 != 0) {
                                              do {
                                                iVar7 = *(int *)(param_1 + 0x14);
                                                iVar6 = piVar11[param_4];
                                                iVar8 = *(int *)(iVar7 + *(int *)(param_4 * 4 +
                                                                                 puVar2[4]) * 4);
                                                if ((iVar6 != -1) &&
                                                   (iVar3 = *(int *)(*(int *)(iVar7 + iVar6 * 4) +
                                                                    0x38), iVar3 != -1)) {
                                                  iVar6 = iVar3;
                                                }
                                                iVar6 = *(int *)(iVar7 + iVar6 * 4);
                                                iVar7 = *(int *)(iVar8 + 0x10) +
                                                        *(int *)(iVar8 + 0xc) * 4;
                                                iVar6 = *(int *)(iVar6 + 0x10) +
                                                        *(int *)(iVar6 + 0xc) * 4;
                                                if ((iVar7 != iVar6) &&
                                                   (*(int *)(iVar8 + 0x3c) == 0)) {
                                                  if (local_c == 1) {
                                                    *(int *)(param_2[0xe] +
                                                            (*(int *)(param_2[0xc] + iVar7 * 4) +
                                                            *(int *)(param_2[0xd] + iVar7 * 4)) * 4)
                                                         = iVar6;
                                                    *(int *)(param_2[0xe] +
                                                            (*(int *)(param_2[0xc] + iVar6 * 4) +
                                                            *(int *)(param_2[0xd] + iVar6 * 4)) * 4)
                                                         = iVar7;
                                                  }
                                                  piVar1 = (int *)(param_2[0xc] + iVar7 * 4);
                                                  *piVar1 = *piVar1 + 1;
                                                  piVar1 = (int *)(param_2[0xc] + iVar6 * 4);
                                                  *piVar1 = *piVar1 + 1;
                                                  local_20 = local_20 + 2;
                                                }
                                                param_4 = param_4 + 1;
                                              } while (param_4 < uVar10);
                                            }
                                          }
LAB_00657b86:
                                          local_1c = local_1c + uVar10 * 4;
                                          local_24 = local_24 - 1;
                                        } while (local_24 != 0);
                                      }
                                    }
                                    local_14 = local_14 + 1;
                                  } while (local_14 < *(uint *)(param_1 + 0xc));
                                }
                                if (local_c == 0) {
                                  iVar7 = 0;
                                  uVar10 = 0;
                                  if ((param_2[10] & 0x3fffffffU) != 0) {
                                    do {
                                      *(int *)(param_2[0xd] + uVar10 * 4) = iVar7;
                                      iVar7 = iVar7 + *(int *)(param_2[0xc] + uVar10 * 4);
                                      uVar10 = uVar10 + 1;
                                    } while (uVar10 < (uint)(param_2[10] << 2));
                                  }
                                  iVar7 = FUN_004eea60(local_20 << 2);
                                  param_2[0xe] = iVar7;
                                  if (iVar7 == 0) goto LAB_00657e8c;
                                }
                                local_c = local_c + 1;
                              } while (local_c < 2);
                              param_2 = (int *)0x0;
                              do {
                                puVar12 = (undefined4 *)piVar4[0xf];
                                for (uVar10 = piVar4[10] & 0x3fffffff; uVar10 != 0;
                                    uVar10 = uVar10 - 1) {
                                  *puVar12 = 0;
                                  puVar12 = puVar12 + 1;
                                }
                                for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
                                  *(undefined1 *)puVar12 = 0;
                                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                                }
                                local_1c = 0;
                                param_4 = 0;
                                if (*(int *)(param_1 + 0xc) != 0) {
                                  do {
                                    puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + param_4 * 4);
                                    iVar7 = FUN_0064a54a();
                                    if (((iVar7 != 0) || ((*(byte *)(param_1 + 0x6f) & 0x80) != 0))
                                       && (iVar7 = *(int *)(*(int *)(param_1 + 0x14) +
                                                           *(int *)puVar2[4] * 4),
                                          param_3 == *(int *)(iVar7 + 4))) {
                                      uVar10 = *puVar2;
                                      local_18 = puVar2[1] / (uVar10 & 0xfffff);
                                      iVar7 = *(int *)(iVar7 + 0xc);
                                      if (local_18 != 0) {
                                        local_24 = 0;
                                        do {
                                          iVar6 = *(int *)(local_24 + puVar2[2]);
                                          if ((iVar6 != -1) &&
                                             (iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                                       iVar6 * 4) + 0x38),
                                             iVar8 != -1)) {
                                            iVar6 = iVar8;
                                          }
                                          iVar6 = *(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4);
                                          if ((param_3 == *(int *)(iVar6 + 4)) &&
                                             (iVar7 != *(int *)(iVar6 + 0xc))) {
                                            if (param_2 == (int *)0x1) {
                                              *(undefined4 *)
                                               (piVar4[0x11] +
                                               (*(int *)(iVar7 * 4 + piVar4[0x10]) +
                                               *(int *)(piVar4[0xf] + iVar7 * 4)) * 4) =
                                                   *(undefined4 *)(iVar6 + 0xc);
                                              iVar8 = *(int *)(iVar6 + 0xc) * 4;
                                              *(int *)(piVar4[0x11] +
                                                      (*(int *)(iVar8 + piVar4[0x10]) +
                                                      *(int *)(piVar4[0xf] + iVar8)) * 4) = iVar7;
                                            }
                                            piVar11 = (int *)(piVar4[0xf] + iVar7 * 4);
                                            *piVar11 = *piVar11 + 1;
                                            piVar11 = (int *)(piVar4[0xf] +
                                                             *(int *)(iVar6 + 0xc) * 4);
                                            *piVar11 = *piVar11 + 1;
                                            local_1c = local_1c + 2;
                                          }
                                          local_24 = local_24 + (uVar10 & 0xfffff) * 4;
                                          local_18 = local_18 - 1;
                                        } while (local_18 != 0);
                                      }
                                    }
                                    param_4 = param_4 + 1;
                                  } while (param_4 < *(uint *)(param_1 + 0xc));
                                }
                                uVar10 = 0;
                                if (param_2 == (int *)0x0) {
                                  iVar7 = 0;
                                  if (piVar4[10] != 0) {
                                    do {
                                      *(int *)(piVar4[0x10] + uVar10 * 4) = iVar7;
                                      iVar7 = iVar7 + *(int *)(piVar4[0xf] + uVar10 * 4);
                                      uVar10 = uVar10 + 1;
                                    } while (uVar10 < (uint)piVar4[10]);
                                  }
                                  iVar7 = FUN_004eea60(local_1c << 2);
                                  piVar4[0x11] = iVar7;
                                  if (iVar7 == 0) goto LAB_00657e8c;
                                }
                                param_2 = (int *)((int)param_2 + 1);
                              } while (param_2 < 2);
                              param_3 = 0;
                              puVar12 = (undefined4 *)piVar4[0x13];
                              for (uVar10 = piVar4[0x12] & 0x3fffffff; uVar10 != 0;
                                  uVar10 = uVar10 - 1) {
                                *puVar12 = 0;
                                puVar12 = puVar12 + 1;
                              }
                              for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
                                *(undefined1 *)puVar12 = 0;
                                puVar12 = (undefined4 *)((int)puVar12 + 1);
                              }
                              if (*(int *)(param_1 + 0xc) != 0) {
                                do {
                                  iVar7 = *(int *)(*(int *)(param_1 + 0x18) + param_3 * 4);
                                  if ((*(ushort *)(iVar7 + 2) & 0xfff0) != 0) {
                                    param_2 = (int *)0x0;
                                    if (*(int *)(iVar7 + 0xc) != 0) {
                                      do {
                                        FUN_0064f446(piVar4,*(undefined4 *)
                                                             (*(int *)(iVar7 + 0x10) +
                                                             (int)param_2 * 4),param_3);
                                        param_2 = (int *)((int)param_2 + 1);
                                      } while (param_2 < *(uint *)(iVar7 + 0xc));
                                    }
                                    param_2 = (int *)0x0;
                                    if (*(int *)(iVar7 + 4) != 0) {
                                      do {
                                        FUN_0064f2c3(piVar4,*(undefined4 *)
                                                             (*(int *)(iVar7 + 8) + (int)param_2 * 4
                                                             ),param_3);
                                        param_2 = (int *)((int)param_2 + 1);
                                      } while (param_2 < *(uint *)(iVar7 + 4));
                                    }
                                    iVar6 = FUN_0064a484();
                                    if ((iVar6 != 0) &&
                                       (param_2 = (int *)0x0, *(int *)(iVar7 + 0xc) != 0)) {
                                      do {
                                        FUN_0064f2c3(piVar4,*(undefined4 *)
                                                             (*(int *)(iVar7 + 0x10) +
                                                             (int)param_2 * 4),param_3);
                                        param_2 = (int *)((int)param_2 + 1);
                                      } while (param_2 < *(uint *)(iVar7 + 0xc));
                                    }
                                  }
                                  param_3 = param_3 + 1;
                                } while (param_3 < *(uint *)(param_1 + 0xc));
                              }
                              uVar10 = 0;
                              iVar7 = 0;
                              if (piVar4[0x12] != 0) {
                                do {
                                  *(int *)(piVar4[0x14] + uVar10 * 4) = iVar7;
                                  iVar7 = iVar7 + *(int *)(piVar4[0x13] + uVar10 * 4);
                                  uVar10 = uVar10 + 1;
                                } while (uVar10 < (uint)piVar4[0x12]);
                              }
                              iVar6 = FUN_004eea60(iVar7 << 2);
                              piVar4[0x15] = iVar6;
                              if (iVar6 != 0) {
                                iVar7 = FUN_004eea60(iVar7 * 0xc);
                                piVar4[0x16] = iVar7;
                                if (iVar7 != 0) {
                                  return 0;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_00657e8c:
    uVar5 = 0x8007000e;
  }
  return uVar5;
}

