// FUN_004aa630 at 004aa630

void FUN_004aa630(void)

{
  int *piVar1;
  int *unaff_EBX;
  int *piVar2;
  int iVar3;
  
  piVar2 = unaff_EBX + 0x87;
  iVar3 = 8;
  do {
    piVar1 = piVar2 + -10;
    piVar2 = piVar2 + -0xe;
    if (*piVar1 != 0) {
      FUN_0059ade0();
    }
    if (*piVar2 != 0) {
      FUN_0059ade0();
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (*unaff_EBX != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

