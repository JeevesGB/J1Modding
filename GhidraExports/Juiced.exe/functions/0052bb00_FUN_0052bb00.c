// FUN_0052bb00 at 0052bb00

void __fastcall FUN_0052bb00(int param_1)

{
  undefined4 *puVar1;
  
  thunk_FUN_0051b627();
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  (**(code **)*puVar1)(0);
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  (**(code **)*puVar1)(1);
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  (**(code **)*puVar1)(2);
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
                    /* WARNING: Could not recover jumptable at 0x0052bb66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)(3);
  return;
}

