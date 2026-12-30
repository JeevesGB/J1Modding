// FUN_005c2ac0 at 005c2ac0

undefined4 * __thiscall FUN_005c2ac0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006fe138;
  if (param_1[4] != 0) {
    FUN_0059ade0();
  }
  if (param_1[6] != 0) {
    FUN_0059ade0();
  }
  if ((HANDLE)param_1[2] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[2]);
  }
  if ((HANDLE)param_1[1] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[1]);
  }
  *param_1 = &PTR_LAB_006fe11c;
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

