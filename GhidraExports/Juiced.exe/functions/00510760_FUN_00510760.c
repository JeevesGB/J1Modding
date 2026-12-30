// FUN_00510760 at 00510760

void __fastcall FUN_00510760(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  *(undefined ***)(param_1 + -0x20) = &PTR_LAB_006f66fc;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) = &PTR_LAB_006f66f8;
  FUN_0051cba0();
  if (*(int *)(param_1 + -0xc) != 0) {
    FUN_0051cd60(*(undefined4 *)(*(int *)(param_1 + -0x10) + 0x204),*(int *)(param_1 + -0xc));
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  puVar1 = *(undefined4 **)(param_1 + -0x10);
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
  }
  if (*(int *)(param_1 + -8) != 0) {
    FUN_0059ade0();
    *(undefined4 *)(param_1 + -8) = 0;
  }
  *(undefined ***)(param_1 + -0x20) = &PTR_LAB_006f6704;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) = &PTR_LAB_006f6700;
  FUN_00510f20();
  return;
}

