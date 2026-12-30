// FUN_00409530 at 00409530

void FUN_00409530(void)

{
  short sVar1;
  int *piVar2;
  int *unaff_ESI;
  short *unaff_EDI;
  int iStack00000010;
  int iStack00000014;
  
  do {
    sVar1 = *unaff_EDI;
    if (unaff_ESI[1] + 2 == unaff_ESI[3]) {
      iStack00000010 = 1;
      iStack00000014 = unaff_ESI[1] - *unaff_ESI >> 1;
      piVar2 = &stack0x00000010;
      if (iStack00000014 != 0) {
        piVar2 = &stack0x00000014;
      }
      thunk_FUN_01066160(*piVar2 + iStack00000014);
    }
    *(undefined2 *)(unaff_ESI[1] + 2) = 0;
    *(short *)unaff_ESI[1] = sVar1;
    unaff_ESI[1] = unaff_ESI[1] + 2;
    unaff_EDI = unaff_EDI + 1;
  } while (*unaff_EDI != 0);
  return;
}

