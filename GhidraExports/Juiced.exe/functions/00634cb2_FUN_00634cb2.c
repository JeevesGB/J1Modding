// FUN_00634cb2 at 00634cb2

undefined4 FUN_00634cb2(int param_1)

{
  if ((*(int *)(param_1 + 0x3c) != 4) && (*(int *)(param_1 + 0x3c) != 3)) {
    *(undefined4 *)(param_1 + 0x3c) = 3;
    if (*(int *)(param_1 + 0xf8) != 0) {
      FUN_00633d9e(1);
      *(int *)(param_1 + 0xf8) = 0;
    }
    *(int *)(param_1 + 0xfc) = param_1 + 0xe0;
    return 0;
  }
  return 0x8876086c;
}

