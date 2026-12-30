// FUN_0052dc10 at 0052dc10

void __fastcall FUN_0052dc10(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  (**(code **)*puVar1)(0);
  FUN_005046d0(*(undefined4 *)(param_1 + 0x10));
  FUN_005046d0(*(undefined4 *)(param_1 + 0x10));
  thunk_FUN_0051b627();
  return;
}

