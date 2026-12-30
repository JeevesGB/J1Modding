// FUN_00657e98 at 00657e98

int __thiscall FUN_00657e98(int param_1,int *param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint local_18;
  uint local_10;
  int local_c;
  uint local_8;
  
  piVar5 = param_2;
  *(int **)(param_1 + 0xbc) = param_2;
  param_2[0x18] = param_2[0x18] ^ (param_3 * 2 ^ param_2[0x18]) & 2;
  FUN_0064f779();
  uVar9 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar10 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
      if (((*param_2 == *(int *)(iVar10 + 4)) && (*(int *)(iVar10 + 0x38) == -1)) &&
         (*(uint *)(iVar10 + 0x58) <= *(uint *)(iVar10 + 0x48))) {
        *(uint *)(iVar10 + 0x58) = *(uint *)(iVar10 + 0x48) + 1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(param_1 + 8));
  }
  puVar12 = (undefined4 *)param_2[4];
  for (uVar9 = param_2[10] & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar12 = 0xffffffff;
    puVar12 = puVar12 + 1;
  }
  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)puVar12 = 0xff;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  puVar12 = (undefined4 *)param_2[5];
  for (uVar9 = (uint)(param_2[10] << 4) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar12 = 0xffffffff;
    puVar12 = puVar12 + 1;
  }
  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)puVar12 = 0xff;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  puVar12 = (undefined4 *)param_2[6];
  for (uVar9 = (uint)(param_2[10] << 4) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar12 = 0xffffffff;
    puVar12 = puVar12 + 1;
  }
  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)puVar12 = 0xff;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  uVar9 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar10 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
      *(undefined4 *)(iVar10 + 0x30) = 0xffffffff;
      if ((*param_2 == *(int *)(iVar10 + 4)) && (*(int *)(iVar10 + 0x38) == -1)) {
        *(uint *)(param_2[6] + (*(int *)(iVar10 + 0x10) + *(int *)(iVar10 + 0xc) * 4) * 4) = uVar9;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(param_1 + 8));
  }
  puVar12 = (undefined4 *)param_2[2];
  for (uVar9 = param_2[10] & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)puVar12 = 0;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  uVar9 = 0;
  if (param_2[10] != 0) {
    param_2 = (int *)0x0;
    do {
      iVar11 = 0;
      piVar6 = (int *)(piVar5[6] + (int)param_2);
      iVar10 = 4;
      do {
        if (*piVar6 != -1) {
          iVar11 = iVar11 + 1;
        }
        piVar6 = piVar6 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      param_2 = (int *)((int)param_2 + 0x10);
      *(int *)(piVar5[2] + uVar9 * 4) = iVar11;
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)piVar5[10]);
  }
  param_2 = (int *)0x0;
  puVar12 = (undefined4 *)piVar5[3];
  for (uVar9 = piVar5[10] & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)puVar12 = 0;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar10 = *(int *)(*(int *)(param_1 + 0x18) + (int)param_2 * 4);
      iVar11 = FUN_0064a512();
      if ((iVar11 != 0) &&
         (iVar11 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar10 + 0x10) * 4),
         *piVar5 == *(int *)(iVar11 + 4))) {
        local_10 = 2;
        do {
          local_8 = 0;
          if (*(int *)(iVar10 + 4) != 0) {
            do {
              iVar7 = *(int *)(*(int *)(iVar10 + 8) + local_8 * 4);
              if ((iVar7 != -1) &&
                 (iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar7 * 4) + 0x38),
                 iVar2 != -1)) {
                iVar7 = iVar2;
              }
              iVar7 = *(int *)(*(int *)(param_1 + 0x14) + iVar7 * 4);
              if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 6) & 2)
                  != 0) {
                iVar7 = *(int *)(*(int *)(param_1 + 0x14) +
                                **(int **)(*(int *)(*(int *)(param_1 + 0x18) +
                                                   *(int *)(iVar7 + 0x48) * 4) + 8) * 4);
              }
              if (*piVar5 == *(int *)(iVar7 + 4)) {
                puVar1 = (uint *)(piVar5[3] + *(int *)(iVar7 + 0xc) * 4);
                uVar9 = *(uint *)(piVar5[2] + *(int *)(iVar11 + 0xc) * 4);
                if (*puVar1 < uVar9) {
                  *puVar1 = uVar9;
                }
                puVar1 = (uint *)(piVar5[3] + *(int *)(iVar11 + 0xc) * 4);
                uVar9 = *(uint *)(piVar5[2] + *(int *)(iVar7 + 0xc) * 4);
                if (*puVar1 < uVar9) {
                  *puVar1 = uVar9;
                }
              }
              local_8 = local_8 + *(int *)(iVar10 + 0xc);
            } while (local_8 < *(uint *)(iVar10 + 4));
          }
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < *(uint *)(param_1 + 0xc));
  }
  param_2 = (int *)0x0;
  puVar12 = (undefined4 *)piVar5[0x13];
  for (uVar9 = piVar5[0x12] & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)puVar12 = 0;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar10 = *(int *)(*(int *)(param_1 + 0x18) + (int)param_2 * 4);
      if ((*(ushort *)(iVar10 + 2) & 0xfff0) != 0) {
        param_3 = 0;
        if (*(int *)(iVar10 + 0xc) != 0) {
          do {
            FUN_0064f446(piVar5,*(undefined4 *)(*(int *)(iVar10 + 0x10) + param_3 * 4),param_2);
            param_3 = param_3 + 1;
          } while (param_3 < *(uint *)(iVar10 + 0xc));
        }
        param_3 = 0;
        if (*(int *)(iVar10 + 4) != 0) {
          do {
            FUN_0064f2c3(piVar5,*(undefined4 *)(*(int *)(iVar10 + 8) + param_3 * 4),param_2);
            param_3 = param_3 + 1;
          } while (param_3 < *(uint *)(iVar10 + 4));
        }
        iVar11 = FUN_0064a484();
        if ((iVar11 != 0) && (param_3 = 0, *(int *)(iVar10 + 0xc) != 0)) {
          do {
            FUN_0064f2c3(piVar5,*(undefined4 *)(*(int *)(iVar10 + 0x10) + param_3 * 4),param_2);
            param_3 = param_3 + 1;
          } while (param_3 < *(uint *)(iVar10 + 0xc));
        }
      }
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < *(uint *)(param_1 + 0xc));
  }
  local_8 = 0;
  if (piVar5[0x12] != 0) {
    do {
      iVar10 = piVar5[0x15] + *(int *)(piVar5[0x14] + local_8 * 4) * 4;
      uVar9 = *(uint *)(piVar5[0x13] + local_8 * 4);
      if (1 < uVar9) {
        FUN_0064b9a3(FUN_0064b954,iVar10,uVar9,param_1);
        param_2 = (int *)0x1;
        local_10 = 1;
        if (1 < uVar9) {
          do {
            uVar3 = *(undefined4 *)(iVar10 + local_10 * 4);
            iVar11 = FUN_0064b8db();
            if (iVar11 != 0) {
              *(undefined4 *)(iVar10 + (int)param_2 * 4) = uVar3;
              param_2 = (int *)((int)param_2 + 1);
            }
            local_10 = local_10 + 1;
          } while (local_10 < uVar9);
        }
        *(int **)(piVar5[0x13] + local_8 * 4) = param_2;
        FUN_0064b9a3(FUN_0064b91c,iVar10,param_2,param_1);
      }
      local_8 = local_8 + 1;
    } while (local_8 < (uint)piVar5[0x12]);
  }
  puVar12 = (undefined4 *)piVar5[7];
  for (uVar9 = (uint)(piVar5[0xb] << 4) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar12 = 0xffffffff;
    puVar12 = puVar12 + 1;
  }
  for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined1 *)puVar12 = 0xff;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  uVar9 = 0;
  if (piVar5[0xb] != 0) {
    do {
      *(uint *)(piVar5[8] + uVar9 * 4) = uVar9;
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)piVar5[0xb]);
  }
  piVar5[1] = 0;
  piVar5[9] = (uint)piVar5[0xb] >> 1;
  iVar10 = *(int *)(param_1 + 0xc);
  do {
    do {
      if (iVar10 == 0) {
        local_c = 4;
        do {
          piVar5[1] = local_c;
          iVar10 = *(int *)(param_1 + 0xc);
          while (iVar10 != 0) {
            iVar10 = iVar10 + -1;
            puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + iVar10 * 4);
            piVar5[0x17] = (int)puVar1;
            if ((*puVar1 & 0xfff00000) != 0) {
              param_2 = (int *)0x0;
              if (puVar1[3] != 0) {
                do {
                  iVar11 = FUN_0065779e(piVar5,*(undefined4 *)(puVar1[4] + (int)param_2 * 4));
                  if (iVar11 < 0) {
                    return iVar11;
                  }
                  param_2 = (int *)((int)param_2 + 1);
                } while (param_2 < puVar1[3]);
              }
              uVar9 = *puVar1;
              uVar8 = puVar1[1] / (uVar9 & 0xfffff);
              param_3 = 0;
              if (puVar1[1] != 0) {
                do {
                  param_2 = (int *)0x0;
                  if (((*(byte *)(param_1 + 0x70) & 1) != 0) && (uVar8 != 0)) {
                    piVar6 = (int *)puVar1[2];
                    local_18 = uVar8;
                    do {
                      iVar11 = *piVar6;
                      if ((iVar11 != -1) &&
                         (iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4) + 0x38),
                         iVar7 != -1)) {
                        iVar11 = iVar7;
                      }
                      iVar11 = *(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4);
                      if ((*piVar5 == *(int *)(iVar11 + 4)) &&
                         (uVar4 = *(uint *)(piVar5[4] + *(int *)(iVar11 + 0xc) * 4),
                         uVar4 != 0xffffffff)) {
                        if ((uVar4 & 1) == 0) {
                          param_2 = (int *)((int)param_2 + 1);
                        }
                        else {
                          param_2 = (int *)((int)param_2 + -1);
                        }
                      }
                      piVar6 = piVar6 + (uVar9 & 0xfffff);
                      local_18 = local_18 - 1;
                    } while (local_18 != 0);
                  }
                  iVar11 = *(int *)(puVar1[2] + param_3 * 4);
                  if ((iVar11 != -1) &&
                     (iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4) + 0x38),
                     iVar7 != -1)) {
                    iVar11 = iVar7;
                  }
                  iVar11 = FUN_006574d6(piVar5,iVar11,param_2,0xffffffff,0xffffffff);
                  if (iVar11 < 0) {
                    return iVar11;
                  }
                  param_3 = param_3 + 1;
                } while (param_3 < puVar1[1]);
              }
            }
          }
          local_c = local_c + -1;
          if (local_c == 0) {
            if (((*(byte *)(piVar5 + 0x18) & 2) != 0) &&
               (param_2 = (int *)0x0, *(int *)(param_1 + 8) != 0)) {
              do {
                iVar10 = *(int *)(*(int *)(param_1 + 0x14) + (int)param_2 * 4);
                if (*piVar5 == *(int *)(iVar10 + 4)) {
                  iVar11 = *(int *)(iVar10 + 0xc) * 4;
                  *(undefined4 *)(iVar10 + 0x10) =
                       *(undefined4 *)(piVar5[5] + (*(int *)(iVar10 + 0x10) + iVar11) * 4);
                  *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar11 + piVar5[4]);
                }
                param_2 = (int *)((int)param_2 + 1);
              } while (param_2 < *(uint *)(param_1 + 8));
            }
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + *piVar5 * 4) + 8) = 0xffffffff;
            return 0;
          }
        } while( true );
      }
      iVar10 = iVar10 + -1;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + iVar10 * 4);
    } while (((*puVar1 & 0xfff00000) != 0x20900000) || (param_2 = (int *)0x0, puVar1[3] == 0));
    do {
      piVar5[0x17] = (int)puVar1;
      iVar11 = *(int *)(puVar1[2] + (int)param_2 * 4);
      if ((iVar11 != -1) &&
         (iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4) + 0x38), iVar7 != -1)) {
        iVar11 = iVar7;
      }
      iVar11 = FUN_006574d6(piVar5,iVar11,0,0xffffffff,0xffffffff);
      if (iVar11 < 0) {
        return iVar11;
      }
      iVar11 = *(int *)(puVar1[2] + (puVar1[3] + (int)param_2) * 4);
      iVar7 = *(int *)(*(int *)(param_1 + 0x18) +
                      *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4) + 0x48) * 4);
      param_3 = 0;
      if (*(uint *)(iVar7 + 0xc) != 0) {
        piVar6 = *(int **)(iVar7 + 0x10);
        do {
          if (*piVar6 == iVar11) break;
          param_3 = param_3 + 1;
          piVar6 = piVar6 + 1;
        } while (param_3 < *(uint *)(iVar7 + 0xc));
      }
      piVar5[0x17] = iVar7;
      iVar11 = FUN_006574d6(piVar5,*(undefined4 *)(puVar1[4] + (int)param_2 * 4),0,
                            *(undefined4 *)(param_3 * 4 + *(int *)(iVar7 + 8)),0xffffffff);
      if (iVar11 < 0) {
        return iVar11;
      }
      iVar11 = FUN_006574d6(piVar5,*(undefined4 *)(param_3 * 4 + *(int *)(iVar7 + 8)),0,
                            *(undefined4 *)(puVar1[4] + (int)param_2 * 4),0xffffffff);
      if (iVar11 < 0) {
        return iVar11;
      }
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < puVar1[3]);
  } while( true );
}

