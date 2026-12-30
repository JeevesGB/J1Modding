// FUN_00630b9a at 00630b9a

int __thiscall FUN_00630b9a(int param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_18;
  int local_14;
  uint local_10;
  int *local_c;
  uint local_8;
  
  piVar2 = param_2;
  puVar8 = (undefined4 *)*param_2;
  local_c = (int *)param_2[1];
  if ((param_2[2] != -1) || (local_18 = local_c[4], local_18 == 0)) {
    local_18 = 1;
  }
  iVar4 = local_c[1];
  iVar6 = *local_c;
  if (iVar4 < 0) {
LAB_00630ef9:
    iVar4 = -0x7fffbffb;
  }
  else {
    if (iVar4 < 2) {
      iVar4 = local_c[5];
      puVar5 = puVar8 + local_18 * 4;
      for (; iVar6 = iVar4, puVar8 < puVar5; puVar8 = puVar8 + (4 - iVar4)) {
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = *param_3;
          puVar8 = puVar8 + 1;
          param_3 = param_3 + 1;
        }
      }
    }
    else {
      param_2 = puVar8;
      if (iVar4 < 4) {
        iVar4 = local_c[5];
        uVar1 = local_c[6];
        local_14 = local_18;
        if (iVar6 == 1) {
          if (local_18 != 0) {
            do {
              local_8 = 0;
              if (uVar1 != 0) {
                do {
                  if (iVar4 != 0) {
                    iVar6 = local_8 << 4;
                    iVar7 = local_8 << 2;
                    local_18 = iVar4;
                    do {
                      *(uint *)(iVar6 + (int)param_2) = (uint)(*(int *)(iVar7 + (int)param_3) != 0);
                      iVar6 = iVar6 + 4;
                      iVar7 = iVar7 + uVar1 * 4;
                      local_18 = local_18 + -1;
                    } while (local_18 != 0);
                  }
                  local_8 = local_8 + 1;
                } while (local_8 < uVar1);
              }
              param_2 = param_2 + 0x10;
              param_3 = param_3 + uVar1 * iVar4;
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
        }
        else if (iVar6 == 2) {
          if (local_18 != 0) {
            do {
              local_8 = 0;
              if (uVar1 != 0) {
                do {
                  if (iVar4 != 0) {
                    iVar6 = local_8 << 4;
                    iVar7 = local_8 << 2;
                    local_18 = iVar4;
                    do {
                      *(undefined4 *)(iVar6 + (int)param_2) = *(undefined4 *)(iVar7 + (int)param_3);
                      iVar6 = iVar6 + 4;
                      iVar7 = iVar7 + uVar1 * 4;
                      local_18 = local_18 + -1;
                    } while (local_18 != 0);
                  }
                  local_8 = local_8 + 1;
                } while (local_8 < uVar1);
              }
              param_2 = param_2 + 0x10;
              param_3 = param_3 + uVar1 * iVar4;
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
        }
        else if ((iVar6 == 3) && (local_18 != 0)) {
          do {
            local_8 = 0;
            if (uVar1 != 0) {
              do {
                if (iVar4 != 0) {
                  iVar6 = local_8 << 4;
                  iVar7 = local_8 << 2;
                  local_14 = iVar4;
                  do {
                    *(undefined4 *)(iVar6 + (int)param_2) = *(undefined4 *)(iVar7 + (int)param_3);
                    iVar6 = iVar6 + 4;
                    iVar7 = iVar7 + uVar1 * 4;
                    local_14 = local_14 + -1;
                  } while (local_14 != 0);
                }
                local_8 = local_8 + 1;
              } while (local_8 < uVar1);
            }
            param_2 = param_2 + 0x10;
            param_3 = param_3 + uVar1 * iVar4;
            local_18 = local_18 + -1;
          } while (local_18 != 0);
        }
      }
      else {
        local_8 = local_18;
        if (iVar4 == 4) {
          if (iVar6 == 4) {
            for (; local_8 != 0; local_8 = local_8 + -1) {
              iVar4 = FUN_0062b8d3(*param_3,*param_2,
                                   *(undefined4 *)
                                    (*(int *)(*(int *)(param_1 + 0xb0) + piVar2[5] * 4) + 0x40));
              if (iVar4 < 0) {
                return iVar4;
              }
              param_3 = param_3 + 1;
              param_2 = param_2 + 1;
            }
          }
          else if (4 < iVar6) {
            if (iVar6 < 10) {
              for (; local_8 != 0; local_8 = local_8 + -1) {
                iVar4 = FUN_0062b82f(*param_3,*param_2,
                                     *(undefined4 *)
                                      (*(int *)(*(int *)(param_1 + 0xb0) + piVar2[5] * 4) + 0x40));
                if (iVar4 < 0) {
                  return iVar4;
                }
                param_3 = param_3 + 1;
                param_2 = param_2 + 1;
              }
            }
            else if (iVar6 == 0xf) {
              for (; local_8 != 0; local_8 = local_8 + -1) {
                iVar4 = FUN_0062b777(*param_3,*param_2,
                                     *(undefined4 *)
                                      (*(int *)(*(int *)(param_1 + 0xb0) + piVar2[5] * 4) + 0x40));
                if (iVar4 < 0) {
                  return iVar4;
                }
                param_3 = param_3 + 1;
                param_2 = param_2 + 1;
              }
            }
            else if (iVar6 == 0x10) {
              for (; local_8 != 0; local_8 = local_8 + -1) {
                iVar4 = FUN_0062b777(*param_3,*param_2,
                                     *(undefined4 *)
                                      (*(int *)(*(int *)(param_1 + 0xb0) + piVar2[5] * 4) + 0x40));
                if (iVar4 < 0) {
                  return iVar4;
                }
                param_3 = param_3 + 1;
                param_2 = param_2 + 1;
              }
            }
          }
        }
        else {
          if (iVar4 != 5) goto LAB_00630ef9;
          uVar1 = local_c[5];
          piVar3 = local_c + 6;
          for (; local_8 != 0; local_8 = local_8 + -1) {
            local_10 = 0;
            local_c = piVar3;
            if (uVar1 != 0) {
              do {
                iVar4 = local_c[4];
                if (iVar4 == 0) {
                  iVar4 = 1;
                }
                iVar4 = FUN_0062c92f(&local_c,&param_2,&param_3,iVar4,piVar2);
                if (iVar4 < 0) {
                  return iVar4;
                }
                local_10 = local_10 + 1;
              } while (local_10 < uVar1);
            }
          }
        }
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}

