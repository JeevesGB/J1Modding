// FUN_0059f9f0 at 0059f9f0

void FUN_0059f9f0(void)

{
  int *piVar1;
  int *piVar2;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (*unaff_ESI != 0) {
      FUN_0059ade0();
    }
    unaff_ESI = unaff_ESI + 5;
  } while (unaff_ESI != unaff_EBX);
  while( true ) {
    if (unaff_EDI[5] != 0) {
      FUN_0059ade0();
    }
    if (*unaff_EDI != 0) {
      FUN_0059ade0();
    }
    if (unaff_EDI + 9 == unaff_EBP) break;
    piVar1 = unaff_EDI + 0xf;
    piVar2 = unaff_EDI + 0xe;
    unaff_EDI = unaff_EDI + 9;
    if (*piVar2 != *piVar1) {
      FUN_00408eb4();
      return;
    }
  }
  return;
}

