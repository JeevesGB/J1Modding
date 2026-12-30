// FUN_00568730 at 00568730

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00568730(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_0075a900 != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(DAT_0075a900);
  }
  DAT_0075a548 = DAT_0075a548 + 1;
  if (DAT_0075a548 == 1) {
    lpCriticalSection = _malloc(0x18);
    if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
      InitializeCriticalSection(lpCriticalSection);
    }
    DAT_0075a900 = lpCriticalSection;
    DAT_0071a208 = 0x7d;
    _DAT_0071a20c = 0xfa;
    return;
  }
  if (DAT_0075a900 != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(DAT_0075a900);
  }
  return;
}

