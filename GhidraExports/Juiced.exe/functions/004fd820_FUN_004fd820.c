// FUN_004fd820 at 004fd820

void FUN_004fd820(int param_1)

{
  int *piVar1;
  
  while (param_1 != 0) {
    FUN_004fd820(*(undefined4 *)(param_1 + 0xc));
    piVar1 = (int *)(param_1 + 0x10);
    param_1 = *(int *)(param_1 + 8);
    if (*piVar1 != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
  }
  return;
}

