// FUN_0068586f at 0068586f

int __fastcall FUN_0068586f(int *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  uint local_68 [8];
  uint local_48;
  uint *local_44;
  int local_40;
  int local_3c;
  uint *local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar4 = FUN_0067acfb();
  if (-1 < iVar4) {
    iVar4 = param_1[2];
    local_10 = 0;
    if (iVar4 != 0) {
      piVar8 = (int *)param_1[5];
      do {
        if ((param_1[0x22] == *(int *)(*piVar8 + 4)) &&
           (uVar10 = *(uint *)(*piVar8 + 0xc), local_10 <= uVar10)) {
          local_10 = uVar10 + 1;
        }
        piVar8 = piVar8 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    local_48 = param_1[3];
    local_20 = 0;
    if (local_48 != 0) {
      do {
        puVar9 = *(uint **)(param_1[6] + local_20 * 4);
        if ((*puVar9 & 0xfff00000) != 0) {
          local_c = *puVar9 & 0xfffff;
          local_2c = puVar9[1] / local_c;
          iVar4 = *(int *)(param_1[5] + *(int *)puVar9[4] * 4);
          local_24 = *(int *)(iVar4 + 0x14);
          local_28 = *(int *)(iVar4 + 0x18);
          local_44 = puVar9;
          while ((iVar4 = (**(code **)(*param_1 + 0x20))(puVar9,&local_1c), iVar4 != 0 &&
                 ((*puVar9 & 0xfff00000) != 0x74100000))) {
            local_34 = *(int *)(param_1[4] +
                               *(int *)(*(int *)(param_1[5] +
                                                *(int *)(puVar9[2] + local_1c * local_c * 4) * 4) +
                                       4) * 4);
            if ((*(byte *)(local_34 + 4) & 2) != 0) {
              lVar3 = 0x6e5a48;
LAB_00685cef:
              FUN_0064fe96(param_1,puVar9[0xf],lVar3 << 0x20);
              return -0x7fffbffb;
            }
            local_18 = 0;
            local_8 = 0;
            if (local_2c != 0) {
              local_14 = (int *)0x0;
              do {
                iVar4 = *(int *)(param_1[4] +
                                *(int *)(*(int *)(param_1[5] +
                                                 *(int *)((int)local_14 + puVar9[2]) * 4) + 4) * 4);
                iVar5 = (**(code **)(*param_1 + 0x9c))(puVar9);
                if ((((iVar5 != 1) && (uVar10 = *(uint *)(iVar4 + 4), (uVar10 & 0x40) != 0)) &&
                    (((*(uint *)(local_34 + 4) ^ uVar10) & 0x12bf) == 0)) && (local_c != 0)) {
                  piVar8 = local_14;
                  uVar10 = local_c;
                  do {
                    uVar1 = *(uint *)(*(int *)(param_1[5] + *(int *)((int)piVar8 + puVar9[2]) * 4) +
                                     0x5c);
                    if (local_18 < uVar1) {
                      local_1c = local_8;
                      local_18 = uVar1;
                    }
                    piVar8 = (int *)((int)piVar8 + 4);
                    uVar10 = uVar10 - 1;
                  } while (uVar10 != 0);
                }
                local_8 = local_8 + 1;
                local_14 = (int *)((int)local_14 + local_c * 4);
              } while (local_8 < local_2c);
            }
            iVar4 = *(int *)(param_1[5] + *(int *)(puVar9[2] + local_1c * local_c * 4) * 4);
            iVar5 = *(int *)(iVar4 + 4);
            local_34 = *(int *)(iVar4 + 8);
            local_3c = iVar5;
            local_30 = *(int *)(iVar4 + 0xc);
            if ((*(byte *)(*(int *)(param_1[4] + iVar5 * 4) + 4) & 0x40) == 0) {
              lVar3 = 0x6e5a08;
              goto LAB_00685cef;
            }
            local_68[0] = 0xffffffff;
            local_68[1] = 0xffffffff;
            local_18 = 0;
            local_68[2] = 0xffffffff;
            uVar10 = 0;
            local_68[3] = 0xffffffff;
            if (param_1[2] != 0) {
              local_14 = (int *)param_1[5];
              do {
                uVar1 = local_18;
                iVar4 = *local_14;
                if ((((*(int *)(iVar4 + 4) == iVar5) && (*(int *)(iVar4 + 0xc) == local_30)) &&
                    ((*(int *)(iVar4 + 8) == local_34 &&
                     ((*(int *)(iVar4 + 0x38) == -1 &&
                      (uVar2 = *(uint *)(iVar4 + 0x58), local_20 <= uVar2)))))) &&
                   (local_68[*(int *)(iVar4 + 0x10)] = uVar10, uVar1 <= uVar2)) {
                  local_18 = uVar2 + 1;
                }
                local_14 = local_14 + 1;
                uVar10 = uVar10 + 1;
              } while (uVar10 < (uint)param_1[2]);
            }
            uVar10 = 0;
            local_14 = (int *)0x0;
            local_8 = 0;
            do {
              uVar1 = local_8;
              local_38 = (uint *)local_68[local_8];
              if ((uint *)local_68[local_8] != (uint *)0xffffffff) {
                uVar10 = FUN_0064b1ad(param_1[0x22],local_10,local_8,0);
                local_68[uVar1 + 4] = uVar10;
                if (uVar10 == 0xffffffff) {
                  return -0x7ff8fff2;
                }
                iVar4 = *(int *)(param_1[5] + uVar10 * 4);
                iVar5 = FUN_0064ad95();
                if (iVar5 < 0) {
                  return iVar5;
                }
                *(undefined4 *)(iVar4 + 0x68) = 0;
                *(undefined4 *)(iVar4 + 0x6c) = 0xffffffff;
                *(undefined4 *)(iVar4 + 0x70) = 0;
                uVar10 = (int)local_14 + 1;
                local_14 = (int *)uVar10;
                *(int *)(iVar4 + 0x14) = local_24;
                *(int *)(iVar4 + 0x18) = local_28;
              }
              local_8 = local_8 + 1;
            } while (local_8 < 4);
            iVar4 = FUN_0064b20d(uVar10 & 0xfffff | 0x10000000,uVar10,uVar10);
            if (iVar4 == -1) {
              return -0x7ff8fff2;
            }
            iVar4 = *(int *)(param_1[6] + iVar4 * 4);
            iVar5 = FUN_0064a428();
            if (iVar5 < 0) {
              return iVar5;
            }
            iVar5 = 0;
            local_8 = 0;
            do {
              if (*(int *)((int)local_68 + local_8) != -1) {
                *(int *)(iVar5 + *(int *)(iVar4 + 8)) = *(int *)((int)local_68 + local_8);
                *(undefined4 *)(iVar5 + *(int *)(iVar4 + 0x10)) =
                     *(undefined4 *)((int)local_68 + local_8 + 0x10);
                iVar5 = iVar5 + 4;
              }
              local_8 = local_8 + 4;
            } while (local_8 < 0x10);
            local_10 = local_10 + 1;
            for (local_8 = local_20; local_8 < local_18; local_8 = local_8 + 1) {
              iVar4 = *(int *)(param_1[6] + local_8 * 4);
              if ((*(ushort *)(iVar4 + 2) & 0xfff0) != 0) {
                iVar5 = *(int *)(param_1[5] + **(int **)(iVar4 + 0x10) * 4);
                iVar7 = *(int *)(iVar5 + 0x14);
                for (iVar5 = *(int *)(iVar5 + 0x18);
                    (iVar7 != -1 && ((iVar7 != local_24 || (iVar5 != local_28))));
                    iVar5 = *(int *)(iVar5 + 0x18)) {
                  iVar5 = *(int *)(param_1[5] + iVar7 * 4);
                  iVar7 = *(int *)(iVar5 + 0x14);
                }
                if ((((iVar7 == local_24) && (iVar5 == local_28)) &&
                    (iVar5 = (**(code **)(*param_1 + 0x20))(), iVar5 != 0)) &&
                   (local_14 = (int *)0x0, *(int *)(iVar4 + 4) != 0)) {
                  do {
                    iVar5 = (int)local_14 * 4;
                    local_38 = (uint *)(*(int *)(iVar4 + 8) + iVar5);
                    local_40 = *(int *)(param_1[5] + *local_38 * 4);
                    if (((*(int *)(local_40 + 4) == local_3c) &&
                        (*(int *)(local_40 + 0xc) == local_30)) &&
                       (*(int *)(local_40 + 8) == local_34)) {
                      if (*(int *)(local_40 + 0x38) == -1) {
                        *local_38 = local_68[*(int *)(local_40 + 0x10) + 4];
                      }
                      else {
                        local_38 = *(uint **)(param_1[5] +
                                             local_68[*(int *)(local_40 + 0x10) + 4] * 4);
                        uVar6 = FUN_0064b1ad(param_1[0x22],local_38[3],local_38[4],0);
                        *(undefined4 *)(iVar5 + *(int *)(iVar4 + 8)) = uVar6;
                        if (*(int *)(iVar5 + *(int *)(iVar4 + 8)) == -1) {
                          return -0x7ff8fff2;
                        }
                        iVar5 = *(int *)(param_1[5] + *(int *)(iVar5 + *(int *)(iVar4 + 8)) * 4);
                        iVar7 = FUN_0064ad95();
                        if (iVar7 < 0) {
                          return iVar7;
                        }
                        *(uint *)(iVar5 + 0x38) = local_68[*(int *)(local_40 + 0x10) + 4];
                        *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(local_40 + 0x3c);
                      }
                    }
                    local_14 = (int *)((int)local_14 + 1);
                    puVar9 = local_44;
                  } while (local_14 < *(uint *)(iVar4 + 4));
                }
              }
            }
          }
          iVar4 = FUN_0064b306();
          if (iVar4 < 0) {
            return iVar4;
          }
          *puVar9 = 0;
        }
        local_20 = local_20 + 1;
      } while (local_20 < local_48);
    }
    iVar4 = 0;
  }
  return iVar4;
}

