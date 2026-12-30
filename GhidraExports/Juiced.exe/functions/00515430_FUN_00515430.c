// FUN_00515430 at 00515430

void FUN_00515430(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  if (*(int *)(unaff_EBX + 0x124) != 0) {
    thunk_FUN_00419ca3();
  }
  *(int *)(unaff_EBX + 0x124) = unaff_EDI;
  if (unaff_EDI != 0) {
    iVar2 = *(int *)(*(int *)(unaff_EDI + 4) + 4);
    EnterCriticalSection(DAT_0079d2b0);
    piVar1 = (int *)(iVar2 + unaff_EDI + 8);
    *piVar1 = *piVar1 + 1;
    LeaveCriticalSection(DAT_0079d2b0);
  }
  return;
}

