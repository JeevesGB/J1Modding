// FUN_00529300 at 00529300

void __fastcall FUN_00529300(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  thunk_FUN_0051b627();
  piVar1 = *(int **)(*(int *)(param_1 + 0x34) + 4);
  (**(code **)(*piVar1 + 0x1c))(piVar1,0x16,DAT_00718354);
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  (**(code **)*puVar2)(0);
  if (*(int *)(param_1 + 0x20) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x20) + -4);
  }
  (**(code **)*puVar2)(1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x34) + 4);
  (**(code **)(*piVar1 + 0x38))(piVar1,0x26,param_1 + 0x24,1);
  return;
}

