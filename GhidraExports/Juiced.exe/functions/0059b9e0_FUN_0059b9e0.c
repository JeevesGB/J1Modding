// FUN_0059b9e0 at 0059b9e0

undefined4 * __thiscall FUN_0059b9e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006fc71c;
  if (param_1[3] != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)param_1[2]);
    if (param_1[2] != 0) {
      FUN_0059ade0();
    }
  }
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

