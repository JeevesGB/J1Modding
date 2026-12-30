// FUN_005939c0 at 005939c0

void FUN_005939c0(void)

{
  int iVar1;
  int unaff_EBX;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(unaff_EBX + 0x444c);
  iVar3 = 2;
  do {
    if (*piVar2 != 0) {
      iVar1 = FUN_00596450();
      if (iVar1 != 100) {
        FUN_005963c0(piVar2);
      }
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_005964d0();
  FUN_005964d0();
  FUN_005964d0();
  FUN_005964d0();
  FUN_00596ab0();
  return;
}

