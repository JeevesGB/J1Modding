// FUN_0056f4c0 at 0056f4c0

void FUN_0056f4c0(void)

{
  int *piVar1;
  int iVar2;
  code *unaff_EDI;
  
  if (0 < DAT_0075a8e4) {
    if (DAT_0075a900 != (LPCRITICAL_SECTION)0x0) {
      EnterCriticalSection(DAT_0075a900);
    }
    iVar2 = 0;
    if (0 < DAT_0075a8e0) {
      do {
        piVar1 = *(int **)(DAT_0075a8e8 + iVar2 * 4);
        if (*piVar1 != 0) {
          (*unaff_EDI)(piVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_0075a8e0);
    }
    if (DAT_0075a900 != (LPCRITICAL_SECTION)0x0) {
      LeaveCriticalSection(DAT_0075a900);
    }
  }
  return;
}

