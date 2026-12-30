// FUN_0055b440 at 0055b440

undefined4 * __thiscall FUN_0055b440(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006f92c8;
  FUN_0055b640();
  if (param_1[5] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &PTR_FUN_006ee1bc;
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

