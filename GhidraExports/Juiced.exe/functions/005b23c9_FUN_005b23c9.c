// FUN_005b23c9 at 005b23c9

void FUN_005b23c9(void)

{
  int in_EAX;
  int *piVar1;
  short unaff_BP;
  int unaff_ESI;
  short *unaff_EDI;
  int iStack00000014;
  
  iStack00000014 = in_EAX >> 1;
  piVar1 = (int *)&stack0x00000010;
  if (iStack00000014 != 0) {
    piVar1 = &stack0x00000014;
  }
  thunk_FUN_01066160(*piVar1 + iStack00000014);
  do {
    *(undefined2 *)(*(int *)(unaff_ESI + 4) + 2) = 0;
    **(short **)(unaff_ESI + 4) = unaff_BP;
    *(int *)(unaff_ESI + 4) = *(int *)(unaff_ESI + 4) + 2;
    unaff_EDI = unaff_EDI + 1;
    if (*unaff_EDI == 0) {
      return;
    }
    unaff_BP = *unaff_EDI;
  } while (*(int *)(unaff_ESI + 4) + 2 != *(int *)(unaff_ESI + 0xc));
  FUN_0041d01d();
  return;
}

