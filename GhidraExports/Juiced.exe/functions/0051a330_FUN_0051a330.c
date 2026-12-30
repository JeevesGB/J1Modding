// FUN_0051a330 at 0051a330

void __fastcall FUN_0051a330(int param_1)

{
  int *piVar1;
  
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 3:
    if (*(int *)(param_1 + 0x54) != 0) {
      FUN_0059ade0();
      return;
    }
    break;
  case 5:
  case 6:
  case 7:
  case 9:
    piVar1 = *(int **)(param_1 + 0x54);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    break;
  case 8:
    piVar1 = *(int **)(param_1 + 0x54);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0x54) = 0;
      return;
    }
  }
  return;
}

