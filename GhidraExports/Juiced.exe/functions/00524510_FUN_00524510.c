// FUN_00524510 at 00524510

void FUN_00524510(int param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int unaff_EDI;
  bool bVar5;
  
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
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
  if (((pcVar3 != pcVar1) &&
      (iVar4 = FUN_0055a410(param_1 + 0x34), iVar4 != *(int *)(param_1 + 0x38))) &&
     (*(int *)(iVar4 + 0x14) == unaff_EDI)) {
    FUN_00524ef0(iVar4);
  }
  if (bVar5) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 8));
  }
  return;
}

