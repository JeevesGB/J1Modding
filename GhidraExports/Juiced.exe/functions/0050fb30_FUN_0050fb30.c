// FUN_0050fb30 at 0050fb30

void FUN_0050fb30(int param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int unaff_EBX;
  bool bVar4;
  
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBX + 0x38));
  }
  pcVar3 = *(char **)(param_1 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "";
  }
  pcVar1 = pcVar3 + 1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  if (pcVar3 != pcVar1) {
    FUN_0050feb0();
  }
  if (bVar4) {
                    /* WARNING: Could not recover jumptable at 0x0050fb9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBX + 0x38));
    return;
  }
  return;
}

