// FUN_00554ab0 at 00554ab0

void __fastcall FUN_00554ab0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  *(undefined ***)(param_1 + -200) = &PTR_LAB_006f74ec;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xc4) + 4) + -0xc4 + param_1) = &PTR_LAB_006f9160;
  if (*(int *)(param_1 + -0x20) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(param_1 + -0x20) = 0;
  }
  puVar1 = *(undefined4 **)(param_1 + -0xc);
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
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  FUN_00534090();
  return;
}

