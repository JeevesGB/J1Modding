// FUN_005687a0 at 005687a0

void FUN_005687a0(void)

{
  LPCRITICAL_SECTION _Memory;
  
  if (DAT_0075a900 != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(DAT_0075a900);
  }
  DAT_0075a548 = DAT_0075a548 + -1;
  if (DAT_0075a548 == 0) {
    FUN_0056f5c0();
    if (DAT_007a32f8 != (void *)0x0) {
      _free(DAT_007a32f8);
      DAT_007a32f8 = (void *)0x0;
    }
    if (DAT_0075a900 != (LPCRITICAL_SECTION)0x0) {
      LeaveCriticalSection(DAT_0075a900);
      _Memory = DAT_0075a900;
      if (DAT_0075a900 != (LPCRITICAL_SECTION)0x0) {
        DeleteCriticalSection(DAT_0075a900);
        _free(_Memory);
        DAT_0075a900 = (LPCRITICAL_SECTION)0x0;
        return;
      }
    }
  }
  else if (DAT_0075a900 != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(DAT_0075a900);
  }
  return;
}

