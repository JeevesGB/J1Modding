// FUN_0059aa70 at 0059aa70

void FUN_0059aa70(void)

{
  int *piVar1;
  int *in_EAX;
  
  piVar1 = (int *)*in_EAX;
  if (piVar1 != (int *)0x0) {
    CloseHandle(*(HANDLE *)piVar1[3]);
    if (piVar1[3] != 0) {
      FUN_0059ade0();
    }
    FUN_0059ab50();
    if (piVar1[2] != 0) {
      FUN_0059ade0();
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)*piVar1);
    if (*piVar1 != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
    return;
  }
  return;
}

