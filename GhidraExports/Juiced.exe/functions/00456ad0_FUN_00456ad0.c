// FUN_00456ad0 at 00456ad0

void FUN_00456ad0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_006f0410;
  if (param_1[2] != 0) {
    FUN_005a65d0();
    FUN_0059ade0();
    param_1[2] = 0;
  }
  if (param_1[0x14] != 0) {
    if (*(int *)(param_1[0x14] + 0x74) != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
  }
  piVar5 = param_1 + 3;
  iVar4 = 2;
  do {
    piVar1 = (int *)*piVar5;
    if (piVar1 != (int *)0x0) {
      thunk_FUN_0105a8b0();
      if (*piVar1 != 0) {
        FUN_0059ade0();
      }
      FUN_0059ade0();
      *piVar5 = 0;
    }
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2 = (undefined4 *)param_1[0x11];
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
    param_1[0x11] = 0;
  }
  puVar2 = (undefined4 *)param_1[0x12];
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
  puVar2 = (undefined4 *)param_1[0x13];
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
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x18) + 0x2c) = 0xffffffff;
  *param_1 = &PTR_FUN_006ee1bc;
  return;
}

