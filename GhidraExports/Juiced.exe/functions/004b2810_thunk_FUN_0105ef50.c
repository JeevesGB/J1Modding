// thunk_FUN_0105ef50 at 004b2810

/* WARNING: Removing unreachable block (ram,0x0105ef78) */

void thunk_FUN_0105ef50(void)

{
  int *piVar1;
  int *unaff_EDI;
  
  piVar1 = (int *)*unaff_EDI;
  if (piVar1 != (int *)unaff_EDI[1]) {
    do {
      if (*piVar1 != 0) {
        FUN_0059ade0();
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != (int *)unaff_EDI[1]);
  }
  unaff_EDI[1] = *unaff_EDI;
  if (unaff_EDI[4] != 0) {
    FUN_0059ade0();
    unaff_EDI[4] = 0;
  }
  return;
}

