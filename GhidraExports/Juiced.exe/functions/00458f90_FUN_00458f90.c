// FUN_00458f90 at 00458f90

void FUN_00458f90(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *local_4;
  
  iVar2 = FUN_005348f0("_BRKLIGHT",&local_4);
  if (iVar2 != 0) {
    if (local_4 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = local_4 + -1;
    }
    piVar3[0x30] = piVar3[0x30] | 4;
    iVar2 = *(int *)(*local_4 + 4);
    piVar3 = (int *)(iVar2 + 4 + (int)local_4);
    *piVar3 = *piVar3 + -1;
    puVar4 = (undefined4 *)(iVar2 + (int)local_4);
    uVar1 = puVar4[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
  }
  iVar2 = FUN_005348f0("_REVLIGHT",&local_4);
  if (iVar2 != 0) {
    if (local_4 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = local_4 + -1;
    }
    piVar3[0x30] = piVar3[0x30] | 4;
    iVar2 = *(int *)(*local_4 + 4);
    piVar3 = (int *)(iVar2 + 4 + (int)local_4);
    *piVar3 = *piVar3 + -1;
    puVar4 = (undefined4 *)(iVar2 + (int)local_4);
    uVar1 = puVar4[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
  }
  iVar2 = FUN_005348f0("LIGHTSON",&local_4);
  if (iVar2 != 0) {
    if (local_4 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = local_4 + -1;
    }
    piVar3[0x30] = piVar3[0x30] | 4;
    iVar2 = *(int *)(*local_4 + 4);
    piVar3 = (int *)(iVar2 + 4 + (int)local_4);
    *piVar3 = *piVar3 + -1;
    puVar4 = (undefined4 *)(iVar2 + (int)local_4);
    uVar1 = puVar4[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
  }
  iVar2 = FUN_005348f0("DRIVER",&local_4);
  if (iVar2 != 0) {
    if (local_4 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = local_4 + -1;
    }
    piVar3[0x30] = piVar3[0x30] | 4;
    iVar2 = *(int *)(*local_4 + 4);
    piVar3 = (int *)(iVar2 + 4 + (int)local_4);
    *piVar3 = *piVar3 + -1;
    puVar4 = (undefined4 *)(iVar2 + (int)local_4);
    uVar1 = puVar4[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
  }
  if (param_2 == 0) {
    param_1 = 0;
  }
  else if (param_2 == 1) {
    param_1 = 0x3eb33333;
  }
  else if (param_2 == 2) {
    param_1 = 0xbeb33333;
  }
  iVar2 = FUN_005348f0("WHEEL_FR",&local_4);
  if (iVar2 != 0) {
    FUN_00534390(0x4048f5c3);
    FUN_00534390(param_1);
    iVar2 = *(int *)(*local_4 + 4);
    piVar3 = (int *)(iVar2 + 4 + (int)local_4);
    *piVar3 = *piVar3 + -1;
    puVar4 = (undefined4 *)(iVar2 + (int)local_4);
    uVar1 = puVar4[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
  }
  iVar2 = FUN_005348f0("WHEEL_FL",&local_4);
  if (iVar2 != 0) {
    FUN_00534390(param_1);
    iVar2 = *(int *)(*local_4 + 4);
    piVar3 = (int *)(iVar2 + 4 + (int)local_4);
    *piVar3 = *piVar3 + -1;
    puVar4 = (undefined4 *)(iVar2 + (int)local_4);
    uVar1 = puVar4[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
  }
  iVar2 = FUN_005348f0("WHEEL_RR",&local_4);
  if (iVar2 != 0) {
    FUN_00534390(0x4048f5c3);
    iVar2 = *(int *)(*local_4 + 4);
    piVar3 = (int *)(iVar2 + 4 + (int)local_4);
    *piVar3 = *piVar3 + -1;
    puVar4 = (undefined4 *)(iVar2 + (int)local_4);
    uVar1 = puVar4[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar4)(0);
        return;
      }
      (**(code **)*puVar4)(1);
    }
  }
  return;
}

