// FUN_005ae140 at 005ae140

undefined4 __fastcall FUN_005ae140(int param_1)

{
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_005ae1e0();
    FUN_0059ade0();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return 1;
}

