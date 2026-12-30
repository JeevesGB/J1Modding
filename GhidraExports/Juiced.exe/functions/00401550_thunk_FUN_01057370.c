// thunk_FUN_01057370 at 00401550

void __fastcall thunk_FUN_01057370(undefined4 *param_1)

{
  if (param_1[1] == 0) {
    param_1[1] = 2;
    FUN_0059ac60();
    InitializeCriticalSection((LPCRITICAL_SECTION)*param_1);
    param_1[1] = 1;
  }
  return;
}

