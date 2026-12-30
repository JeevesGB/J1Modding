// FUN_004fa270 at 004fa270

undefined4 * __thiscall FUN_004fa270(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006f5d78;
  if (param_1[3] != 0) {
    FUN_004fdb30();
    FUN_0059ade0();
  }
  *param_1 = &PTR_FUN_006ee1bc;
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

