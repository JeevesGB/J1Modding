// FUN_00459f30 at 00459f30

void FUN_00459f30(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int unaff_retaddr;
  int local_4;
  
  puVar2 = *(undefined4 **)(param_1 + 0x3c);
  piVar1 = (int *)(param_1 + 0x3c);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
    FUN_0059a910();
    FUN_0059a810();
    if (local_4 != 0) {
      *(int *)(local_4 + 4) = *(int *)(local_4 + 4) + -1;
      FUN_0040d0d7();
      return;
    }
    puVar2[1] = puVar2[1] + -1;
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    puVar2 = (undefined4 *)*piVar1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + -1;
      uVar3 = puVar2[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
    }
    *piVar1 = 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    param_2[4] = (int)param_3;
    FUN_0045fb30(&param_3,*(undefined4 *)(*param_2 + (int)param_3 * 4),
                 *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x30) + 0x40) + 0x8c),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0xc4),*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x38));
    FUN_00463be0();
    if (param_3 != (undefined4 *)0x0) {
      param_3[1] = param_3[1] + -1;
      uVar3 = param_3[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*param_3)(0);
        }
        else {
          (**(code **)*param_3)(1);
        }
      }
    }
    *(undefined4 *)(*piVar1 + 0x34) = param_4;
    *(int *)(*piVar1 + 0x38) = param_5;
    puVar2 = (undefined4 *)*piVar1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    param_3 = puVar2;
    FUN_0059a910();
    FUN_0059a770(&param_3);
    if (param_2 != (int *)0x0) {
      param_2[1] = param_2[1] + -1;
      uVar3 = param_2[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*param_2)(0);
        }
        else {
          (**(code **)*param_2)(1);
        }
      }
    }
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + -1;
      uVar3 = puVar2[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
    }
    iVar4 = *(int *)(unaff_retaddr + 8);
    if (iVar4 != 0) {
      FUN_0049a580();
      iVar4 = *(int *)(iVar4 + 0x108);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
        *(undefined4 *)(iVar4 + 0x18) = 1;
        *(undefined4 *)(iVar4 + 0x1c) = 0;
        *(undefined4 *)(iVar4 + 0x20) = 0;
        *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
      }
    }
    if (param_5 == 0) {
      *(undefined4 *)(unaff_retaddr + 0x4c) = 0;
      FUN_0045ab90();
    }
  }
  return;
}

