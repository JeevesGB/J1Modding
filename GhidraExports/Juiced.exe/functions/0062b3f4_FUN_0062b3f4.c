// FUN_0062b3f4 at 0062b3f4

undefined4 FUN_0062b3f4(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_2c [12];
  int local_20;
  int local_c;
  uint local_8;
  
  iVar4 = param_1;
  piVar2 = *(int **)(param_1 + 0x104);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(int *)(param_1 + 0x104) = 0;
  }
  piVar2 = (int *)(param_1 + 0xa0);
  param_1 = 0;
  if (*piVar2 != 0) {
    local_8 = 0;
    while( true ) {
      uVar1 = local_8;
      piVar2 = (int *)(*(int *)(iVar4 + 0xa4) + 0x88 + local_8);
      if (*piVar2 != 0) {
        piVar2 = (int *)*piVar2;
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(*(int *)(iVar4 + 0xa4) + 0x88 + uVar1) = 0;
      }
      iVar5 = uVar1 + 0x8c;
      local_c = 2;
      do {
        piVar2 = (int *)(iVar5 + 8 + *(int *)(iVar4 + 0xa4));
        if (*piVar2 != 0) {
          piVar2 = (int *)*piVar2;
          (**(code **)(*piVar2 + 8))(piVar2);
          *(undefined4 *)(iVar5 + 8 + *(int *)(iVar4 + 0xa4)) = 0;
        }
        piVar2 = (int *)(*(int *)(iVar4 + 0xa4) + iVar5);
        if (*piVar2 != 0) {
          piVar2 = (int *)*piVar2;
          (**(code **)(*piVar2 + 8))(piVar2);
          *(undefined4 *)(iVar5 + *(int *)(iVar4 + 0xa4)) = 0;
        }
        iVar5 = iVar5 + 4;
        local_c = local_c + -1;
      } while (local_c != 0);
      param_1 = param_1 + 1;
      local_8 = local_8 + 0xb4;
      local_c = 0;
      if (*(uint *)(iVar4 + 0xa0) <= param_1) break;
      local_c = 0;
    }
  }
  param_1 = 0;
  if (*(int *)(iVar4 + 0x14) != 0) {
    iVar5 = 0;
    do {
      piVar2 = (int *)(*(int *)(iVar4 + 0x18) + iVar5);
      iVar6 = *piVar2;
      if ((((((iVar6 == 5) || (iVar6 == 6)) || (iVar6 == 7)) || ((iVar6 == 8 || (iVar6 == 9)))) &&
          (piVar2[1] != 0)) &&
         (((**(code **)(*(int *)piVar2[1] + 0x44))((int *)piVar2[1],0,local_2c), local_20 == 0 &&
          (piVar2 = (int *)(*(int *)(iVar4 + 0x18) + 4 + iVar5), *piVar2 != 0)))) {
        piVar2 = (int *)*piVar2;
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4 + iVar5) = 0;
      }
      param_1 = param_1 + 1;
      iVar5 = iVar5 + 0x18;
    } while (param_1 < *(uint *)(iVar4 + 0x14));
  }
  param_1 = 0;
  if (*(int *)(iVar4 + 0xd0) != 0) {
    do {
      for (iVar5 = *(int *)(*(int *)(iVar4 + 0xd8) + param_1 * 4); iVar5 != 0;
          iVar5 = *(int *)(iVar5 + 0x18)) {
        local_8 = 0;
        if (*(int *)(iVar5 + 0x10) != 0) {
          do {
            iVar3 = local_8 * 8;
            piVar2 = (int *)(*(int *)(iVar5 + 0x14) + iVar3);
            iVar6 = *piVar2;
            if (((((iVar6 == 5) || (iVar6 == 6)) || (iVar6 == 7)) || ((iVar6 == 8 || (iVar6 == 9))))
               && ((piVar2[1] != 0 &&
                   ((piVar2 = *(int **)(iVar3 + 4 + *(int *)(iVar5 + 0x14)),
                    (**(code **)(*piVar2 + 0x44))(piVar2,0,local_2c), local_20 == 0 &&
                    (*(int *)(iVar3 + 4 + *(int *)(iVar5 + 0x14)) != 0)))))) {
              piVar2 = *(int **)(iVar3 + 4 + *(int *)(iVar5 + 0x14));
              (**(code **)(*piVar2 + 8))(piVar2);
              *(undefined4 *)(iVar3 + 4 + *(int *)(iVar5 + 0x14)) = 0;
            }
            local_8 = local_8 + 1;
          } while (local_8 < *(uint *)(iVar5 + 0x10));
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 < *(uint *)(iVar4 + 0xd0));
  }
  for (iVar4 = *(int *)(iVar4 + 0xf8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
    param_1 = 0;
    if (*(int *)(iVar4 + 0x10) != 0) {
      do {
        iVar6 = param_1 * 8;
        piVar2 = (int *)(*(int *)(iVar4 + 0x14) + iVar6);
        iVar5 = *piVar2;
        if (((((iVar5 == 5) || (iVar5 == 6)) || (iVar5 == 7)) || ((iVar5 == 8 || (iVar5 == 9)))) &&
           ((piVar2[1] != 0 &&
            ((piVar2 = *(int **)(iVar6 + 4 + *(int *)(iVar4 + 0x14)),
             (**(code **)(*piVar2 + 0x44))(piVar2,0,local_2c), local_20 == 0 &&
             (*(int *)(iVar6 + 4 + *(int *)(iVar4 + 0x14)) != 0)))))) {
          piVar2 = *(int **)(iVar6 + 4 + *(int *)(iVar4 + 0x14));
          (**(code **)(*piVar2 + 8))(piVar2);
          *(undefined4 *)(iVar6 + 4 + *(int *)(iVar4 + 0x14)) = 0;
        }
        param_1 = param_1 + 1;
      } while (param_1 < *(uint *)(iVar4 + 0x10));
    }
  }
  return 0;
}

