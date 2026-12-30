// FUN_00530610 at 00530610

void __fastcall FUN_00530610(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  thunk_FUN_0051b627();
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  if (*(int *)(param_1 + 0x24) == 0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1,0x14,6);
  }
  else {
    (**(code **)(*piVar1 + 0x1c))(piVar1,0x14,2);
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
                    /* WARNING: Could not recover jumptable at 0x0053065c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar2)(0);
  return;
}

