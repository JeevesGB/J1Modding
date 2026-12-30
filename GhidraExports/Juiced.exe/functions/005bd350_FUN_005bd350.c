// FUN_005bd350 at 005bd350

undefined4 * __thiscall FUN_005bd350(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006fdb10;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  FUN_005b9b40();
  *param_1 = &PTR_FUN_006ee1bc;
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

