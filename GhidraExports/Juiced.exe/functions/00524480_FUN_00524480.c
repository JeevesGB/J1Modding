// FUN_00524480 at 00524480

void FUN_00524480(int param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int unaff_EDI;
  bool bVar4;
  undefined1 local_8 [8];
  
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 8));
  }
  pcVar3 = *(char **)(unaff_EDI + 0x14);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "";
  }
  pcVar1 = pcVar3 + 1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  if (pcVar3 != pcVar1) {
    FUN_0055a4b0(param_1 + 0x34,local_8);
  }
  if (bVar4) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 8));
  }
  return;
}

