// FUN_00528930 at 00528930

void __fastcall FUN_00528930(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  thunk_FUN_0051b627();
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x1c))(piVar1,0xe,*(undefined4 *)(param_1 + 0x24));
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  (**(code **)*puVar2)(0);
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x1c))(piVar1,0x1c,*(int *)(param_1 + 0x28) == 0);
  return;
}

