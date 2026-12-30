// FUN_005af030 at 005af030

void __fastcall FUN_005af030(int param_1)

{
  int in_EAX;
  int local_10 [4];
  
  if (in_EAX == 0) {
    if (*(undefined2 **)(param_1 + 0x14) != *(undefined2 **)(param_1 + 0x18)) {
      **(undefined2 **)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
    }
  }
  else {
    FUN_00409510();
    if (local_10 != (int *)(param_1 + 0x14)) {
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

