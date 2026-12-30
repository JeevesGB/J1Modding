// FUN_0051cad0 at 0051cad0

bool FUN_0051cad0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EDI;
  bool bVar3;
  
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 4));
  }
  iVar2 = 0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(unaff_EDI + 0xc);
      puVar1 != *(undefined4 **)(unaff_EDI + 0xc); puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  if (bVar3) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 4));
  }
  return iVar2 == 0;
}

