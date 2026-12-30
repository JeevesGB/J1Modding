// FUN_004015d0 at 004015d0

undefined4 FUN_004015d0(void)

{
  undefined4 uVar1;
  uint in_EAX;
  int unaff_ESI;
  bool bVar2;
  
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x30));
  }
  if (in_EAX != 0xffffffff) {
    if (in_EAX < (uint)(*(int *)(unaff_ESI + 0x14) - *(int *)(unaff_ESI + 0x10) >> 2)) {
      uVar1 = *(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 0x10) + in_EAX * 4) + 0x14);
      if (bVar2) {
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x30));
      }
      return uVar1;
    }
    if (bVar2) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x30));
    }
    return 0;
  }
  if (bVar2) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x30));
  }
  return 0;
}

