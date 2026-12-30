// FUN_0062cccf at 0062cccf

int __thiscall
FUN_0062cccf(int param_1,int *param_2,int *param_3,int *param_4,uint param_5,uint param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_14;
  int local_10;
  int local_c;
  
  piVar1 = (int *)*param_2;
  local_c = 0;
  iVar6 = *piVar1;
  local_14 = piVar1[4];
  iVar5 = piVar1[1];
  if ((param_6 != 0) || (local_14 == 0)) {
    local_14 = 1;
  }
  if (-1 < iVar5) {
    if (iVar5 < 4) {
      iVar3 = piVar1[5];
      uVar2 = piVar1[6];
      iVar5 = ((iVar5 != 2) - 1 & 0x30) + 0x10;
      local_10 = local_14;
      if (iVar6 == 1) {
        if (local_14 != 0) {
          do {
            param_5 = 0;
            if (uVar2 != 0) {
              do {
                if (iVar3 != 0) {
                  iVar6 = param_5 << 4;
                  iVar7 = param_5 << 2;
                  local_14 = iVar3;
                  do {
                    piVar1 = (int *)(iVar6 + *param_3);
                    iVar6 = iVar6 + 4;
                    *(uint *)(iVar7 + *param_4) = (uint)(*piVar1 != 0);
                    iVar7 = iVar7 + uVar2 * 4;
                    local_14 = local_14 + -1;
                  } while (local_14 != 0);
                }
                param_5 = param_5 + 1;
              } while (param_5 < uVar2);
            }
            *param_3 = *param_3 + iVar5;
            *param_4 = *param_4 + uVar2 * iVar3 * 4;
            local_10 = local_10 + -1;
          } while (local_10 != 0);
        }
      }
      else if (iVar6 == 2) {
        if (local_14 != 0) {
          do {
            param_5 = 0;
            if (uVar2 != 0) {
              do {
                if (iVar3 != 0) {
                  iVar7 = param_5 << 4;
                  iVar6 = param_5 << 2;
                  local_14 = iVar3;
                  do {
                    *(undefined4 *)(iVar6 + *param_4) = *(undefined4 *)(iVar7 + *param_3);
                    iVar7 = iVar7 + 4;
                    iVar6 = iVar6 + uVar2 * 4;
                    local_14 = local_14 + -1;
                  } while (local_14 != 0);
                }
                param_5 = param_5 + 1;
              } while (param_5 < uVar2);
            }
            *param_3 = *param_3 + iVar5;
            *param_4 = *param_4 + uVar2 * iVar3 * 4;
            local_10 = local_10 + -1;
          } while (local_10 != 0);
        }
      }
      else {
        if (iVar6 != 3) {
          return -0x7fffbffb;
        }
        if (local_14 != 0) {
          do {
            param_5 = 0;
            if (uVar2 != 0) {
              do {
                if (iVar3 != 0) {
                  iVar7 = param_5 << 4;
                  iVar6 = param_5 << 2;
                  local_10 = iVar3;
                  do {
                    *(undefined4 *)(iVar6 + *param_4) = *(undefined4 *)(iVar7 + *param_3);
                    iVar7 = iVar7 + 4;
                    iVar6 = iVar6 + uVar2 * 4;
                    local_10 = local_10 + -1;
                  } while (local_10 != 0);
                }
                param_5 = param_5 + 1;
              } while (param_5 < uVar2);
            }
            *param_3 = *param_3 + iVar5;
            *param_4 = *param_4 + uVar2 * iVar3 * 4;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
        }
      }
      *param_2 = *param_2 + 0x1c;
      return 0;
    }
    if (iVar5 == 4) {
      if (iVar6 == 4) {
        for (; local_14 != 0; local_14 = local_14 + -1) {
          iVar6 = *(int *)*param_3;
          if (param_5 != 0) {
            iVar6 = *(int *)(*(int *)(param_5 + 8) + iVar6 * 4);
          }
          iVar6 = *(int *)(param_1 + 0x18) + iVar6 * 0x18;
          if (*(int *)(iVar6 + 4) == 0) {
            uVar4 = 0;
          }
          else {
            piVar1 = *(int **)(iVar6 + 4);
            uVar4 = (**(code **)(*piVar1 + 0xc))(piVar1);
          }
          *(undefined4 *)*param_4 = uVar4;
          *param_3 = *param_3 + 4;
          *param_4 = *param_4 + 4;
        }
      }
      else {
        if (iVar6 < 5) {
          return -0x7fffbffb;
        }
        if (iVar6 < 10) {
          for (; local_14 != 0; local_14 = local_14 + -1) {
            iVar6 = *(int *)*param_3;
            if (param_5 != 0) {
              iVar6 = *(int *)(*(int *)(param_5 + 8) + iVar6 * 4);
            }
            *(undefined4 *)*param_4 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 4 + iVar6 * 0x18);
            if (*(int *)*param_4 != 0) {
              piVar1 = *(int **)*param_4;
              (**(code **)(*piVar1 + 4))(piVar1);
            }
            *param_3 = *param_3 + 4;
            *param_4 = *param_4 + 4;
          }
        }
        else if (iVar6 == 0xf) {
          for (; local_14 != 0; local_14 = local_14 + -1) {
            iVar6 = *(int *)*param_3;
            if (param_5 != 0) {
              iVar6 = *(int *)(*(int *)(param_5 + 8) + iVar6 * 4);
            }
            *(undefined4 *)*param_4 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 4 + iVar6 * 0x18);
            if (*(int *)*param_4 != 0) {
              piVar1 = *(int **)*param_4;
              (**(code **)(*piVar1 + 4))(piVar1);
            }
            *param_3 = *param_3 + 4;
            *param_4 = *param_4 + 4;
          }
        }
        else {
          if (iVar6 != 0x10) {
            return -0x7fffbffb;
          }
          for (; local_14 != 0; local_14 = local_14 + -1) {
            iVar6 = *(int *)*param_3;
            if (param_5 != 0) {
              iVar6 = *(int *)(*(int *)(param_5 + 8) + iVar6 * 4);
            }
            *(undefined4 *)*param_4 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 4 + iVar6 * 0x18);
            if (*(int *)*param_4 != 0) {
              piVar1 = *(int **)*param_4;
              (**(code **)(*piVar1 + 4))(piVar1);
            }
            *param_3 = *param_3 + 4;
            *param_4 = *param_4 + 4;
          }
        }
      }
      *param_2 = *param_2 + 0x14;
      return 0;
    }
    if (iVar5 == 5) {
      uVar2 = piVar1[5];
      *param_2 = (int)(piVar1 + 6);
      do {
        if (local_14 == 0) {
          return local_c;
        }
        param_6 = 0;
        *param_2 = (int)(piVar1 + 6);
        if (uVar2 != 0) {
          do {
            local_c = FUN_0062cccf(param_2,param_3,param_4,param_5,0);
            if (local_c < 0) {
              return local_c;
            }
            param_6 = param_6 + 1;
          } while (param_6 < uVar2);
        }
        local_14 = local_14 + -1;
      } while( true );
    }
  }
  return -0x7fffbffb;
}

