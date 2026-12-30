// FUN_005b2510 at 005b2510

undefined4 * __thiscall FUN_005b2510(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006fd51c;
  if (param_1[0xd] != 0) {
    FUN_0059ade0();
    param_1[0xd] = 0;
  }
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

