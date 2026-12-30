// FUN_00560810 at 00560810

undefined4 * __thiscall FUN_00560810(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006f97e0;
  FUN_00563fc0(param_1);
  FUN_00564390();
  if (param_1[0xe] != 0) {
    FUN_0059ade0();
  }
  FUN_00563a70();
  if (param_1[7] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &PTR_FUN_006ee1bc;
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

