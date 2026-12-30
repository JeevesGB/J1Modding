// FUN_0059b310 at 0059b310

int * FUN_0059b310(int *param_1)

{
  undefined4 *puVar1;
  int unaff_ESI;
  
  if (unaff_ESI != 0) {
    puVar1 = (undefined4 *)(unaff_ESI + 8);
    if (*(int *)(unaff_ESI + 0xc) != 2) {
      if (*(int *)(unaff_ESI + 0xc) == 0) {
        *(undefined4 *)(unaff_ESI + 0xc) = 2;
        FUN_0059ac60();
        InitializeCriticalSection((LPCRITICAL_SECTION)*puVar1);
        *(undefined4 *)(unaff_ESI + 0xc) = 1;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)*puVar1);
    }
    *(int *)(unaff_ESI + 4) = *(int *)(unaff_ESI + 4) + 1;
    if (*(int *)(unaff_ESI + 0xc) != 2) {
      if (*(int *)(unaff_ESI + 0xc) == 0) {
        *(undefined4 *)(unaff_ESI + 0xc) = 2;
        FUN_0059ac60();
        InitializeCriticalSection((LPCRITICAL_SECTION)*puVar1);
        *(undefined4 *)(unaff_ESI + 0xc) = 1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)*puVar1);
    }
  }
  if (*param_1 != 0) {
    FUN_00401420();
  }
  *param_1 = unaff_ESI;
  return param_1;
}

