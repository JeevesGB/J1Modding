// FUN_005c9cd0 at 005c9cd0

void __fastcall FUN_005c9cd0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  *(undefined ***)(param_1 + -0x2c) = &PTR_FUN_006fe62c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_006fe628;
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
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  *(undefined ***)(param_1 + -0x2c) = &PTR_FUN_006fe62c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_006fe630;
  FUN_0055a160();
  return;
}

