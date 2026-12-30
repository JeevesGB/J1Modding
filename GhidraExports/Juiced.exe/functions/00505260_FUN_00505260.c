// FUN_00505260 at 00505260

/* WARNING: Removing unreachable block (ram,0x00505277) */

undefined4 * __thiscall FUN_00505260(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006f6088;
  param_1[8] = param_1[7];
  if (param_1[7] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &PTR_FUN_006ee1bc;
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

