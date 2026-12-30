// FUN_0040a470 at 0040a470

undefined4 * __thiscall FUN_0040a470(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006ed968;
  FUN_00489890();
  if (param_1[0x10] != 0) {
    FUN_0059ade0();
  }
  if (param_1[8] != 0) {
    FUN_0059ade0();
  }
  if (param_1[4] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &DAT_006ed920;
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

