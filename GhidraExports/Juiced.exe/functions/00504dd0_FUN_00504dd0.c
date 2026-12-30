// FUN_00504dd0 at 00504dd0

undefined4 * __thiscall FUN_00504dd0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006f6084;
  if (param_1[3] != 0) {
    FUN_0059ade0();
  }
  if (param_1[5] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0x18] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &PTR_FUN_006ee1bc;
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

