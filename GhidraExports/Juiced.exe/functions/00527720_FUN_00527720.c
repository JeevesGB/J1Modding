// FUN_00527720 at 00527720

void __fastcall FUN_00527720(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  thunk_FUN_0051b627();
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  (**(code **)*puVar2)(0);
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x38))(piVar1,0x24,param_1 + 0x24,1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x38))(piVar1,0x34,param_1 + 0x34,2);
  return;
}

