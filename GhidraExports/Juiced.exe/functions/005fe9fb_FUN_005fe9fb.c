// FUN_005fe9fb at 005fe9fb

void __fastcall FUN_005fe9fb(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  FUN_004eead0(*(undefined4 *)(param_1 + 0x58));
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_005fe389(1);
  }
  return;
}

