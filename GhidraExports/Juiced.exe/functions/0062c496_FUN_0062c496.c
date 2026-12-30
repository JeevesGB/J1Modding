// FUN_0062c496 at 0062c496

int __thiscall
FUN_0062c496(int param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  bool bVar9;
  int local_c;
  int local_8;
  
  piVar1 = (int *)*param_2;
  local_c = 0;
  iVar2 = *piVar1;
  local_8 = piVar1[4];
  iVar4 = piVar1[1];
  if (local_8 == 0) {
    local_8 = 1;
  }
  if (-1 < iVar4) {
    if (iVar4 < 4) {
      uVar3 = piVar1[6] * piVar1[5] * local_8;
      if (((iVar2 != 1) && (iVar2 != 2)) && (iVar2 != 3)) {
        return -0x7fffbffb;
      }
      iVar2 = uVar3 * 4;
      puVar6 = (undefined4 *)*param_4;
      puVar7 = (undefined4 *)*param_3;
      for (uVar3 = uVar3 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      *param_3 = *param_3 + iVar2;
      *param_4 = *param_4 + iVar2;
      *param_2 = *param_2 + 0x1c;
      return 0;
    }
    if (iVar4 != 4) {
      if (iVar4 != 5) {
        return -0x7fffbffb;
      }
      uVar3 = piVar1[5];
      *param_2 = (int)(piVar1 + 6);
      do {
        if (local_8 == 0) {
          return local_c;
        }
        uVar5 = 0;
        *param_2 = (int)(piVar1 + 6);
        if (uVar3 != 0) {
          do {
            local_c = FUN_0062c496(param_2,param_3,param_4,param_5,param_6,param_7);
            if (local_c < 0) {
              return local_c;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar3);
        }
        local_8 = local_8 + -1;
      } while( true );
    }
    if (iVar2 < 0x10) {
      if (iVar2 == 0xf) {
        for (; local_8 != 0; local_8 = local_8 + -1) {
          if (param_6 == 0) {
            iVar2 = *(int *)*param_4;
          }
          else {
            iVar2 = *(int *)(*(int *)(param_6 + 8) + *(int *)*param_4 * 4);
          }
          iVar2 = *(int *)(param_7 + 0x18) + iVar2 * 0x18;
          if (param_5 == 0) {
            iVar4 = *(int *)*param_3;
          }
          else {
            iVar4 = *(int *)(*(int *)(param_5 + 8) + *(int *)*param_3 * 4);
          }
          iVar4 = *(int *)(param_1 + 0x18) + iVar4 * 0x18;
          if (*(int *)(iVar2 + 8) != 0) {
            (**(code **)(**(int **)(iVar2 + 8) + 4))(*(int **)(iVar2 + 8));
          }
          piVar1 = *(int **)(iVar4 + 8);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(iVar4 + 8) = 0;
          }
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar2 + 8);
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
          if ((*(int *)(param_1 + 0xc) == *(int *)(param_7 + 0xc)) || (*(int *)(iVar2 + 8) == 0)) {
            if (*(int *)(iVar2 + 4) != 0) {
              (**(code **)(**(int **)(iVar2 + 4) + 4))(*(int **)(iVar2 + 4));
            }
            piVar1 = *(int **)(iVar4 + 4);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 8))(piVar1);
              *(undefined4 *)(iVar4 + 4) = 0;
            }
            *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar2 + 4);
            *(uint *)(iVar4 + 0x14) =
                 *(uint *)(iVar4 + 0x14) ^
                 ((*(int *)(iVar2 + 0x14) << 0x1e) >> 0x1e ^ *(uint *)(iVar4 + 0x14)) & 2;
          }
          else {
            piVar1 = *(int **)(iVar4 + 4);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 8))(piVar1);
              *(undefined4 *)(iVar4 + 4) = 0;
            }
            if (param_5 != 0) {
              return -0x7fffbffb;
            }
            FUN_0062a535(iVar4);
          }
          *param_3 = *param_3 + 4;
          *param_4 = *param_4 + 4;
        }
        goto LAB_0062c8dc;
      }
      if (iVar2 == 4) {
        for (; local_8 != 0; local_8 = local_8 + -1) {
          if (param_6 == 0) {
            iVar2 = *(int *)*param_4;
          }
          else {
            iVar2 = *(int *)(*(int *)(param_6 + 8) + *(int *)*param_4 * 4);
          }
          iVar2 = *(int *)(param_7 + 0x18) + iVar2 * 0x18;
          if (param_5 == 0) {
            iVar4 = *(int *)*param_3;
          }
          else {
            iVar4 = *(int *)(*(int *)(param_5 + 8) + *(int *)*param_3 * 4);
          }
          iVar4 = *(int *)(param_1 + 0x18) + iVar4 * 0x18;
          if (*(int *)(iVar2 + 4) != 0) {
            (**(code **)(**(int **)(iVar2 + 4) + 4))(*(int **)(iVar2 + 4));
          }
          piVar1 = *(int **)(iVar4 + 4);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(iVar4 + 4) = 0;
          }
          *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar2 + 4);
          *param_3 = *param_3 + 4;
          *param_4 = *param_4 + 4;
        }
        goto LAB_0062c8dc;
      }
      if (iVar2 < 5) {
        return -0x7fffbffb;
      }
      if (iVar2 < 10) {
        for (; local_8 != 0; local_8 = local_8 + -1) {
          if (param_6 == 0) {
            iVar2 = *(int *)*param_4;
          }
          else {
            iVar2 = *(int *)(*(int *)(param_6 + 8) + *(int *)*param_4 * 4);
          }
          iVar2 = *(int *)(param_7 + 0x18) + iVar2 * 0x18;
          if (param_5 == 0) {
            iVar4 = *(int *)*param_3;
          }
          else {
            iVar4 = *(int *)(*(int *)(param_5 + 8) + *(int *)*param_3 * 4);
          }
          iVar4 = *(int *)(param_1 + 0x18) + iVar4 * 0x18;
          if (*(int *)(param_1 + 0xc) == *(int *)(param_7 + 0xc)) {
            if (*(int *)(iVar2 + 4) != 0) {
              (**(code **)(**(int **)(iVar2 + 4) + 4))(*(int **)(iVar2 + 4));
            }
            piVar1 = *(int **)(iVar4 + 4);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 8))(piVar1);
              *(undefined4 *)(iVar4 + 4) = 0;
            }
            *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar2 + 4);
          }
          else {
            piVar1 = *(int **)(iVar4 + 4);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 8))(piVar1);
              *(undefined4 *)(iVar4 + 4) = 0;
            }
            if (param_5 != 0) {
              return -0x7fffbffb;
            }
          }
          *param_3 = *param_3 + 4;
          *param_4 = *param_4 + 4;
        }
        goto LAB_0062c8dc;
      }
      bVar9 = SBORROW4(iVar2,0xe);
      iVar4 = -0xe;
      bVar8 = iVar2 == 0xe;
    }
    else {
      if (iVar2 == 0x10) {
        for (; local_8 != 0; local_8 = local_8 + -1) {
          if (param_6 == 0) {
            iVar2 = *(int *)*param_4;
          }
          else {
            iVar2 = *(int *)(*(int *)(param_6 + 8) + *(int *)*param_4 * 4);
          }
          iVar2 = *(int *)(param_7 + 0x18) + iVar2 * 0x18;
          if (param_5 == 0) {
            iVar4 = *(int *)*param_3;
          }
          else {
            iVar4 = *(int *)(*(int *)(param_5 + 8) + *(int *)*param_3 * 4);
          }
          iVar4 = *(int *)(param_1 + 0x18) + iVar4 * 0x18;
          if (*(int *)(iVar2 + 8) != 0) {
            (**(code **)(**(int **)(iVar2 + 8) + 4))(*(int **)(iVar2 + 8));
          }
          piVar1 = *(int **)(iVar4 + 8);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(iVar4 + 8) = 0;
          }
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar2 + 8);
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
          if ((*(int *)(param_1 + 0xc) == *(int *)(param_7 + 0xc)) || (*(int *)(iVar2 + 8) == 0)) {
            if (*(int *)(iVar2 + 4) != 0) {
              (**(code **)(**(int **)(iVar2 + 4) + 4))(*(int **)(iVar2 + 4));
            }
            piVar1 = *(int **)(iVar4 + 4);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 8))(piVar1);
              *(undefined4 *)(iVar4 + 4) = 0;
            }
            *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar2 + 4);
            *(uint *)(iVar4 + 0x14) =
                 *(uint *)(iVar4 + 0x14) ^
                 ((*(int *)(iVar2 + 0x14) << 0x1e) >> 0x1e ^ *(uint *)(iVar4 + 0x14)) & 2;
          }
          else {
            piVar1 = *(int **)(iVar4 + 4);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 8))(piVar1);
              *(undefined4 *)(iVar4 + 4) = 0;
            }
            if (param_5 != 0) {
              return -0x7fffbffb;
            }
            FUN_0062a4d7(iVar4);
          }
          *param_3 = *param_3 + 4;
          *param_4 = *param_4 + 4;
        }
        goto LAB_0062c8dc;
      }
      if (iVar2 < 0x11) {
        return -0x7fffbffb;
      }
      bVar9 = SBORROW4(iVar2,0x12);
      iVar4 = -0x12;
      bVar8 = iVar2 == 0x12;
    }
    if (bVar8 || bVar9 != iVar2 + iVar4 < 0) {
LAB_0062c8dc:
      *param_2 = *param_2 + 0x14;
      return 0;
    }
  }
  return -0x7fffbffb;
}

