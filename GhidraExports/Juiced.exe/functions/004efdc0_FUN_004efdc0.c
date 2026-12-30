// FUN_004efdc0 at 004efdc0

undefined4 * __thiscall FUN_004efdc0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006f5708;
  if (param_1[0xc1] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0xbd] != 0) {
    FUN_0059ade0();
  }
  FUN_005368e0();
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

