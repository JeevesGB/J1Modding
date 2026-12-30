// FUN_005a5a50 at 005a5a50

void __fastcall FUN_005a5a50(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_006fcd24;
  if ((int *)param_1[5] != (int *)0x0) {
    if (*(int *)param_1[5] != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
  }
  if (param_1[4] != 0) {
    FUN_00401420();
    param_1[4] = 0;
  }
  *param_1 = &PTR_FUN_006fc71c;
  if (param_1[3] != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)param_1[2]);
    if (param_1[2] != 0) {
      FUN_0059ade0();
      return;
    }
  }
  return;
}

