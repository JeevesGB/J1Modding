// FUN_005f76b9 at 005f76b9

undefined4 __thiscall FUN_005f76b9(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x26c) + 0x18);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x26c) + 0x1c);
  }
  return 0;
}

