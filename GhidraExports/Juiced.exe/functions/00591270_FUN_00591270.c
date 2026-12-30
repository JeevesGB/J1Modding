// FUN_00591270 at 00591270

void __fastcall FUN_00591270(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined ***)(param_1 + -0x70) = &PTR_LAB_006fb478;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x6c) + 4) + -0x6c + param_1) = &PTR_LAB_006fb470;
  thunk_FUN_01069100();
  FUN_00591860(local_8,local_4);
  uVar3 = 0;
  if (*(int *)(param_1 + -0x54) - *(int *)(param_1 + -0x58) >> 2 != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + -0x58) + uVar3 * 4);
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
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + -0x54) - *(int *)(param_1 + -0x58) >> 2));
  }
  (**(code **)(**(int **)(param_1 + -0x34) + 8))(*(int **)(param_1 + -0x34));
  if (DAT_0075e5d8 != 0) {
    FUN_005939c0();
    if (DAT_0075e5d8 != 0) {
      FUN_005939c0();
      FUN_005964d0();
      FUN_005964d0();
      FUN_005964d0();
      FUN_005964d0();
      FUN_005964d0();
      FUN_00596ab0();
      FUN_0059ade0();
    }
    DAT_0075e5d8 = 0;
  }
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_0059ade0();
  }
  if (*(int *)(param_1 + -0x20) != 0) {
    FUN_0059ade0();
  }
  if (*(int *)(param_1 + -0x30) != 0) {
    FUN_0059ade0();
  }
  FUN_0058f300();
  return;
}

