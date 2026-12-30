// FUN_006686f5 at 006686f5

/* WARNING: Type propagation algorithm not settling */

int __thiscall FUN_006686f5(int param_1,int *param_2,uint param_3,int param_4,uint param_5)

{
  uint *puVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  uint auStack_88 [6];
  uint auStack_70 [9];
  uint local_4c [4];
  uint auStack_3c [4];
  uint local_2c;
  uint *local_28;
  uint local_24;
  uint local_20;
  uint *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  local_2c = 0;
  local_4c[0] = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  if (param_3 != 0) {
    local_18 = param_2;
    do {
      puVar1 = (uint *)*local_18;
      if (puVar1 != (uint *)0x0) {
        uVar6 = *puVar1 & 0xfffff;
        uVar7 = uVar6;
        if ((*puVar1 & 0xfff00000) == 0x60000000) {
          uVar7 = 1;
        }
        if ((uVar7 == param_5) && ((*puVar1 & 0xfff00000) != 0x11000000)) {
          local_c = 0;
          local_8 = 0;
          if (param_5 != 0) {
            local_10 = (int *)(puVar1[2] + uVar6 * 4);
            do {
              piVar4 = (int *)FUN_00667fc8(*(undefined4 *)(param_1 + 0x22c),
                                           *(undefined4 *)(param_1 + 0x220),local_10,1,0);
              uVar7 = local_8;
              local_14 = piVar4;
              auStack_70[local_8 + 6] = (uint)piVar4;
              if ((piVar4 == (int *)0x0) || (*piVar4 != 0x50000003)) {
                local_c = 1;
              }
              else {
                FUN_006680c0(*(undefined4 *)(param_1 + 0x22c),*(undefined4 *)(param_1 + 0x220),
                             local_14,auStack_70 + uVar7 + 0xd,auStack_70 + uVar7,auStack_88 + uVar7
                             ,0,0);
                local_1c = auStack_88 + uVar7 + 3;
                FUN_006680c0(param_4,4,local_14,local_1c,auStack_70 + uVar7 + 3,local_4c + 3,1,0);
                if (((auStack_88[uVar7] == 0) || (*local_1c != auStack_88[3])) || (local_4c[3] == 0)
                   ) {
                  local_c = 1;
                }
              }
              local_8 = local_8 + 1;
              local_10 = local_10 + 1;
            } while (local_8 < param_5);
            if (local_c != 0) goto LAB_00668c6b;
          }
          local_8 = 0;
          if (param_5 != 0) {
            do {
              uVar7 = local_8;
              local_20 = *(uint *)(param_1 + 0x4c);
              if (local_20 < *(uint *)(param_1 + 0x224)) {
                local_14 = (int *)(*(int *)(param_1 + 0x230) + local_20 * 4);
                do {
                  local_10 = (int *)*local_14;
                  if (((local_10 != (int *)0x0) &&
                      (puVar1 = (uint *)*local_18, puVar1 != (uint *)0x0)) && (*local_10 != 0)) {
                    local_c = *puVar1 & 0xfffff;
                    local_24 = puVar1[1];
                    if (*puVar1 == 0x72d00003) {
                      local_24 = 6;
                    }
                    if (local_c < local_24) {
                      local_1c = (uint *)local_10[1];
                      do {
                        local_28 = (uint *)0x0;
                        if (local_1c != (uint *)0x0) {
                          iVar5 = *(int *)(puVar1[2] + local_c * 4);
                          piVar4 = (int *)local_10[2];
                          piVar8 = local_10;
                          do {
                            if ((*piVar4 == iVar5) ||
                               (piVar8 = local_10,
                               *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar4 * 4) + 0x38) ==
                               iVar5)) {
                              uVar11 = 0x6e2170000011ac;
                              iVar5 = piVar8[0xf];
                              goto LAB_00668cad;
                            }
                            local_28 = (uint *)((int)local_28 + 1);
                            piVar4 = piVar4 + 1;
                            local_1c = (uint *)local_10[1];
                            piVar8 = local_10;
                          } while (local_28 < (uint *)local_10[1]);
                        }
                        local_c = local_c + 1;
                      } while (local_c < local_24);
                    }
                  }
                  local_14 = local_14 + 1;
                  local_20 = local_20 + 1;
                } while (local_20 < *(uint *)(param_1 + 0x224));
              }
              if ((local_8 != 0) &&
                 ((auStack_70[local_8 + 0xc] <= auStack_88[3] ||
                  (auStack_70[local_8 + 0xd] != auStack_70[local_8 + 0xc] + 1)))) {
                uVar12 = CONCAT44(*(undefined4 *)(param_1 + 200),
                                  "unable to match texm* because source inputs are not in appropriate texture coordinates. See ps_1_% assembly reference for more information"
                                 ) & 0xffffffffff;
                uVar10 = 0x11ad;
                uVar9 = 0;
                goto LAB_00668d16;
              }
              if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                   *(int *)(*(int *)(auStack_70[local_8 + 6] + 8) +
                                           auStack_70[local_8] * 4) * 4) + 0x3c) != 0) {
                uVar11 = 0x6e2088000011ae;
LAB_00668cec:
                iVar5 = 0;
                goto LAB_00668cad;
              }
              iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                       *(int *)(*(int *)(auStack_70[local_8 + 6] + 8) +
                                               auStack_70[local_8 + 3] * 4) * 4) + 0x3c);
              if ((iVar5 != 0) && (iVar5 != 0x60000)) {
                uVar11 = 0x6e2038000011af;
                goto LAB_00668cec;
              }
              iVar5 = FUN_0064a88c();
              if (iVar5 == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = FUN_0064a3f2();
              }
              auStack_70[uVar7 + 9] = uVar6;
              if (uVar6 == 0) {
                iVar5 = -0x7ff8fff2;
                goto LAB_00668c80;
              }
              if (local_8 == param_5 - 1) {
                if (*(int *)*local_18 == 0x72d00003) {
                  if (param_5 != 3) {
LAB_00668cf6:
                    iVar5 = 1;
                    goto LAB_00668c80;
                  }
                  uVar11 = 4;
                  uVar9 = 9;
                  iVar5 = 0x72a00003;
                }
                else if (*(int *)*local_18 == 0x72c00003) {
                  if (param_5 != 3) goto LAB_00668cf6;
                  uVar11 = 4;
                  uVar9 = 6;
                  iVar5 = 0x72900003;
                }
                else {
                  uVar11 = 4;
                  uVar9 = 6;
                  if (param_5 != 1) {
                    iVar5 = ((param_5 != 3) - 1 & 0x200000) + 0x72300003;
                    goto LAB_00668a33;
                  }
                  iVar5 = 0x72b00003;
                }
              }
              else {
                uVar11 = 0;
                iVar5 = ((param_5 != 3) - 1 & 0x200000) + 0x72200003;
LAB_00668a33:
                uVar9 = 6;
              }
              iVar5 = FUN_0064a8d7(iVar5,uVar9,uVar11);
              if (iVar5 < 0) goto LAB_00668c80;
              local_8 = local_8 + 1;
            } while (local_8 < param_5);
          }
          local_8 = 0;
          if (param_5 != 0) {
            do {
              local_14 = (int *)0x0;
              uVar7 = auStack_70[local_8 + 9];
              local_1c = (uint *)auStack_70[local_8 + 6];
              local_10 = (int *)auStack_88[local_8];
              local_24 = auStack_70[local_8 + 3] << 2;
              local_20 = auStack_70[local_8] << 2;
              uVar6 = 0xc;
              do {
                *(undefined4 *)((uVar6 - 0xc) + *(int *)(uVar7 + 8)) =
                     *(undefined4 *)(local_20 + local_1c[2]);
                *(undefined4 *)(uVar6 + *(int *)(uVar7 + 8)) =
                     *(undefined4 *)(local_24 + local_1c[2]);
                local_c = *(uint *)(*(int *)(param_1 + 0x14) +
                                   *(int *)(*(int *)(uVar7 + 8) + -0xc + uVar6) * 4);
                auStack_3c[3] =
                     *(int *)(*(int *)(param_1 + 0x14) + *(int *)(uVar6 + *(int *)(uVar7 + 8)) * 4);
                iVar5 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x80),0,0,0);
                local_28 = *(uint **)(*(int *)(param_1 + 0x14) + iVar5 * 4);
                *(int *)(uVar6 + *(int *)(uVar7 + 8)) = iVar5;
                FUN_0064acd9();
                auStack_3c[3] = *(uint *)(auStack_3c[3] + 0x3c);
                FUN_0064acd9();
                local_28[4] = (uint)local_14;
                local_28[0xf] = auStack_3c[3];
                if ((*(int *)*local_18 == 0x72d00003) && (local_8 == param_5 - 1)) {
                  *(undefined4 *)(uVar6 + 0xc + *(int *)(uVar7 + 8)) =
                       *(undefined4 *)(uVar6 + 0xc + ((int *)*local_18)[2]);
                }
                local_14 = (int *)((int)local_14 + 1);
                local_20 = local_20 + 4;
                local_24 = local_24 + 4;
                uVar6 = uVar6 + 4;
              } while (uVar6 < 0x18);
              local_8 = local_8 + 1;
            } while (local_8 < param_5);
          }
          uVar7 = auStack_70[param_5 + 8];
          uVar6 = 0;
          do {
            *(undefined4 *)(uVar6 + *(int *)(uVar7 + 0x10)) =
                 *(undefined4 *)(uVar6 + *(int *)(*local_18 + 0x10));
            uVar6 = uVar6 + 4;
          } while (uVar6 < 0x10);
          uVar7 = 0;
          if (param_5 != 0) {
            do {
              if (*(int *)(param_4 + auStack_70[uVar7 + 0xd] * 4) != 0) goto LAB_00668cb6;
              uVar7 = uVar7 + 1;
            } while (uVar7 < param_5);
          }
          iVar5 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(*local_18 + 8) * 4);
          iVar2 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4);
          uVar7 = *(uint *)(iVar2 + 4);
          if (-1 < (char)uVar7) {
            uVar11 = 0x6e200c000012cc;
            iVar5 = 0;
LAB_00668cad:
            FUN_0064fe96(param_1,iVar5,uVar11);
LAB_00668cb6:
            iVar5 = -0x7fffbffb;
            goto LAB_00668c80;
          }
          if ((uVar7 & 0x840) == 0) {
            *(uint *)(iVar5 + 0xc) = auStack_70[param_5 + 0xc];
          }
          else if (auStack_70[param_5 + 0xc] != *(uint *)(iVar5 + 0xc)) {
            if ((*(byte *)(iVar2 + 5) & 8) == 0) {
              pcVar3 = "cannot bind sampler to sampler array, sampler must be bound to %i";
            }
            else {
              pcVar3 = "cannot bind sampler to user specified stage, sampler must be bound to %i";
            }
            uVar12 = CONCAT44(auStack_70[param_5 + 0xc],pcVar3);
            uVar10 = 0x11a3;
            uVar9 = *(undefined4 *)(param_2[local_2c] + 0x3c);
LAB_00668d16:
            FUN_0064fe96(param_1,uVar9,uVar10,uVar12);
            goto LAB_00668cb6;
          }
          local_8 = 0;
          if (param_5 != 0) {
            do {
              iVar2 = local_8 + 9;
              *(uint *)(param_4 + auStack_70[local_8 + 0xd] * 4) = auStack_70[iVar2];
              iVar5 = FUN_0064b09a();
              if (iVar5 < 0) goto LAB_00668c80;
              *local_18 = 0;
              auStack_70[iVar2] = 0;
              local_8 = local_8 + 1;
            } while (local_8 < param_5);
          }
        }
      }
LAB_00668c6b:
      local_2c = local_2c + 1;
      local_18 = local_18 + 1;
    } while (local_2c < param_3);
  }
  iVar5 = 0;
LAB_00668c80:
  uVar7 = 0;
  do {
    if (auStack_70[uVar7 + 9] != 0) {
      FUN_005ffaf1();
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 3);
  return iVar5;
}

