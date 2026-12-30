// FUN_00554520 at 00554520

void FUN_00554520(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int unaff_EBX;
  int *unaff_ESI;
  bool bVar4;
  undefined1 auStack_8 [8];
  
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBX + 0x38));
  }
  pcVar3 = (char *)(**(code **)(*unaff_ESI + 0xc))();
  pcVar1 = pcVar3 + 1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  if (pcVar3 != pcVar1) {
    (**(code **)(*unaff_ESI + 0xc))();
    FUN_0055a4b0(unaff_EBX + 0x18,auStack_8);
  }
  if (bVar4) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBX + 0x38));
  }
  return;
}

