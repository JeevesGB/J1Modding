// FUN_005545a8 at 005545a8

void FUN_005545a8(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int unaff_EBX;
  int *unaff_ESI;
  bool in_ZF;
  
  if (!in_ZF) {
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
    FUN_005547e0();
  }
  if (!in_ZF) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBX + 0x38));
  }
  return;
}

