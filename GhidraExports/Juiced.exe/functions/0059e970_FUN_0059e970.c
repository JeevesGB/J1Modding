// FUN_0059e970 at 0059e970

void FUN_0059e970(int param_1)

{
  int *piVar1;
  
  while (param_1 != 0) {
    FUN_0059e970(*(undefined4 *)(param_1 + 0xc));
    piVar1 = (int *)(param_1 + 0x10);
    param_1 = *(int *)(param_1 + 8);
    if (*piVar1 != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
  }
  return;
}

