// FUN_0045efb0 at 0045efb0

undefined4 __fastcall FUN_0045efb0(int param_1)

{
  FUN_0045ad40();
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0045a1f0(*(int *)(param_1 + 0x10));
    FUN_0059ade0();
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_00429dc0();
    FUN_0059ade0();
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return 1;
}

