// FUN_00632ae9 at 00632ae9

void __fastcall FUN_00632ae9(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0062fb17(3);
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  FUN_00632a64();
  return;
}

