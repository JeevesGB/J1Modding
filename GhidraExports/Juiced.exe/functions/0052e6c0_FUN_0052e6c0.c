// FUN_0052e6c0 at 0052e6c0

void __fastcall FUN_0052e6c0(int param_1)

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
  if (*(int *)(param_1 + 0x20) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x20) + -4);
  }
  (**(code **)*puVar2)(1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x38) + 4);
  (**(code **)(*piVar1 + 0x38))(piVar1,0x26,param_1 + 0x24,1);
  FUN_005046d0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 2000));
  FUN_00514e90(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40));
  return;
}

