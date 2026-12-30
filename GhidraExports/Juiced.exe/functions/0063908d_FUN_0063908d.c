// FUN_0063908d at 0063908d

void __fastcall FUN_0063908d(int param_1)

{
  int *piVar1;
  int *piVar2;
  int local_8;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_00633b42(1);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_00633c50(3);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_004eead0(*(int *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x88);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(int *)(param_1 + 0x88) = 0;
  }
  piVar2 = (int *)(param_1 + 0x8c);
  local_8 = 2;
  do {
    piVar1 = (int *)piVar2[2];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      piVar2[2] = 0;
    }
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FUN_00632a64();
  return;
}

