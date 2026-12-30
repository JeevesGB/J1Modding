// FUN_0058f300 at 0058f300

void __fastcall FUN_0058f300(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x3c) = &PTR_FUN_006fb2e8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x38) + 4) + -0x38 + param_1) = &PTR_LAB_006fb2e0;
  uVar3 = 0;
  if (*(int *)(param_1 + -0x30) - *(int *)(param_1 + -0x34) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + -0x34) + uVar3 * 4) != 0) {
        FUN_0058ead0();
        FUN_0059ade0();
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + -0x30) - *(int *)(param_1 + -0x34) >> 2));
  }
  uVar3 = 0;
  if (*(int *)(param_1 + -0x20) - *(int *)(param_1 + -0x24) >> 2 != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + -0x24) + uVar3 * 4);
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
    } while (uVar3 < (uint)(*(int *)(param_1 + -0x20) - *(int *)(param_1 + -0x24) >> 2));
  }
  if (*(int *)(param_1 + -0x24) != 0) {
    FUN_0059ade0();
  }
  if (*(int *)(param_1 + -0x34) == 0) {
    return;
  }
  FUN_0059ade0();
  return;
}

