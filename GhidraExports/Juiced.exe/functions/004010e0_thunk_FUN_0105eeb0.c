// thunk_FUN_0105eeb0 at 004010e0

void thunk_FUN_0105eeb0(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  int unaff_EDI;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 0x20));
  piVar1 = *(int **)(unaff_EDI + 0x14);
  if (piVar1 == *(int **)(unaff_EDI + 0x1c)) {
    thunk_FUN_01065fd0(unaff_EDI + 0x10,unaff_ESI,1,1);
  }
  else {
    if (piVar1 != (int *)0x0) {
      iVar2 = *unaff_ESI;
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
    *(int *)(unaff_EDI + 0x14) = *(int *)(unaff_EDI + 0x14) + 4;
  }
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 0x20));
  SetEvent((HANDLE)**(undefined4 **)(unaff_EDI + 0x24));
  return;
}

