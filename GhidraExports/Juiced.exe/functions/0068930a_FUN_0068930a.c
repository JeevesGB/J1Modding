// FUN_0068930a at 0068930a

int __thiscall FUN_0068930a(int *param_1,uint *param_2)

{
  int iVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 unaff_ESI;
  uint uVar11;
  undefined4 *puVar12;
  bool bVar13;
  char *pcVar15;
  longlong lVar14;
  undefined4 local_4c [3];
  int local_40;
  int *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  int *local_30;
  undefined4 *local_2c;
  uint local_28;
  undefined4 *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  undefined4 *local_c;
  uint local_8;
  
  param_1[0x41] = 0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_3c = (int *)0x0;
  local_28 = 0;
  local_38 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  local_30 = (int *)0x0;
  local_40 = 0;
  local_20 = (int *)0x0;
  local_2c = (undefined4 *)0x0;
  local_34 = (undefined4 *)0x0;
  iVar1 = FUN_0065e19c();
  if (iVar1 < 0) goto code_r0x00689e1a;
  iVar1 = FUN_0064b154(&DAT_006d16d8,0x40311,0xffffffff,4);
  param_1[0x61] = iVar1;
  if (iVar1 == -1) goto LAB_00689378;
  iVar1 = (**(code **)(*param_1 + 0xa0))();
  if (iVar1 == 0) {
    param_1[0x43] = 0;
    param_1[0x44] = 0;
    param_1[0x45] = 0;
    param_1[0x47] = 0;
    param_1[0x48] = 0;
    if ((int *)param_1[0x6c] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x6c] + 8))();
      param_1[0x6c] = 0;
    }
    if (((*(byte *)(param_1 + 0x33) & 2) == 0) &&
       (((hModule = GetModuleHandleA("d3d9.dll"), hModule != (HMODULE)0x0 ||
         (hModule = LoadLibraryA("d3d9.dll"), hModule != (HMODULE)0x0)) &&
        (pFVar2 = GetProcAddress(hModule,"Direct3DShaderValidatorCreate9"), pFVar2 != (FARPROC)0x0))
       )) {
      piVar3 = (int *)(*pFVar2)();
      param_1[0x6c] = (int)piVar3;
      if ((piVar3 != (int *)0x0) &&
         (iVar1 = (**(code **)(*piVar3 + 0xc))(piVar3,FUN_006850d5,param_1,1), iVar1 < 0))
      goto code_r0x00689e1a;
    }
    if ((*(byte *)(param_1 + 0x33) & 1) != 0) {
      iVar1 = FUN_004eea60();
      param_1[0x49] = iVar1;
      if (iVar1 == 0) goto LAB_00689378;
      param_1[0x4a] = 0;
      param_1[0x4b] = param_1[3] << 1;
    }
    param_1[0x4e] = -1;
    uVar4 = 0;
    param_1[0x53] = 0;
    if (param_1[2] != 0) {
      do {
        iVar1 = uVar4 * 4;
        uVar4 = uVar4 + 1;
        *(undefined4 *)(*(int *)(param_1[5] + iVar1) + 0x30) = 0;
      } while (uVar4 < (uint)param_1[2]);
    }
    local_8 = 0;
    local_c = (undefined4 *)0x0;
    if (param_1[2] != 0) {
      do {
        iVar1 = *(int *)(param_1[5] + (int)local_c * 4);
        iVar6 = *(int *)(param_1[4] + *(int *)(iVar1 + 4) * 4);
        uVar4 = *(uint *)(iVar6 + 4);
        if ((((uVar4 & 0x10) != 0) && ((uVar4 & 0x200) == 0)) || ((uVar4 & 0x20) != 0)) {
          (**(code **)(*param_1 + 4))(iVar1,0);
        }
        if ((*(byte *)(iVar6 + 4) & 0x80) != 0) {
          local_8 = local_8 + 1;
        }
        local_c = (undefined4 *)((int)local_c + 1);
      } while (local_c < (undefined4 *)param_1[2]);
    }
    if (local_8 <= (uint)param_1[0x13]) {
      if ((((param_1[0x32] & 0xffff0000U) == 0xfffe0000) &&
          (iVar1 = FUN_0067a679(param_1[0x20],param_1[10],0x10,0x204,0x76), iVar1 < 0)) ||
         (((param_1[0x32] & 0xffff0000U) == 0xffff0000 &&
          (iVar1 = FUN_0067a679(0xffffffff,param_1[0x13],0x80,0,0x73), iVar1 < 0))))
      goto code_r0x00689e1a;
      if (param_1[2] != 0) {
        local_1c = (int *)param_1[2];
        piVar3 = (int *)param_1[5];
        do {
          iVar1 = *piVar3;
          iVar6 = *(int *)(iVar1 + 4);
          piVar10 = local_10;
          if (((param_1[0x22] != iVar6) ||
              (piVar8 = (int *)(*(int *)(iVar1 + 0xc) + 1), piVar9 = local_14, piVar8 <= local_3c))
             && ((((piVar8 = local_3c, param_1[0x20] != iVar6 ||
                   (piVar9 = (int *)(*(int *)(iVar1 + 0xc) + 1), piVar9 <= local_14)) &&
                  (((param_1[0x21] != iVar6 ||
                    (piVar10 = (int *)(*(int *)(iVar1 + 0xc) + 1), piVar9 = local_14,
                    piVar10 <= local_10)) &&
                   (piVar9 = local_14, piVar10 = local_10,
                   (*(byte *)(*(int *)(param_1[4] + iVar6 * 4) + 4) & 0x80) != 0)))) &&
                 (uVar4 = *(int *)(iVar1 + 0xc) + 1, local_28 < uVar4)))) {
            local_28 = uVar4;
          }
          local_10 = piVar10;
          local_14 = piVar9;
          local_3c = piVar8;
          piVar3 = piVar3 + 1;
          local_1c = (int *)((int)local_1c + -1);
        } while (local_1c != (int *)0x0);
      }
      local_8 = (int)local_14 << 2;
      local_1c = (int *)FUN_004eea60();
      if (local_1c != (int *)0x0) {
        local_3c = (int *)((int)local_10 << 2);
        local_18 = (int *)FUN_004eea60();
        if (local_18 != (int *)0x0) {
          local_c = (undefined4 *)(local_28 << 2);
          local_30 = (int *)FUN_004eea60();
          if (((local_30 != (int *)0x0) && (local_40 = FUN_004eea60(), local_40 != 0)) &&
             (local_20 = (int *)FUN_004eea60(), local_20 != (int *)0x0)) {
            piVar3 = local_1c;
            for (uVar4 = local_8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *piVar3 = 0;
              piVar3 = piVar3 + 1;
            }
            for (uVar4 = local_8 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *(undefined1 *)piVar3 = 0;
              piVar3 = (int *)((int)piVar3 + 1);
            }
            piVar3 = local_18;
            for (uVar4 = (uint)local_3c >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *piVar3 = 0;
              piVar3 = piVar3 + 1;
            }
            for (uVar4 = (uint)local_3c & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *(undefined1 *)piVar3 = 0;
              piVar3 = (int *)((int)piVar3 + 1);
            }
            piVar3 = local_30;
            for (uVar4 = (uint)local_c >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *piVar3 = 0;
              piVar3 = piVar3 + 1;
            }
            for (uVar4 = (uint)local_c & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *(undefined1 *)piVar3 = 0;
              piVar3 = (int *)((int)piVar3 + 1);
            }
            uVar4 = 0;
            if (param_1[2] != 0) {
              do {
                iVar1 = *(int *)(param_1[5] + uVar4 * 4);
                iVar6 = *(int *)(iVar1 + 4);
                if (param_1[0x21] == iVar6) {
                  piVar3 = local_18;
                  if (*(int *)(iVar1 + 0x6c) == -1) {
                    pcVar15 = "internal error: output register missing semantic";
LAB_00689908:
                    lVar14 = ZEXT48(pcVar15) << 0x20;
                    uVar5 = 0;
                    goto LAB_00689ebd;
                  }
LAB_00689709:
                  piVar3[*(int *)(iVar1 + 0xc)] = iVar1;
                }
                else {
                  if (param_1[0x20] == iVar6) {
                    piVar3 = local_1c;
                    if (*(int *)(iVar1 + 0x6c) == -1) {
                      pcVar15 = "internal error: input register missing semantic";
                      goto LAB_00689908;
                    }
                    goto LAB_00689709;
                  }
                  piVar3 = local_30;
                  if ((*(byte *)(*(int *)(param_1[4] + iVar6 * 4) + 4) & 0x80) != 0)
                  goto LAB_00689709;
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < (uint)param_1[2]);
            }
            local_c = (undefined4 *)0x0;
            if (param_1[2] != 0) {
              do {
                iVar1 = *(int *)(param_1[5] + (int)local_c * 4);
                if ((param_1[0x20] == *(int *)(iVar1 + 4)) &&
                   (piVar3 = (int *)0x0, local_14 != (int *)0x0)) {
                  do {
                    if ((local_1c[(int)piVar3] != 0) &&
                       (*(int *)(iVar1 + 0x6c) == *(int *)(local_1c[(int)piVar3] + 0x6c))) {
                      *(int **)(iVar1 + 0xc) = piVar3;
                    }
                    piVar3 = (int *)((int)piVar3 + 1);
                  } while (piVar3 < local_14);
                }
                local_c = (undefined4 *)((int)local_c + 1);
              } while (local_c < (undefined4 *)param_1[2]);
            }
            piVar3 = local_1c;
            for (uVar4 = local_8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *piVar3 = 0;
              piVar3 = piVar3 + 1;
            }
            uVar11 = 0;
            for (uVar4 = local_8 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *(undefined1 *)piVar3 = 0;
              piVar3 = (int *)((int)piVar3 + 1);
            }
            if (param_1[2] != 0) {
              do {
                iVar1 = *(int *)(param_1[5] + uVar11 * 4);
                uVar4 = *(uint *)(*(int *)(param_1[4] + *(int *)(iVar1 + 4) * 4) + 4);
                if (((uVar4 & 0x10) != 0) && ((uVar4 & 0x204) == 0)) {
                  local_1c[*(int *)(iVar1 + 0xc)] = iVar1;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < (uint)param_1[2]);
            }
            piVar3 = (int *)0x0;
            local_3c = (int *)0x0;
            if (local_14 != (int *)0x0) {
              do {
                if (local_1c[(int)piVar3] != 0) {
                  local_3c = (int *)((int)local_3c + 1);
                }
                piVar3 = (int *)((int)piVar3 + 1);
              } while (piVar3 < local_14);
            }
            iVar1 = FUN_00685d09();
            if (((iVar1 < 0) || (iVar1 = (**(code **)(*param_1 + 0x2c))(), iVar1 < 0)) ||
               ((((*(byte *)(param_1 + 0x33) & 4) == 0 ||
                 ((*(byte *)((int)param_1 + 0x6e) & 0x20) != 0)) &&
                ((iVar1 = FUN_0067acfb(), iVar1 < 0 ||
                 (iVar1 = (**(code **)(*param_1 + 0x28))(), iVar1 < 0)))))) goto code_r0x00689e1a;
            if (param_1[99] != 0) {
              local_c = (undefined4 *)FUN_0064b154(&DAT_006d16b4,0x351,0xffffffff,4);
              if (local_c == (undefined4 *)0xffffffff) goto LAB_00689378;
              uVar4 = 0;
              piVar3 = param_1 + 100;
              do {
                iVar1 = FUN_0064b1ad(local_c,uVar4 >> 2,uVar4 & 3,(&DAT_006e5c40)[uVar4]);
                *piVar3 = iVar1;
                if (iVar1 == -1) goto LAB_00689378;
                uVar4 = uVar4 + 1;
                piVar3 = piVar3 + 1;
              } while (uVar4 < 8);
            }
            iVar1 = FUN_0067a679(param_1[0x1f],param_1[0xe],0x200,0x42080,99);
            if (((-1 < iVar1) &&
                (iVar1 = FUN_0067a679(param_1[0x27],param_1[0x18],0x2200,0x80,0x62), -1 < iVar1)) &&
               (iVar1 = FUN_0067a679(param_1[0x2c],param_1[0x10],0x40200,0x80,0x69), -1 < iVar1)) {
              uVar4 = 0;
              param_1[0x41] = 0;
              if (param_1[3] == 0) {
                iVar1 = 0;
              }
              else {
                iVar1 = *(int *)param_1[6];
              }
              param_1[0x40] = iVar1;
              param_1[0x3f] = 0;
              iVar1 = (**(code **)(*param_1 + 0x38))();
              if (-1 < iVar1) {
                local_8 = 0;
                if (param_1[2] != 0) {
                  local_2c = (undefined4 *)param_1[2];
                  piVar3 = (int *)param_1[5];
                  do {
                    uVar11 = *(uint *)(*(int *)(param_1[4] + *(int *)(*piVar3 + 4) * 4) + 4);
                    if ((((uVar11 & 0x100) != 0) && (*(int *)(*piVar3 + 8) == -1)) &&
                       (((uVar11 & 0x800) == 0 || (param_1[0x56] != 0)))) {
                      uVar4 = uVar4 + 1;
                    }
                    piVar3 = piVar3 + 1;
                    local_2c = (undefined4 *)((int)local_2c + -1);
                  } while (local_2c != (undefined4 *)0x0);
                }
                local_2c = (undefined4 *)FUN_004eea60();
                if (local_2c != (undefined4 *)0x0) {
                  local_38 = (undefined4 *)FUN_004eea60();
                  if (local_38 != (undefined4 *)0x0) {
                    puVar12 = local_2c;
                    for (uVar11 = (uVar4 << 4) >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                      *puVar12 = 0;
                      puVar12 = puVar12 + 1;
                    }
                    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                      *(undefined1 *)puVar12 = 0;
                      puVar12 = (undefined4 *)((int)puVar12 + 1);
                    }
                    puVar12 = local_38;
                    for (uVar4 = uVar4 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *puVar12 = 0;
                      puVar12 = puVar12 + 1;
                    }
                    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                      *(undefined1 *)puVar12 = 0;
                      puVar12 = (undefined4 *)((int)puVar12 + 1);
                    }
                    uVar4 = 0;
                    if (param_1[2] != 0) {
                      do {
                        iVar1 = *(int *)(param_1[5] + uVar4 * 4);
                        uVar11 = *(uint *)(*(int *)(param_1[4] + *(int *)(iVar1 + 4) * 4) + 4);
                        if ((((uVar11 & 0x100) != 0) && (*(int *)(iVar1 + 8) == -1)) &&
                           (((*(int *)(iVar1 + 0x38) == -1 && ((uVar11 & 0x40000) == 0)) &&
                            (((uVar11 & 0x800) == 0 || (param_1[0x56] != 0)))))) {
                          uVar11 = 0;
                          if (local_8 != 0) {
                            do {
                              if (local_38[uVar11] == *(int *)(iVar1 + 0xc)) break;
                              uVar11 = uVar11 + 1;
                            } while (uVar11 < local_8);
                          }
                          if (uVar11 == local_8) {
                            local_8 = local_8 + 1;
                            local_38[uVar11] = *(undefined4 *)(iVar1 + 0xc);
                          }
                          local_2c[*(int *)(iVar1 + 0x10) + uVar11 * 4] =
                               (float)*(double *)(iVar1 + 0x20);
                        }
                        uVar4 = uVar4 + 1;
                      } while (uVar4 < (uint)param_1[2]);
                    }
                    uVar4 = 0;
                    if (local_8 != 0) {
                      local_c = local_2c;
                      do {
                        iVar1 = (**(code **)(*param_1 + 0x3c))(local_38[uVar4],local_c);
                        if (iVar1 < 0) goto code_r0x00689e1a;
                        local_c = local_c + 4;
                        uVar4 = uVar4 + 1;
                      } while (uVar4 < local_8);
                    }
                    local_34 = (undefined4 *)0x0;
                    local_8 = 0;
                    if (param_1[2] != 0) {
                      piVar3 = (int *)param_1[5];
                      iVar1 = param_1[2];
                      do {
                        if (((*(byte *)(*(int *)(param_1[4] + *(int *)(*piVar3 + 4) * 4) + 5) & 1)
                             != 0) && (*(int *)(*piVar3 + 8) == -1)) {
                          local_34 = (undefined4 *)((int)local_34 + 1);
                        }
                        piVar3 = piVar3 + 1;
                        iVar1 = iVar1 + -1;
                      } while (iVar1 != 0);
                    }
                    puVar12 = local_34;
                    uVar4 = (int)local_34 << 4;
                    local_34 = (undefined4 *)FUN_004eea60();
                    if (local_34 == (undefined4 *)0x0) goto LAB_00689378;
                    local_24 = (undefined4 *)FUN_004eea60();
                    if (local_24 != (undefined4 *)0x0) {
                      local_c = (undefined4 *)0x0;
                      puVar7 = local_34;
                      for (uVar4 = uVar4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                        *puVar7 = 0;
                        puVar7 = puVar7 + 1;
                      }
                      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                        *(undefined1 *)puVar7 = 0;
                        puVar7 = (undefined4 *)((int)puVar7 + 1);
                      }
                      uVar4 = (uint)puVar12 & 0x3fffffff;
                      puVar12 = local_24;
                      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                        *puVar12 = 0;
                        puVar12 = puVar12 + 1;
                      }
                      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                        *(undefined1 *)puVar12 = 0;
                        puVar12 = (undefined4 *)((int)puVar12 + 1);
                      }
                      if (param_1[2] != 0) {
                        do {
                          iVar1 = *(int *)(param_1[5] + (int)local_c * 4);
                          uVar4 = *(uint *)(*(int *)(param_1[4] + *(int *)(iVar1 + 4) * 4) + 4);
                          if (((((uVar4 & 0x100) != 0) && (*(int *)(iVar1 + 8) == -1)) &&
                              (*(int *)(iVar1 + 0x38) == -1)) && ((uVar4 & 0x40000) != 0)) {
                            uVar4 = 0;
                            bVar13 = local_8 == 0;
                            if (local_8 != 0) {
                              do {
                                if (local_24[uVar4] == *(int *)(iVar1 + 0xc)) break;
                                uVar4 = uVar4 + 1;
                              } while (uVar4 < local_8);
                              bVar13 = uVar4 == local_8;
                            }
                            if (bVar13) {
                              local_8 = local_8 + 1;
                              local_24[uVar4] = *(undefined4 *)(iVar1 + 0xc);
                            }
                            uVar5 = __ftol();
                            local_34[*(int *)(iVar1 + 0x10) + uVar4 * 4] = uVar5;
                          }
                          local_c = (undefined4 *)((int)local_c + 1);
                        } while (local_c < (undefined4 *)param_1[2]);
                      }
                      uVar4 = 0;
                      if (local_8 != 0) {
                        local_c = local_34;
                        do {
                          iVar1 = (**(code **)(*param_1 + 0x40))(local_24[uVar4],local_c);
                          if (iVar1 < 0) goto code_r0x00689e1a;
                          local_c = local_c + 4;
                          uVar4 = uVar4 + 1;
                        } while (uVar4 < local_8);
                      }
                      if (local_3c <= (int *)param_1[0x11]) {
                        local_c = (undefined4 *)0x0;
                        if (local_14 != (int *)0x0) {
                          iVar1 = local_40 - (int)local_1c;
                          local_3c = local_14;
                          piVar3 = local_1c;
                          do {
                            if ((*piVar3 != 0) &&
                               (iVar6 = (**(code **)(*param_1 + 0x44))
                                                  (*piVar3,(undefined1 *)(iVar1 + (int)piVar3)),
                               iVar6 < 0)) {
                              local_c = (undefined4 *)0x1;
                            }
                            piVar3 = piVar3 + 1;
                            local_3c = (int *)((int)local_3c - 1);
                          } while (local_3c != (int *)0x0);
                        }
                        iVar1 = (**(code **)(*param_1 + 0x4c))();
                        uVar4 = 0;
                        if (-1 < iVar1) {
                          if (local_28 != 0) {
                            do {
                              if ((local_30[uVar4] != 0) &&
                                 (iVar1 = (**(code **)(*param_1 + 0x48))(), iVar1 < 0)) {
                                local_c = (undefined4 *)0x1;
                              }
                              uVar4 = uVar4 + 1;
                            } while (uVar4 < local_28);
                          }
                          if ((*(byte *)(param_1 + 0x1c) & 0x80) == 0) {
                            if (local_10 != (int *)0x0) {
                              iVar1 = (int)local_20 - (int)local_18;
                              local_3c = local_10;
                              piVar3 = local_18;
                              do {
                                if ((*piVar3 != 0) &&
                                   (iVar6 = (**(code **)(*param_1 + 0x6c))
                                                      (*piVar3,(undefined1 *)((int)piVar3 + iVar1),0
                                                       ,0), iVar6 < 0)) {
                                  local_c = (undefined4 *)0x1;
                                }
                                piVar3 = piVar3 + 1;
                                local_3c = (int *)((int)local_3c - 1);
                              } while (local_3c != (int *)0x0);
                            }
                          }
                          else if (local_10 != (int *)0x0) {
                            iVar1 = (int)local_20 - (int)local_18;
                            local_3c = local_10;
                            piVar3 = local_18;
                            do {
                              if ((*piVar3 != 0) &&
                                 (iVar6 = (**(code **)(*param_1 + 0x44))
                                                    (*piVar3,(undefined1 *)(iVar1 + (int)piVar3)),
                                 iVar6 < 0)) {
                                local_c = (undefined4 *)0x1;
                              }
                              piVar3 = piVar3 + 1;
                              local_3c = (int *)((int)local_3c - 1);
                            } while (local_3c != (int *)0x0);
                            local_3c = (int *)0x0;
                          }
                          iVar1 = 0;
                          if (local_c != (undefined4 *)0x0) goto LAB_00689cc6;
                          piVar3 = (int *)0x0;
                          if (local_10 != (int *)0x0) {
                            do {
                              if ((*(int *)(iVar1 + (int)local_18) != 0) &&
                                 (local_3c = (int *)0x0, iVar1 != 0)) {
                                piVar10 = local_20;
                                do {
                                  if ((*(int *)(((int)local_18 - (int)local_20) + (int)piVar10) != 0
                                      ) && (*(int *)(iVar1 + (int)local_20) == *piVar10)) {
                                    lVar14 = 0x6e5b9400001198;
                                    uVar5 = *(undefined4 *)(local_18[(int)piVar3] + 0x68);
                                    goto LAB_00689ebd;
                                  }
                                  local_3c = (int *)((int)local_3c + 1);
                                  piVar10 = piVar10 + 1;
                                } while (local_3c < piVar3);
                              }
                              piVar3 = (int *)((int)piVar3 + 1);
                              iVar1 = iVar1 + 4;
                            } while (piVar3 < local_10);
                          }
                          if (((((((*(byte *)((int)param_1 + 0x6e) & 0x40) != 0) ||
                                 (iVar1 = FUN_0067acfb(), -1 < iVar1)) &&
                                (iVar1 = (**(code **)(*param_1 + 0x24))(), -1 < iVar1)) &&
                               (((param_1[0x38] == 0 || (iVar1 = FUN_00687f41(), -1 < iVar1)) &&
                                ((iVar1 = FUN_00688069(), -1 < iVar1 &&
                                 (((*(byte *)(param_1 + 0x33) & 1) == 0 ||
                                  (iVar1 = FUN_00688c16(), -1 < iVar1)))))))) &&
                              (iVar1 = FUN_00687f11(), -1 < iVar1)) &&
                             ((iVar1 = FUN_0068504c(), -1 < iVar1 &&
                              ((((int *)param_1[0x6c] == (int *)0x0 || (param_1[0x35] != 0)) ||
                               (iVar1 = (**(code **)(*(int *)param_1[0x6c] + 0x14))(), -1 < iVar1)))
                              ))) {
                            if (param_2 != (uint *)0x0) {
                              iVar1 = FUN_00614ca4(param_1[0x44] << 2,&local_3c);
                              if (iVar1 < 0) goto code_r0x00689e1a;
                              puVar12 = (undefined4 *)param_1[0x43];
                              local_28 = param_1[0x44] << 2;
                              puVar7 = (undefined4 *)(**(code **)(*local_3c + 0xc))();
                              for (uVar4 = local_28 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                                *puVar7 = *puVar12;
                                puVar12 = puVar12 + 1;
                                puVar7 = puVar7 + 1;
                              }
                              for (uVar4 = local_28 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                                *(undefined1 *)puVar7 = *(undefined1 *)puVar12;
                                puVar12 = (undefined4 *)((int)puVar12 + 1);
                                puVar7 = (undefined4 *)((int)puVar7 + 1);
                              }
                              *param_2 = (uint)local_3c;
                            }
                            iVar1 = 0;
                          }
                        }
                        goto code_r0x00689e1a;
                      }
                      lVar14 = 0x6e5bb40000119a;
                      uVar5 = 0;
LAB_00689ebd:
                      FUN_0064fe96(param_1,uVar5,lVar14);
                    }
                  }
                  goto LAB_00689cc6;
                }
                goto LAB_00689378;
              }
            }
code_r0x00689e1a:
            FUN_004eead0();
            FUN_004eead0(local_18);
            FUN_004eead0(local_40);
            FUN_004eead0(local_20);
            FUN_004eead0(0);
            FUN_004eead0(local_2c);
            FUN_004eead0(local_38);
            FUN_004eead0(local_30);
            FUN_004eead0(local_34);
            FUN_004eead0(local_24);
            FUN_004eead0(param_1[0x43]);
            param_1[0x43] = 0;
            FUN_004eead0(param_1[0x49]);
            param_1[0x49] = 0;
            piVar3 = (int *)param_1[0x6c];
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 8))();
              param_1[0x6c] = 0;
            }
            return iVar1;
          }
        }
      }
LAB_00689378:
      iVar1 = FUN_00689e1a(unaff_ESI);
      return iVar1;
    }
    iVar1 = FUN_005dd00d(param_1[0x32],0,local_4c);
    if (-1 < iVar1) {
      if (param_1[0x13] == 0) {
        FUN_0064fe96(param_1,0,0x11c1,"%s target does not support texture lookups",local_4c[0]);
      }
      else {
        FUN_0064fe96(param_1,0,0x119e,
                     "maximum number of samplers exceeded. %s target can have a maximum of %i samplers"
                     ,local_4c[0],param_1[0x13]);
      }
    }
  }
LAB_00689cc6:
  iVar1 = FUN_0040da2d();
  return iVar1;
}

