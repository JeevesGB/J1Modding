// FUN_0052ab40 at 0052ab40

void __fastcall FUN_0052ab40(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x20) + -4);
  }
  (**(code **)*puVar1)(0);
  thunk_FUN_0051b627();
  return;
}

