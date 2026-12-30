// FUN_00513250 at 00513250

void __fastcall FUN_00513250(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  *param_1 = &PTR_FUN_006f6738;
  DAT_0075e0ec = 0;
  if (param_1[0x81] != 0) {
    FUN_0051ca30();
    FUN_0059ade0();
  }
  if (param_1[0x89] != 0) {
    FUN_0051f590();
    FUN_0059ade0();
  }
  puVar1 = (undefined4 *)param_1[0x79];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    param_1[0x79] = 0;
  }
  puVar1 = (undefined4 *)param_1[0x7a];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    param_1[0x7a] = 0;
  }
  puVar1 = (undefined4 *)param_1[0x7b];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    param_1[0x7b] = 0;
  }
  piVar3 = (int *)param_1[500];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    param_1[500] = 0;
  }
  piVar3 = (int *)param_1[499];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    param_1[499] = 0;
  }
  if (param_1[0x46] != 0) {
    thunk_FUN_00419ca3();
  }
  if (param_1[0x47] != 0) {
    thunk_FUN_00419ca3();
  }
  if (param_1[0x59] != 0) {
    thunk_FUN_00419ca3();
  }
  iVar4 = param_1[0x7e];
  if (iVar4 != 0) {
    iVar5 = *(int *)(*(int *)(iVar4 + 4) + 4);
    piVar3 = (int *)(iVar5 + 8 + iVar4);
    *piVar3 = *piVar3 + -1;
    puVar1 = (undefined4 *)(iVar5 + 4 + iVar4);
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
  }
  iVar4 = param_1[0x7f];
  if (iVar4 != 0) {
    iVar5 = *(int *)(*(int *)(iVar4 + 4) + 4);
    piVar3 = (int *)(iVar5 + 8 + iVar4);
    *piVar3 = *piVar3 + -1;
    puVar1 = (undefined4 *)(iVar5 + 4 + iVar4);
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
  }
  puVar1 = (undefined4 *)param_1[0x7c];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    param_1[0x7c] = 0;
  }
  if (param_1[0x4c] != 0) {
    thunk_FUN_00419ca3();
  }
  if (param_1[0x4d] != 0) {
    thunk_FUN_00419ca3();
  }
  if (DAT_0075e0e0 == param_1) {
    DAT_0075e0e0 = (undefined4 *)0x0;
  }
  if (param_1[0x77] != 0) {
    FUN_00515700(*(undefined4 *)(param_1[0x76] + 4));
    *(undefined4 *)(param_1[0x76] + 8) = param_1[0x76];
    *(undefined4 *)(param_1[0x76] + 4) = 0;
    *(undefined4 *)(param_1[0x76] + 0xc) = param_1[0x76];
    param_1[0x77] = 0;
  }
  if (param_1[0x76] != 0) {
    FUN_0059ade0();
  }
  FUN_00515940();
  return;
}

