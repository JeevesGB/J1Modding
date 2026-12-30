// FUN_00401c00 at 00401c00

void FUN_00401c00(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar1 = param_1[0x74];
  if (iVar1 != 0) {
    thunk_FUN_01060230(iVar1);
    piVar2 = *(int **)(iVar1 + 0xc);
    for (piVar7 = *(int **)(iVar1 + 8); piVar7 != piVar2; piVar7 = piVar7 + 6) {
      if (*piVar7 != 0) {
        FUN_0059ade0();
      }
    }
    if (*(int *)(iVar1 + 8) != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
    param_1[0x74] = 0;
  }
  puVar3 = (undefined4 *)param_1[99];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 2;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[100];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 2;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[0x65];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 2;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[3];
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + -1;
    uVar4 = puVar3[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar3)(0);
      }
      else {
        (**(code **)*puVar3)(1);
      }
    }
  }
  FUN_00401f90();
  iVar1 = *(int *)(SUB_0075dc74 + 0x50);
  if ((iVar1 != 0) && (DAT_0075e840 != 0)) {
    iVar5 = *(int *)(iVar1 + 0x24);
    if (iVar5 != 0) {
      iVar6 = *(int *)(*(int *)(iVar5 + 4) + 4);
      piVar2 = (int *)(iVar6 + 8 + iVar5);
      *piVar2 = *piVar2 + -1;
      puVar3 = (undefined4 *)(iVar6 + 4 + iVar5);
      uVar4 = puVar3[1];
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
        if ((int)uVar4 < 0) {
          (**(code **)*puVar3)(0);
        }
        else {
          (**(code **)*puVar3)(1);
        }
      }
    }
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  iVar1 = param_1[1];
  if (*(int **)(iVar1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x24) + 0x20))(0);
    iVar5 = *(int *)(iVar1 + 0x24);
    iVar6 = *(int *)(*(int *)(iVar5 + 4) + 4);
    piVar2 = (int *)(iVar6 + 8 + iVar5);
    *piVar2 = *piVar2 + -1;
    puVar3 = (undefined4 *)(iVar6 + 4 + iVar5);
    uVar4 = puVar3[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar3)(0);
      }
      else {
        (**(code **)*puVar3)(1);
      }
    }
  }
  *(undefined4 *)(iVar1 + 0x24) = 0;
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar5 = *(int *)(*(int *)(iVar1 + 4) + 4);
    piVar2 = (int *)(iVar5 + 8 + iVar1);
    *piVar2 = *piVar2 + -1;
    puVar3 = (undefined4 *)(iVar5 + 4 + iVar1);
    uVar4 = puVar3[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar3)(0);
        *param_1 = 0;
        return;
      }
      (**(code **)*puVar3)(1);
    }
    *param_1 = 0;
  }
  return;
}

