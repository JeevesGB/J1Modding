// FUN_0050a530 at 0050a530

undefined4 * __thiscall FUN_0050a530(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006f645c;
  if (param_1[0xb86] != 0) {
    FUN_0059ade0();
    param_1[0xb86] = 0;
  }
  *param_1 = &PTR_FUN_006f6590;
  FUN_0050ca70();
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

