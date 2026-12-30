// FUN_0060e118 at 0060e118

int __thiscall
FUN_0060e118(int param_1,undefined4 param_2,uint *param_3,int *param_4,undefined4 *param_5,
            int param_6,int param_7)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  char *_Dest;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int local_38;
  undefined4 *local_34;
  int local_30;
  undefined4 *local_2c;
  int *local_28;
  undefined4 *local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  uint local_c;
  uint local_8;
  
  local_2c = (undefined4 *)0x0;
  local_20 = 0;
  local_30 = 0;
  local_24 = (undefined4 *)0x0;
  local_14 = (int *)0x0;
  local_c = 0;
  if ((param_3 == (uint *)0x0) || (*(int *)((int)param_3 + 4) != 10)) {
    return -0x7fffbffb;
  }
  if (*(int *)((int)param_3 + 0x38) != 0) {
    FUN_00601369(param_1,param_3,0xdac,"\'%s\': recursive functions not yet implemented",param_2);
    return -0x7fffbfff;
  }
  if ((param_6 != 0) && (local_8 = FUN_0064bb8f(), (int)local_8 < 0)) goto LAB_0060e8fa;
  if (param_4 == (int *)0x0) {
    local_28 = (int *)0x0;
    local_38 = 0;
  }
  else {
    local_28 = *(int **)((int)param_4 + 8);
    local_38 = *(int *)((int)param_4 + 0xc);
  }
  iVar10 = *(int *)((int)param_3 + 0x24);
  while (iVar10 != 0) {
    iVar10 = *(int *)(iVar10 + 0xc);
    if (((iVar10 != 0) && (*(int *)(iVar10 + 8) != 0)) &&
       (*(int *)(*(int *)(iVar10 + 8) + 4) == 0xc)) {
      iVar10 = *(int *)(iVar10 + 0xc);
    }
  }
  local_20 = FUN_004eea60();
  if ((local_20 == 0) ||
     ((param_6 != 0 && (local_14 = (int *)FUN_004eea60(), local_14 == (int *)0x0)))) {
LAB_0060ebb5:
    local_8 = -0x7ff8fff2;
  }
  else {
    iVar9 = *(int *)((int)param_3 + 0x24);
    param_4 = local_28;
    iVar10 = local_20;
    piVar14 = local_28;
    while (iVar9 != 0) {
      piVar1 = (int *)(iVar9 + 8);
      iVar9 = *(int *)(iVar9 + 0xc);
      if (((iVar9 != 0) && (*(int *)(iVar9 + 8) != 0)) && (*(int *)(*(int *)(iVar9 + 8) + 4) == 0xc)
         ) {
        iVar9 = *(int *)(iVar9 + 0xc);
      }
      iVar11 = *(int *)(*piVar1 + 0x18);
      if (((param_6 == 0) || ((param_7 != 0 && ((*(byte *)(iVar11 + 0x1c) & 0x40) != 0)))) &&
         (piVar14 != (int *)0x0)) {
        if ((*(int *)((int)piVar14 + 8) != 0) &&
           (local_8 = FUN_0060ecd3(*(int *)((int)piVar14 + 8),iVar10,0), piVar14 = param_4,
           (int)local_8 < 0)) goto LAB_0060e8fa;
        piVar14 = *(int **)((int)piVar14 + 0xc);
        param_4 = piVar14;
      }
      iVar10 = iVar10 + *(int *)(iVar11 + 0x14) * 4;
    }
    local_1c = *(int *)((int)param_3 + 0x24);
    iVar10 = local_20;
    param_4 = local_28;
    while (local_1c != 0) {
      iVar9 = *(int *)(local_1c + 8);
      local_1c = *(int *)(local_1c + 0xc);
      local_34 = (undefined4 *)0x0;
      if (((local_1c != 0) && (iVar11 = *(int *)(local_1c + 8), iVar11 != 0)) &&
         (*(int *)(iVar11 + 4) == 0xc)) {
        local_1c = *(int *)(local_1c + 0xc);
        local_34 = (undefined4 *)iVar11;
      }
      iVar11 = *(int *)(iVar9 + 0x18);
      if ((param_6 == 0) || ((param_7 != 0 && ((*(byte *)(iVar11 + 0x1c) & 0x40) != 0)))) {
        local_8 = FUN_0060dd1a(iVar9,0);
        if ((int)local_8 < 0) goto LAB_0060e8fa;
        if (param_4 == (int *)0x0) {
          local_8 = FUN_0060dd1a(local_34,0);
          goto LAB_0060e502;
        }
        if (((*(byte *)(iVar11 + 0x1c) & 0x10) != 0) &&
           (local_8 = FUN_006019f0(*(undefined4 *)((int)param_4 + 8),
                                   *(uint *)(iVar11 + 0x14) & 0xfffff | 0x10000000,
                                   *(int *)(param_1 + 0x18) + *(int *)(iVar11 + 0x10) * 4,iVar10,0,0
                                  ), (int)local_8 < 0)) goto LAB_0060e8fa;
        param_4 = *(int **)((int)param_4 + 0xc);
      }
      else {
        iVar7 = *(int *)(param_1 + 8);
        local_18 = *(int *)(iVar7 + 0x74);
        if ((*(uint *)(iVar11 + 0x1c) & 0x40) == 0) {
          if ((*(uint *)(iVar11 + 0x1c) & 0x10) != 0) {
            local_18 = *(int *)(iVar7 + 0x80);
          }
        }
        else {
          local_18 = *(int *)(iVar7 + 0x7c);
        }
        local_8 = 0;
        if (*(int *)(iVar11 + 0x14) != 0) {
          do {
            iVar7 = *(int *)(iVar11 + 0x10) + local_8;
            uVar8 = FUN_0064b1ad(local_18,0,0,0);
            if (uVar8 < *(uint *)(*(int *)(param_1 + 8) + 8)) {
              iVar13 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + uVar8 * 4);
            }
            else {
              iVar13 = 0;
            }
            if (iVar13 != 0) {
              *(int *)(iVar13 + 0x30) = iVar7;
              *(int *)(iVar13 + 0x60) = iVar9;
              *(uint *)(iVar13 + 100) = local_8;
            }
            local_8 = local_8 + 1;
            *(uint *)(*(int *)(param_1 + 0x18) + iVar7 * 4) = uVar8;
          } while (local_8 < *(uint *)(iVar11 + 0x14));
        }
        if ((*(int *)(*(int *)(param_1 + 8) + 0x74) != local_18) &&
           (local_8 = FUN_00602206(*(undefined4 *)(iVar11 + 0x20),
                                   *(int *)(param_1 + 0x18) + *(int *)(iVar11 + 0x10) * 4,
                                   *(undefined4 *)(iVar11 + 0x14)), (int)local_8 < 0))
        goto LAB_0060e8fa;
        if (*(int *)(*(int *)(param_1 + 8) + 0x7c) == local_18) {
          local_8 = FUN_0060468e(*(undefined4 *)(iVar11 + 0x20),
                                 *(int *)(param_1 + 0x18) + *(int *)(iVar11 + 0x10) * 4,local_18,1,0
                                 ,0,*(undefined4 *)(iVar11 + 0x30));
          if ((int)local_8 < 0) goto LAB_0060e8fa;
          local_8 = FUN_005ffdac();
LAB_0060e502:
          if ((int)local_8 < 0) goto LAB_0060e8fa;
        }
        else if (*(int *)(*(int *)(param_1 + 8) + 0x80) == local_18) {
          local_8 = FUN_0060468e(*(undefined4 *)(iVar11 + 0x20),
                                 *(int *)(param_1 + 0x18) + *(int *)(iVar11 + 0x10) * 4,local_18,0,0
                                 ,*(undefined4 *)(iVar11 + 0x2c),*(undefined4 *)(iVar11 + 0x30));
          if ((int)local_8 < 0) goto LAB_0060e8fa;
          iVar9 = FUN_00600c5c(*(int *)(param_1 + 0x18) + *(int *)(iVar11 + 0x10) * 4,
                               *(undefined4 *)(iVar11 + 0x14));
          if (iVar9 == 0) {
            FUN_00601369(param_1,iVar11,0xdae,"\'%s\': input parameter \'%s\' missing semantics");
          }
          else {
            local_18 = 0;
            if (*(int *)(iVar11 + 0x14) != 0) {
              do {
                iVar9 = *(int *)(iVar11 + 0x10) + local_18;
                uVar8 = local_c + 1;
                local_18 = local_18 + 1;
                local_14[local_c] = iVar9;
                local_c = uVar8;
              } while (local_18 < *(uint *)(iVar11 + 0x14));
            }
          }
        }
      }
      iVar10 = iVar10 + *(int *)(iVar11 + 0x14) * 4;
    }
    if (param_6 != 0) {
      uVar8 = 0;
      if (local_c != 0) {
        do {
          iVar10 = (**(code **)(**(int **)(param_1 + 8) + 4))
                             (*(undefined4 *)
                               ((*(int **)(param_1 + 8))[5] +
                               *(int *)(*(int *)(param_1 + 0x18) + local_14[uVar8] * 4) * 4));
          if (iVar10 < 0) goto LAB_0060e776;
          uVar8 = uVar8 + 1;
        } while (uVar8 < local_c);
      }
      FUN_0064b9a3(FUN_00601444,local_14,local_c,param_1);
      param_4 = (int *)0x0;
      if (local_c != 0) {
        iVar10 = *(int *)(*(int *)(param_1 + 8) + 0x14);
        local_28 = *(int **)(iVar10 + *(int *)(*(int *)(param_1 + 0x18) + *local_14 * 4) * 4);
        local_1c = 1;
        if (1 < local_c) {
          do {
            piVar14 = *(int **)(iVar10 + *(int *)(*(int *)(param_1 + 0x18) + local_14[local_1c] * 4)
                                         * 4);
            if (((local_28[0x1b] == piVar14[0x1b]) && (local_28[4] == piVar14[4])) &&
               (*local_28 == *piVar14)) {
              param_4 = (int *)((int)param_4 + 1);
              piVar14 = local_28;
            }
            local_28 = piVar14;
            local_1c = local_1c + 1;
          } while (local_1c < local_c);
          if (param_4 != (int *)0x0) {
            local_30 = FUN_004eea60();
            if ((local_30 == 0) ||
               (local_24 = (undefined4 *)FUN_004eea60(), local_24 == (undefined4 *)0x0))
            goto LAB_0060ebb5;
            local_1c = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                               *(int *)(*(int *)(param_1 + 0x18) + *local_14 * 4) * 4);
            uVar8 = 0;
            param_4 = (int *)0x0;
            local_28 = (int *)0x1;
            iVar10 = *local_14;
            local_34 = local_24;
            do {
              iVar9 = local_14[(int)local_28];
              iVar11 = *(int *)(*(int *)(param_1 + 0x18) + iVar9 * 4);
              uVar4 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + iVar11 * 4);
              if ((*(int *)(local_1c + 0x6c) == *(int *)(uVar4 + 0x6c)) &&
                 (*(int *)(local_1c + 0x10) == *(int *)(uVar4 + 0x10))) {
                *(int *)((local_30 - (int)local_24) + (int)local_34) = iVar11;
                *local_34 = *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar10 * 4);
                uVar8 = (int)param_4 + 1;
                local_34 = local_34 + 1;
                iVar9 = iVar10;
                param_4 = (int *)uVar8;
                uVar4 = local_1c;
              }
              local_1c = uVar4;
              local_28 = (int *)((int)local_28 + 1);
              iVar10 = iVar9;
            } while (local_28 < local_c);
            local_8 = FUN_006019f0(param_3,uVar8 & 0xfffff | 0x10000000,local_30,local_24,0,0);
            if ((int)local_8 < 0) goto LAB_0060e8fa;
          }
        }
      }
    }
    uVar8 = *(uint *)(*(int *)(param_1 + 4) + 0x18);
    if (param_6 != 0) {
      local_2c = (undefined4 *)FUN_004eea60();
      if (local_2c == (undefined4 *)0x0) goto LAB_0060ebb5;
      puVar15 = *(undefined4 **)(param_1 + 0x18);
      puVar16 = local_2c;
      for (uVar8 = uVar8 & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar16 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar16 = puVar16 + 1;
      }
      for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
        *(undefined1 *)puVar16 = *(undefined1 *)puVar15;
        puVar15 = (undefined4 *)((int)puVar15 + 1);
        puVar16 = (undefined4 *)((int)puVar16 + 1);
      }
    }
    uVar5 = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)((int)param_3 + 0x38) = 1;
    local_8 = FUN_0060dd1a(*(undefined4 *)((int)param_3 + 0x28),local_2c);
    uVar8 = 0;
    if ((*(int *)(param_1 + 0x50) == 0) && (*(int *)(param_1 + 0x54) == 0)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    *(undefined4 *)(param_1 + 0x50) = uVar5;
    *(undefined4 *)((int)param_3 + 0x38) = 0;
    if (-1 < (int)local_8) {
      if ((bVar6) || (*(int *)((int)param_3 + 0x14) == 0)) {
        if (param_6 == 0) {
          if (param_5 != (undefined4 *)0x0) {
            if (*(int *)(param_1 + 0x54) == 0) {
              puVar15 = (undefined4 *)(*(int *)(param_1 + 0x18) + *(int *)((int)param_3 + 0x10) * 4)
              ;
              for (uVar8 = *(uint *)((int)param_3 + 0x14) & 0x3fffffff; uVar8 != 0;
                  uVar8 = uVar8 - 1) {
                *param_5 = *puVar15;
                puVar15 = puVar15 + 1;
                param_5 = param_5 + 1;
              }
              for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                *(undefined1 *)param_5 = *(undefined1 *)puVar15;
                puVar15 = (undefined4 *)((int)puVar15 + 1);
                param_5 = (undefined4 *)((int)param_5 + 1);
              }
            }
            else if (*(int *)((int)param_3 + 0x14) != 0) {
              do {
                param_5[uVar8] = *(undefined4 *)(param_1 + 0x24);
                uVar8 = uVar8 + 1;
              } while (uVar8 < *(uint *)((int)param_3 + 0x14));
            }
          }
        }
        else if (*(int *)((int)param_3 + 0x14) != 0) {
          if ((*(int *)(param_1 + 0x54) != 0) && (*(int *)((int)param_3 + 0x14) != 0)) {
            do {
              iVar10 = *(int *)((int)param_3 + 0x10) + uVar8;
              uVar8 = uVar8 + 1;
              *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar10 * 4) =
                   *(undefined4 *)(param_1 + 0x24);
            } while (uVar8 < *(uint *)((int)param_3 + 0x14));
          }
          iVar10 = *(int *)(param_1 + 0x18) + *(int *)((int)param_3 + 0x10) * 4;
          uVar8 = 0;
          local_8 = FUN_006019f0(param_3,*(uint *)((int)param_3 + 0x14) & 0xfffff | 0x10000000,
                                 iVar10,iVar10,0,0);
          if ((((int)local_8 < 0) ||
              (local_8 = FUN_00602206(*(undefined4 *)((int)param_3 + 0x20),
                                      *(int *)(param_1 + 0x18) + *(int *)((int)param_3 + 0x10) * 4,
                                      *(undefined4 *)((int)param_3 + 0x14)), (int)local_8 < 0)) ||
             (local_8 = FUN_0060468e(*(undefined4 *)((int)param_3 + 0x20),
                                     *(int *)(param_1 + 0x18) + *(int *)((int)param_3 + 0x10) * 4,
                                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x84),0,1,
                                     *(undefined4 *)((int)param_3 + 0x30),0), (int)local_8 < 0))
          goto LAB_0060e8fa;
          iVar10 = FUN_00600c5c(*(int *)(param_1 + 0x18) + *(int *)((int)param_3 + 0x10) * 4,
                                *(undefined4 *)((int)param_3 + 0x14));
          if (iVar10 == 0) {
            FUN_00601369(param_1,param_3,0xdaf,"\'%s\': function return value missing semantics");
          }
          else if (*(int *)((int)param_3 + 0x14) != 0) {
            do {
              iVar10 = (**(code **)(**(int **)(param_1 + 8) + 4))
                                 (*(undefined4 *)
                                   ((*(int **)(param_1 + 8))[5] +
                                   *(int *)(*(int *)(param_1 + 0x18) +
                                           (*(int *)((int)param_3 + 0x10) + uVar8) * 4) * 4));
              if (iVar10 < 0) {
                *(undefined4 *)(param_1 + 0x4c) = 1;
                break;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)((int)param_3 + 0x14));
          }
        }
        local_1c = *(int *)((int)param_3 + 0x24);
joined_r0x0060e8f4:
        if (local_1c == 0) {
          local_8 = 0;
        }
        else {
          iVar10 = *(int *)(local_1c + 8);
          local_1c = *(int *)(local_1c + 0xc);
          if (((local_1c != 0) && (*(int *)(local_1c + 8) != 0)) &&
             (*(int *)(*(int *)(local_1c + 8) + 4) == 0xc)) {
            local_1c = *(int *)(local_1c + 0xc);
          }
          iVar9 = *(int *)(iVar10 + 0x18);
          if ((*(byte *)(iVar9 + 0x1c) & 0x20) == 0) goto LAB_0060eb03;
          if (*(int *)(param_1 + 0x54) == 0) {
            param_5 = (undefined4 *)0x0;
            if (*(int *)(iVar9 + 0x14) != 0) {
              iVar11 = *(int *)(param_1 + 8);
              param_3 = (uint *)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x10) * 4);
              do {
                if (*param_3 < *(uint *)(iVar11 + 8)) {
                  iVar7 = *(int *)(*(int *)(iVar11 + 0x14) + *param_3 * 4);
                }
                else {
                  iVar7 = 0;
                }
                if ((iVar7 != 0) && (*(int *)(iVar11 + 0x74) == *(int *)(iVar7 + 4))) {
                  FUN_00601369(param_1,*(undefined4 *)(iVar7 + 0x60),0xdb4,
                               "\'%s\': output parameter \'%s\' never assigned a value",param_2,
                               *(undefined4 *)(*(int *)(iVar10 + 0x14) + 0x18));
                  goto LAB_0060e8fa;
                }
                param_5 = (undefined4 *)((int)param_5 + 1);
                param_3 = param_3 + 1;
              } while (param_5 < *(uint *)(iVar9 + 0x14));
            }
          }
          else {
            param_3 = (uint *)0x0;
            if (*(int *)(iVar9 + 0x14) != 0) {
              do {
                iVar11 = *(int *)(iVar9 + 0x10) + (int)param_3;
                param_3 = (uint *)((int)param_3 + 1);
                *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar11 * 4) =
                     *(undefined4 *)(param_1 + 0x24);
              } while (param_3 < *(uint *)(iVar9 + 0x14));
            }
          }
          if (param_6 == 0) goto LAB_0060ead4;
          iVar11 = *(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x10) * 4;
          local_8 = FUN_006019f0(iVar9,*(uint *)(iVar9 + 0x14) & 0xfffff | 0x10000000,iVar11,iVar11,
                                 0,0);
          if (((-1 < (int)local_8) &&
              (local_8 = FUN_00602206(*(undefined4 *)(iVar9 + 0x20),
                                      *(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x10) * 4,
                                      *(undefined4 *)(iVar9 + 0x14)), -1 < (int)local_8)) &&
             (local_8 = FUN_0060468e(*(undefined4 *)(iVar9 + 0x20),
                                     *(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x10) * 4,
                                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x84),0,1,
                                     *(undefined4 *)(iVar9 + 0x2c),0), -1 < (int)local_8)) {
            iVar11 = FUN_00600c5c(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x10) * 4,
                                  *(undefined4 *)(iVar9 + 0x14));
            if (iVar11 == 0) {
              FUN_00601369(param_1,iVar9,0xdaf,"\'%s\': output parameter \'%s\' missing semantics");
            }
            else {
              uVar8 = 0;
              if (*(int *)(iVar9 + 0x14) != 0) {
                do {
                  iVar11 = (**(code **)(**(int **)(param_1 + 8) + 4))();
                  if (iVar11 < 0) {
                    *(undefined4 *)(param_1 + 0x4c) = 1;
                    break;
                  }
                  uVar8 = uVar8 + 1;
                } while (uVar8 < *(uint *)(iVar9 + 0x14));
              }
            }
            goto LAB_0060eb03;
          }
        }
        goto LAB_0060e8fa;
      }
      FUN_00601369(param_1,param_3,0xdb3,"\'%s\': function must return a value",param_2);
LAB_0060e776:
      local_8 = -0x7fffbffb;
    }
  }
LAB_0060e8fa:
  FUN_004eead0();
  FUN_004eead0(local_20);
  FUN_004eead0(local_14);
  FUN_004eead0(local_30);
  FUN_004eead0(local_24);
  return local_8;
LAB_0060ead4:
  if (local_38 != 0) {
    if (*(int *)(local_38 + 8) != 0) {
      local_8 = FUN_0060ecd3(*(int *)(local_38 + 8),0,0);
      if ((int)local_8 < 0) goto LAB_0060e8fa;
LAB_0060eb03:
      if ((param_6 != 0) && ((param_7 == 0 || ((*(byte *)(iVar9 + 0x1c) & 0x40) == 0)))) {
        if (((*(byte *)(iVar9 + 0x1c) & 0x40) != 0) &&
           (pcVar12 = *(char **)(*(int *)(iVar10 + 0x14) + 0x18), *pcVar12 != '$')) {
          pcVar2 = pcVar12 + 1;
          do {
            cVar3 = *pcVar12;
            pcVar12 = pcVar12 + 1;
          } while (cVar3 != '\0');
          _Dest = (char *)FUN_00648284(pcVar12 + (2 - (int)pcVar2),1);
          if (_Dest == (char *)0x0) goto LAB_0060ebb5;
          __snprintf(_Dest,(size_t)(pcVar12 + (2 - (int)pcVar2)),(char *)&PTR_DAT_006f3400);
          *(char **)(*(int *)(iVar10 + 0x14) + 0x18) = _Dest;
        }
        goto joined_r0x0060e8f4;
      }
    }
    if (local_38 != 0) {
      local_38 = *(int *)(local_38 + 0xc);
    }
  }
  goto joined_r0x0060e8f4;
}

