// FUN_005bfea0 at 005bfea0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005bfea0(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int local_10;
  int local_c;
  
  local_10 = 1;
  if (1 < *(int *)(in_EAX + 0x1c)) {
    local_c = 0x2c;
    do {
      iVar6 = *(int *)(in_EAX + 0x18) + local_c;
      iVar1 = *(int *)(iVar6 + 0x1c);
      piVar5 = (int *)(iVar6 + 0x1c);
      if (*(int **)(iVar6 + 8) == (int *)0x0) {
        *piVar5 = 0;
      }
      else {
        piVar4 = (int *)(**(code **)(**(int **)(iVar6 + 8) + 0x2c))();
        (**(code **)(*piVar4 + 0x54))(*(undefined4 *)(iVar6 + 0xc),piVar5);
        fVar2 = *(float *)(iVar6 + 0x10);
        if (*(float *)(iVar6 + 0x14) == *(float *)(iVar6 + 0x10)) {
          *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar6 + 0x14);
        }
        else {
          fVar3 = *(float *)(iVar6 + 0x14) - *(float *)(iVar6 + 0x10);
          if (0.0 <= fVar3) {
            fVar3 = fVar3 * _DAT_0071d73c + *(float *)(iVar6 + 0x10);
            *(float *)(iVar6 + 0x10) = fVar3;
            if (*(float *)(iVar6 + 0x14) < fVar3) {
              *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar6 + 0x14);
            }
          }
          else {
            fVar3 = fVar3 * _DAT_0071d740 + *(float *)(iVar6 + 0x10);
            *(float *)(iVar6 + 0x10) = fVar3;
            if (fVar3 < _DAT_0071d744 != (fVar3 == _DAT_0071d744)) {
              *(undefined4 *)(iVar6 + 0x10) = 0;
            }
          }
        }
        if (fVar2 != *(float *)(iVar6 + 0x10)) {
          piVar4 = (int *)(**(code **)(**(int **)(iVar6 + 8) + 0x2c))();
          (**(code **)(*piVar4 + 0x3c))
                    (*(undefined4 *)(iVar6 + 0xc),
                     *(float *)(in_EAX + 0x20) * *(float *)(iVar6 + 0x10));
        }
        if (iVar1 == 5) {
          if ((*(float *)(iVar6 + 0x10) < _DAT_0071d744 !=
               (*(float *)(iVar6 + 0x10) == _DAT_0071d744)) && (fVar2 != *(float *)(iVar6 + 0x10)))
          {
            FUN_005bf910();
            *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 1;
            *piVar5 = 5;
            goto LAB_005c00f6;
          }
        }
        else if ((iVar1 == 2) && ((*piVar5 == 0 || (*piVar5 == 1)))) {
          *piVar5 = 2;
        }
        if ((*piVar5 == 0) || (*piVar5 == 1)) {
          (**(code **)(**(int **)(iVar6 + 8) + 0x18))();
          piVar5 = (int *)(**(code **)(**(int **)(iVar6 + 8) + 0x2c))();
          (**(code **)(*piVar5 + 0x20))(*(undefined4 *)(iVar6 + 0xc));
          (**(code **)(**(int **)(iVar6 + 8) + 0x3c))(*(undefined4 *)(iVar6 + 0xc));
          (**(code **)(**(int **)(iVar6 + 8) + 0x60))(*(undefined4 *)(iVar6 + 0xc));
          (**(code **)(**(int **)(iVar6 + 8) + 0x58))(*(undefined4 *)(iVar6 + 0xc),0);
          *(uint *)(in_EAX + 0x28) = *(uint *)(in_EAX + 0x28) & ~(1 << ((byte)local_10 & 0x1f));
          *(undefined4 *)(iVar6 + 0x20) = 0;
          *(undefined4 *)(iVar6 + 8) = 0;
          *(undefined4 *)(iVar6 + 0xc) = 0xffffffff;
        }
        else if (iVar1 == 5) {
          if (*(float *)(iVar6 + 0x10) < _DAT_0071d744 ==
              (*(float *)(iVar6 + 0x10) == _DAT_0071d744)) {
            *piVar5 = 5;
            FUN_005bf910();
          }
          else {
            (**(code **)(**(int **)(iVar6 + 8) + 0x18))();
            piVar4 = (int *)(**(code **)(**(int **)(iVar6 + 8) + 0x2c))();
            (**(code **)(*piVar4 + 0x20))(*(undefined4 *)(iVar6 + 0xc));
            (**(code **)(**(int **)(iVar6 + 8) + 0x3c))(*(undefined4 *)(iVar6 + 0xc));
            (**(code **)(**(int **)(iVar6 + 8) + 0x60))(*(undefined4 *)(iVar6 + 0xc));
            (**(code **)(**(int **)(iVar6 + 8) + 0x58))(*(undefined4 *)(iVar6 + 0xc),0);
            *piVar5 = 1;
            *(uint *)(in_EAX + 0x28) = *(uint *)(in_EAX + 0x28) & ~(1 << ((byte)local_10 & 0x1f));
            *(undefined4 *)(iVar6 + 8) = 0;
            *(undefined4 *)(iVar6 + 0x20) = 0;
            *(undefined4 *)(iVar6 + 0xc) = 0xffffffff;
          }
        }
      }
LAB_005c00f6:
      local_c = local_c + 0x2c;
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(in_EAX + 0x1c));
  }
  return 0;
}

