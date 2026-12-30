// FUN_00633382 at 00633382

int FUN_00633382(int *param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_8;
  
  local_8 = 0;
  iVar2 = param_1[2];
  param_1[2] = param_1[3];
  if (param_1[0xf] == 4) {
    local_8 = -0x7789f794;
  }
  else if ((param_3 & 7) == param_3) {
    iVar6 = (uint)*(ushort *)((int)param_1 + 0x42) * 0xb4 + param_1[0x29];
    uVar4 = ~(param_3 << 3) & 8;
    param_1[0x46] =
         ((uint)((param_3 & 5) == 0) << 1 | (uint)((param_3 & 3) == 0)) << 4 | uVar4 |
         param_1[0x46] & 0xffffffc7U;
    if (uVar4 != 0) {
      local_8 = FUN_00632c10(*(undefined4 *)(iVar6 + 0x9c),iVar6 + 0xa4);
      if ((((local_8 < 0) ||
           (local_8 = FUN_00632d81(*(undefined4 *)(iVar6 + 0xa0),iVar6 + 0xac), local_8 < 0)) ||
          (((*(byte *)(param_1 + 0x46) & 0x10) != 0 &&
           ((local_8 = (**(code **)(**(int **)(iVar6 + 0x94) + 0x10))(*(int **)(iVar6 + 0x94)),
            local_8 < 0 ||
            (local_8 = (**(code **)(**(int **)(iVar6 + 0x98) + 0x10))(*(int **)(iVar6 + 0x98)),
            local_8 < 0)))))) ||
         (((*(byte *)(param_1 + 0x46) & 0x20) != 0 &&
          ((local_8 = (**(code **)(**(int **)(iVar6 + 0x8c) + 0x10))(*(int **)(iVar6 + 0x8c)),
           local_8 < 0 ||
           (local_8 = (**(code **)(**(int **)(iVar6 + 0x90) + 0x10))(*(int **)(iVar6 + 0x90)),
           local_8 < 0)))))) goto LAB_00633611;
      if (*(int *)(iVar6 + 0x88) == 0) {
        puVar7 = (undefined4 *)(iVar6 + 0x44);
        for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        puVar7 = *(undefined4 **)(iVar6 + 0x40);
        for (uVar4 = (uint)*(ushort *)(iVar6 + 0x3c) * 0x68 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        local_8 = (**(code **)(*(int *)param_1[3] + 0xf0))((int *)param_1[3]);
        if (local_8 < 0) goto LAB_00633611;
        param_1[0xf] = 1;
        FUN_005e2195(1);
        uVar4 = 0;
        if (*(int *)(iVar6 + 0x34) != 0) {
          do {
            (**(code **)(*param_1 + 0x108))(param_1,uVar4);
            (**(code **)(*param_1 + 0x110))(param_1);
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(iVar6 + 0x34));
        }
        FUN_005e2195(0);
        piVar1 = (int *)(iVar6 + 0x88);
        local_8 = (**(code **)(*(int *)param_1[3] + 0xf4))((int *)param_1[3],piVar1);
        if (local_8 < 0) {
          piVar3 = (int *)*piVar1;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))(piVar3);
            *piVar1 = 0;
          }
          goto LAB_00633611;
        }
        param_1[0xf] = 0;
        if ((*(ushort *)(param_1 + 0x11) != 0xffff) &&
           (local_8 = FUN_0062998c(*(undefined2 *)
                                    ((uint)*(ushort *)(param_1 + 0x11) * 0x38 + 0x34 +
                                    *(int *)(iVar6 + 0x38)),0xffffffff,
                                   ((short)param_1[0x10] != *(short *)((int)param_1 + 0x42)) - 1),
           local_8 < 0)) goto LAB_00633611;
        *(undefined2 *)(param_1 + 0x11) = 0xffff;
      }
      local_8 = (**(code **)(**(int **)(iVar6 + 0x88) + 0x10))(*(int **)(iVar6 + 0x88));
      if (local_8 < 0) goto LAB_00633611;
    }
    puVar7 = (undefined4 *)(iVar6 + 0x44);
    for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    puVar7 = *(undefined4 **)(iVar6 + 0x40);
    for (uVar4 = (uint)*(ushort *)(iVar6 + 0x3c) * 0x68 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar7 = 0;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar6 + 0x34);
    }
    if (param_1[0xe] != 0) {
      piVar1 = (int *)(param_1[0xe] + 8);
      *piVar1 = *piVar1 + 1;
      *(int **)(param_1[0xe] + 0xc) = param_1;
    }
    param_1[0xf] = 4;
  }
  else {
    local_8 = -0x7789f794;
  }
LAB_00633611:
  param_1[2] = iVar2;
  return local_8;
}

