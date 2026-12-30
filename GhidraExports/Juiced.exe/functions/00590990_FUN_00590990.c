// FUN_00590990 at 00590990

uint FUN_00590990(void)

{
  int iVar1;
  int unaff_ESI;
  uint uVar2;
  bool bVar3;
  
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x30));
  }
  uVar2 = 0;
  if (*(int *)(unaff_ESI + 0x14) - *(int *)(unaff_ESI + 0x10) >> 2 != 0) {
    do {
      iVar1 = FUN_005cbe06(**(undefined4 **)(*(int *)(unaff_ESI + 0x10) + uVar2 * 4));
      if (iVar1 == 0) {
        if (bVar3) {
          LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x30));
        }
        return uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_ESI + 0x14) - *(int *)(unaff_ESI + 0x10) >> 2));
  }
  if (bVar3) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x30));
  }
  return 0xffffffff;
}

