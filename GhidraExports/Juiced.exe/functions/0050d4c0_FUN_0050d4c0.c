// FUN_0050d4c0 at 0050d4c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0050d4c0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x100) != param_2) {
    return 0;
  }
  FUN_005341c0();
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 100);
  *(float *)(param_1 + 0xa4) =
       *(float *)(*(int *)(param_1 + 0x48) + 200) * *(float *)(param_1 + 0xa8);
  *(float *)(param_1 + 200) = *(float *)(param_1 + 0xb8) - *(float *)(param_1 + 0xd8);
  *(float *)(param_1 + 0xc0) = *(float *)(param_1 + 0xb0) - *(float *)(param_1 + 0xd0);
  *(float *)(param_1 + 0xc4) = *(float *)(param_1 + 0xb4) - *(float *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xbc);
  if (_DAT_0072470c <
      *(float *)(param_1 + 200) * *(float *)(param_1 + 200) +
      *(float *)(param_1 + 0xc0) * *(float *)(param_1 + 0xc0)) {
    *(undefined4 *)(param_1 + 0xac) = 1;
    return 1;
  }
  *(undefined4 *)(param_1 + 0xac) = 0;
  return 1;
}

