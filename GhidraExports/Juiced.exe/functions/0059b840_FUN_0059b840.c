// FUN_0059b840 at 0059b840

undefined4 * __thiscall FUN_0059b840(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006fc720;
  if (param_1[4] != 0) {
    FUN_00401420();
    param_1[4] = 0;
  }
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

