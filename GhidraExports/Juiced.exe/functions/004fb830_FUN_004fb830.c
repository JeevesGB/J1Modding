// FUN_004fb830 at 004fb830

void __fastcall FUN_004fb830(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_006f5ed4;
  puVar1 = *(undefined4 **)(param_1 + -0x18);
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
    *(undefined4 *)(param_1 + -0x18) = 0;
  }
  puVar1 = *(undefined4 **)(param_1 + -0x1c);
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
    *(undefined4 *)(param_1 + -0x1c) = 0;
  }
  piVar3 = (int *)**(int **)(param_1 + -0x20);
  if (piVar3 != *(int **)(param_1 + -0x20)) {
    do {
      FUN_0059ade0();
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(param_1 + -0x20));
  }
  piVar3 = (int *)**(int **)(param_1 + -0x20);
  if (piVar3 != *(int **)(param_1 + -0x20)) {
    do {
      piVar3 = (int *)*piVar3;
      FUN_0059ade0();
    } while (piVar3 != (int *)*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)*(undefined4 *)(param_1 + -0x20) = *(undefined4 *)(param_1 + -0x20);
  *(int *)(*(int *)(param_1 + -0x20) + 4) = *(int *)(param_1 + -0x20);
  if (*(int *)(param_1 + -0x20) == 0) {
    return;
  }
  FUN_0059ade0();
  return;
}

