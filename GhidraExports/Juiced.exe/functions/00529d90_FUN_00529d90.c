// FUN_00529d90 at 00529d90

void __fastcall FUN_00529d90(int param_1)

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
  (**(code **)(**(int **)(param_1 + 0x10) + 0xe4))(*(int **)(param_1 + 0x10),0x16,DAT_00718354);
  piVar1 = *(int **)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)(*piVar1 + 0xe4))(piVar1,0xf,0);
    (**(code **)(**(int **)(param_1 + 0x10) + 0xe4))(*(int **)(param_1 + 0x10),0x13,2);
    (**(code **)(**(int **)(param_1 + 0x10) + 0xe4))(*(int **)(param_1 + 0x10),0x14,2);
    return;
  }
  (**(code **)(*piVar1 + 0xe4))(piVar1,0xf,1);
  (**(code **)(**(int **)(param_1 + 0x10) + 0xe4))(*(int **)(param_1 + 0x10),0x13,5);
  (**(code **)(**(int **)(param_1 + 0x10) + 0xe4))(*(int **)(param_1 + 0x10),0x14,6);
  return;
}

