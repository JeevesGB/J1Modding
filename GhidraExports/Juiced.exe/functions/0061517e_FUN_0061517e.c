// FUN_0061517e at 0061517e

void __fastcall FUN_0061517e(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_004eead0(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = *(undefined4 *)(param_1 + 0x10);
  return;
}

