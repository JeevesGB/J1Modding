// FUN_0052c7e0 at 0052c7e0

void __fastcall FUN_0052c7e0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  thunk_FUN_0051b627();
  piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 4);
  (**(code **)(*piVar1 + 0x1c))(piVar1,0x16,DAT_00718354);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x114))(*(int **)(param_1 + 0x10),0,1,3);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x114))(*(int **)(param_1 + 0x10),0,2,3);
  if (*(int *)(param_1 + 0x20) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x20) + -4);
  }
  (**(code **)*puVar2)(0);
  if (*(int *)(param_1 + 0x28) != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 4);
    (**(code **)(*piVar1 + 0x1c))(piVar1,0x1b,0);
    return;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 4);
  (**(code **)(*piVar1 + 0x1c))(piVar1,0x1b,1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 4);
  (**(code **)(*piVar1 + 0x1c))(piVar1,0x13,5);
  if (*(int *)(param_1 + 0x24) != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 4);
    (**(code **)(*piVar1 + 0x1c))(piVar1,0x14,2);
    return;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 4);
  (**(code **)(*piVar1 + 0x1c))(piVar1,0x14,6);
  return;
}

