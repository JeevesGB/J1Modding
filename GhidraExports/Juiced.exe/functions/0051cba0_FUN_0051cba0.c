// FUN_0051cba0 at 0051cba0

void FUN_0051cba0(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  int iVar3;
  int unaff_EBX;
  bool bVar4;
  
  DVar2 = GetCurrentThreadId();
  if (*(DWORD *)(unaff_EBX + 0x14) != DVar2) {
    while( true ) {
      bVar4 = DAT_0075e73c != 0;
      if (bVar4) {
        EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBX + 4));
      }
      iVar3 = 0;
      for (puVar1 = (undefined4 *)**(undefined4 **)(unaff_EBX + 0xc);
          puVar1 != *(undefined4 **)(unaff_EBX + 0xc); puVar1 = (undefined4 *)*puVar1) {
        iVar3 = iVar3 + 1;
      }
      if (bVar4) {
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBX + 4));
      }
      if (iVar3 == 0) break;
      Sleep(10);
      iVar3 = FUN_0051cad0();
      if (iVar3 == 0) {
        FUN_0051cb30();
      }
    }
  }
  return;
}

