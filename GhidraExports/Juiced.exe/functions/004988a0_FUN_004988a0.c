// FUN_004988a0 at 004988a0

undefined4 * __thiscall FUN_004988a0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006f2fd8;
  if (param_1[0x3c] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &PTR_FUN_006ee1bc;
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

