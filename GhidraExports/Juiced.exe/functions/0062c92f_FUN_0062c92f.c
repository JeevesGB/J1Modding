// FUN_0062c92f at 0062c92f

int __thiscall
FUN_0062c92f(int param_1,int *param_2,int *param_3,int *param_4,uint param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_c;
  int local_8;
  
  piVar4 = param_2;
  piVar1 = (int *)*param_2;
  iVar5 = *piVar1;
  iVar2 = piVar1[1];
  if (iVar2 < 0) {
    return -0x7fffbffb;
  }
  if (iVar2 < 2) {
    puVar7 = (undefined4 *)*param_3;
    puVar9 = (undefined4 *)*param_4;
    iVar5 = piVar1[5];
    puVar6 = puVar7 + param_5 * 4;
    for (; iVar2 = iVar5, puVar7 < puVar6; puVar7 = puVar7 + (4 - iVar5)) {
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = *puVar9;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
    }
    *param_3 = (int)puVar7;
    *param_4 = (int)puVar9;
  }
  else {
    if (3 < iVar2) {
      if (iVar2 == 4) {
        if (iVar5 == 4) {
          for (; param_5 != 0; param_5 = param_5 + -1) {
            iVar5 = FUN_0062b8d3(*(undefined4 *)*param_4,*(undefined4 *)*param_3,
                                 *(undefined4 *)
                                  (*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(param_6 + 0x14) * 4)
                                  + 0x40));
            if (iVar5 < 0) {
              return iVar5;
            }
            *param_3 = *param_3 + 4;
            *param_4 = *param_4 + 4;
          }
        }
        else if (4 < iVar5) {
          if (iVar5 < 10) {
            for (; param_5 != 0; param_5 = param_5 + -1) {
              iVar5 = FUN_0062b82f(*(undefined4 *)*param_4,*(undefined4 *)*param_3,
                                   *(undefined4 *)
                                    (*(int *)(*(int *)(param_1 + 0xb0) +
                                             *(int *)(param_6 + 0x14) * 4) + 0x40));
              if (iVar5 < 0) {
                return iVar5;
              }
              *param_3 = *param_3 + 4;
              *param_4 = *param_4 + 4;
            }
          }
          else if (iVar5 == 0xf) {
            for (; param_5 != 0; param_5 = param_5 + -1) {
              iVar5 = FUN_0062b777(*(undefined4 *)*param_4,*(undefined4 *)*param_3,
                                   *(undefined4 *)
                                    (*(int *)(*(int *)(param_1 + 0xb0) +
                                             *(int *)(param_6 + 0x14) * 4) + 0x40));
              if (iVar5 < 0) {
                return iVar5;
              }
              *param_3 = *param_3 + 4;
              *param_4 = *param_4 + 4;
            }
          }
          else if (iVar5 == 0x10) {
            for (; param_5 != 0; param_5 = param_5 + -1) {
              iVar5 = FUN_0062b777(*(undefined4 *)*param_4,*(undefined4 *)*param_3,
                                   *(undefined4 *)
                                    (*(int *)(*(int *)(param_1 + 0xb0) +
                                             *(int *)(param_6 + 0x14) * 4) + 0x40));
              if (iVar5 < 0) {
                return iVar5;
              }
              *param_3 = *param_3 + 4;
              *param_4 = *param_4 + 4;
            }
          }
        }
        *param_2 = *param_2 + 0x14;
        return 0;
      }
      if (iVar2 == 5) {
        uVar3 = piVar1[5];
        *param_2 = (int)(piVar1 + 6);
        do {
          if (param_5 == 0) {
            return 0;
          }
          param_2 = (int *)0x0;
          *piVar4 = (int)(piVar1 + 6);
          if (uVar3 != 0) {
            do {
              iVar5 = *(int *)(*piVar4 + 0x10);
              if (iVar5 == 0) {
                iVar5 = 1;
              }
              iVar5 = FUN_0062c92f(piVar4,param_3,param_4,iVar5,param_6);
              if (iVar5 < 0) {
                return iVar5;
              }
              param_2 = (int *)((int)param_2 + 1);
            } while (param_2 < uVar3);
          }
          param_5 = param_5 + -1;
        } while( true );
      }
      return -0x7fffbffb;
    }
    iVar2 = piVar1[5];
    uVar3 = piVar1[6];
    if (iVar5 == 1) {
      if (param_5 != 0) {
        local_8 = param_5;
        do {
          param_5 = 0;
          if (uVar3 != 0) {
            do {
              if (iVar2 != 0) {
                iVar5 = param_5 << 4;
                iVar8 = param_5 << 2;
                local_c = iVar2;
                do {
                  *(uint *)(iVar5 + *param_3) = (uint)(*(int *)(iVar8 + *param_4) != 0);
                  iVar5 = iVar5 + 4;
                  iVar8 = iVar8 + uVar3 * 4;
                  local_c = local_c + -1;
                } while (local_c != 0);
              }
              param_5 = param_5 + 1;
            } while (param_5 < uVar3);
          }
          *param_3 = *param_3 + 0x40;
          *param_4 = *param_4 + uVar3 * iVar2 * 4;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
    }
    else if (iVar5 == 2) {
      if (param_5 != 0) {
        local_8 = param_5;
        do {
          param_5 = 0;
          if (uVar3 != 0) {
            do {
              if (iVar2 != 0) {
                iVar5 = param_5 << 4;
                iVar8 = param_5 << 2;
                local_c = iVar2;
                do {
                  *(undefined4 *)(iVar5 + *param_3) = *(undefined4 *)(iVar8 + *param_4);
                  iVar5 = iVar5 + 4;
                  iVar8 = iVar8 + uVar3 * 4;
                  local_c = local_c + -1;
                } while (local_c != 0);
              }
              param_5 = param_5 + 1;
            } while (param_5 < uVar3);
          }
          *param_3 = *param_3 + 0x40;
          *param_4 = *param_4 + uVar3 * iVar2 * 4;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
    }
    else if ((iVar5 == 3) && (param_5 != 0)) {
      local_c = param_5;
      do {
        param_5 = 0;
        if (uVar3 != 0) {
          do {
            if (iVar2 != 0) {
              iVar5 = param_5 << 4;
              iVar8 = param_5 << 2;
              local_8 = iVar2;
              do {
                *(undefined4 *)(iVar5 + *param_3) = *(undefined4 *)(iVar8 + *param_4);
                iVar5 = iVar5 + 4;
                iVar8 = iVar8 + uVar3 * 4;
                local_8 = local_8 + -1;
              } while (local_8 != 0);
            }
            param_5 = param_5 + 1;
          } while (param_5 < uVar3);
        }
        *param_3 = *param_3 + 0x40;
        *param_4 = *param_4 + uVar3 * iVar2 * 4;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  *param_2 = *param_2 + 0x1c;
  return 0;
}

