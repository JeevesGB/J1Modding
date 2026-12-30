// FUN_005c1320 at 005c1320

undefined4 * __thiscall FUN_005c1320(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006fdf9c;
  if (param_1[0x11] != 0) {
    FUN_0059ade0();
    param_1[0x11] = 0;
  }
  if (param_1[0x12] != 0) {
    FUN_0059ade0();
    param_1[0x12] = 0;
  }
  FUN_005bed80();
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

