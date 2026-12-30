// FUN_0052a840 at 0052a840

void __fastcall FUN_0052a840(int param_1)

{
  undefined4 *puVar1;
  
  thunk_FUN_0051b627();
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
                    /* WARNING: Could not recover jumptable at 0x0052a86a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)();
  return;
}

