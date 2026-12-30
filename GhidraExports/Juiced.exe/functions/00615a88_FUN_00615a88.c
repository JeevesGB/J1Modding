// FUN_00615a88 at 00615a88

int FUN_00615a88(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  uint local_c;
  int local_8;
  
  piVar1 = (int *)*param_1;
  local_8 = 0;
  iVar2 = piVar1[1];
  iVar3 = *piVar1;
  iVar5 = piVar1[4];
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  if (-1 < iVar2) {
    if (iVar2 < 4) {
      if (((iVar3 != 1) && (iVar3 != 2)) && (iVar3 != 3)) {
        return -0x7fffbffb;
      }
      *param_2 = *param_2 + piVar1[6] * piVar1[5] * iVar5 * 4;
      *param_1 = *param_1 + 0x1c;
      return 0;
    }
    if (iVar2 != 4) {
      if (iVar2 != 5) {
        return -0x7fffbffb;
      }
      uVar4 = piVar1[5];
      *param_1 = (int)(piVar1 + 6);
      do {
        if (iVar5 == 0) {
          return local_8;
        }
        local_c = 0;
        *param_1 = (int)(piVar1 + 6);
        if (uVar4 != 0) {
          do {
            local_8 = FUN_00615a88(param_1,param_2,param_3,param_4);
            if (local_8 < 0) {
              return local_8;
            }
            local_c = local_c + 1;
          } while (local_c < uVar4);
        }
        iVar5 = iVar5 + -1;
      } while( true );
    }
    if (iVar3 < 0x10) {
      if (iVar3 == 0xf) {
        for (; iVar5 != 0; iVar5 = iVar5 + -1) {
          iVar2 = *(int *)(*param_4 + 0x18) + *(int *)(*(int *)*param_2 * 4 + param_4[2]) * 0x18;
          iVar3 = *(int *)(*param_3 + 0x18) + *(int *)(*(int *)*param_2 * 4 + param_3[2]) * 0x18;
          if (*(int *)(iVar3 + 4) != 0) {
            (**(code **)(**(int **)(iVar3 + 4) + 4))(*(int **)(iVar3 + 4));
          }
          if (*(int *)(iVar3 + 8) != 0) {
            (**(code **)(**(int **)(iVar3 + 8) + 4))(*(int **)(iVar3 + 8));
          }
          piVar1 = *(int **)(iVar2 + 4);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(iVar2 + 4) = 0;
          }
          piVar1 = *(int **)(iVar2 + 8);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(iVar2 + 8) = 0;
          }
          *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar3 + 4);
          *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar3 + 8);
          *(uint *)(iVar2 + 0x14) =
               *(uint *)(iVar2 + 0x14) ^
               ((*(int *)(iVar3 + 0x14) << 0x1e) >> 0x1e ^ *(uint *)(iVar2 + 0x14)) & 2;
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
          *param_2 = *param_2 + 4;
        }
        goto LAB_00615d9f;
      }
      if (iVar3 == 4) {
        for (; iVar5 != 0; iVar5 = iVar5 + -1) {
          iVar2 = *(int *)(*param_4 + 0x18) + *(int *)(*(int *)*param_2 * 4 + param_4[2]) * 0x18;
          iVar3 = *(int *)(*param_3 + 0x18) + *(int *)(*(int *)*param_2 * 4 + param_3[2]) * 0x18;
          if (*(int *)(iVar3 + 4) != 0) {
            (**(code **)(**(int **)(iVar3 + 4) + 4))(*(int **)(iVar3 + 4));
          }
          piVar1 = *(int **)(iVar2 + 4);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(iVar2 + 4) = 0;
          }
          *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar3 + 4);
          *param_2 = *param_2 + 4;
        }
        goto LAB_00615d9f;
      }
      if (iVar3 < 5) {
        return -0x7fffbffb;
      }
      if (iVar3 < 10) {
        for (; iVar5 != 0; iVar5 = iVar5 + -1) {
          iVar2 = *(int *)(*param_4 + 0x18) + *(int *)(*(int *)*param_2 * 4 + param_4[2]) * 0x18;
          iVar3 = *(int *)(*param_3 + 0x18) + *(int *)(*(int *)*param_2 * 4 + param_3[2]) * 0x18;
          if (*(int *)(iVar3 + 4) != 0) {
            (**(code **)(**(int **)(iVar3 + 4) + 4))(*(int **)(iVar3 + 4));
          }
          piVar1 = *(int **)(iVar2 + 4);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(iVar2 + 4) = 0;
          }
          *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar3 + 4);
          *param_2 = *param_2 + 4;
        }
        goto LAB_00615d9f;
      }
      bVar7 = SBORROW4(iVar3,0xe);
      iVar5 = -0xe;
      bVar6 = iVar3 == 0xe;
    }
    else {
      if (iVar3 == 0x10) {
        for (; iVar5 != 0; iVar5 = iVar5 + -1) {
          iVar2 = *(int *)(*param_4 + 0x18) + *(int *)(*(int *)*param_2 * 4 + param_4[2]) * 0x18;
          iVar3 = *(int *)(*param_3 + 0x18) + *(int *)(*(int *)*param_2 * 4 + param_3[2]) * 0x18;
          if (*(int *)(iVar3 + 4) != 0) {
            (**(code **)(**(int **)(iVar3 + 4) + 4))(*(int **)(iVar3 + 4));
          }
          if (*(int *)(iVar3 + 8) != 0) {
            (**(code **)(**(int **)(iVar3 + 8) + 4))(*(int **)(iVar3 + 8));
          }
          piVar1 = *(int **)(iVar2 + 4);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(iVar2 + 4) = 0;
          }
          piVar1 = *(int **)(iVar2 + 8);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(iVar2 + 8) = 0;
          }
          *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar3 + 4);
          *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar3 + 8);
          *(uint *)(iVar2 + 0x14) =
               *(uint *)(iVar2 + 0x14) ^
               ((*(int *)(iVar3 + 0x14) << 0x1e) >> 0x1e ^ *(uint *)(iVar2 + 0x14)) & 2;
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
          *param_2 = *param_2 + 4;
        }
        goto LAB_00615d9f;
      }
      if (iVar3 < 0x11) {
        return -0x7fffbffb;
      }
      bVar7 = SBORROW4(iVar3,0x12);
      iVar5 = -0x12;
      bVar6 = iVar3 == 0x12;
    }
    if (bVar6 || bVar7 != iVar3 + iVar5 < 0) {
LAB_00615d9f:
      *param_1 = *param_1 + 0x14;
      return 0;
    }
  }
  return -0x7fffbffb;
}

