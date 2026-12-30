// FUN_00401640 at 00401640

float10 FUN_00401640(void)

{
  float fVar1;
  int unaff_ESI;
  uint unaff_EDI;
  bool bVar2;
  
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x30));
  }
  if (unaff_EDI != 0xffffffff) {
    if (unaff_EDI < (uint)(*(int *)(unaff_ESI + 0x24) - *(int *)(unaff_ESI + 0x20) >> 2)) {
      fVar1 = *(float *)(*(int *)(*(int *)(unaff_ESI + 0x20) + unaff_EDI * 4) + 0x14);
      if (bVar2) {
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x30));
      }
      return (float10)fVar1;
    }
    if (bVar2) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x30));
    }
    return (float10)0.0;
  }
  if (bVar2) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x30));
  }
  return (float10)0.0;
}

