// FUN_005af090 at 005af090

void __fastcall FUN_005af090(int param_1)

{
  int in_EAX;
  int local_10 [4];
  
  if (in_EAX == 0) {
    if (*(undefined2 **)(param_1 + 4) != *(undefined2 **)(param_1 + 8)) {
      **(undefined2 **)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
    }
  }
  else {
    FUN_00409510();
    if (local_10 != (int *)(param_1 + 4)) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    if (local_10[0] != 0) {
      FUN_0059ade0();
      return;
    }
  }
  return;
}

