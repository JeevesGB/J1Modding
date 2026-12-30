// FUN_00458bc0 at 00458bc0

void FUN_00458bc0(void)

{
  int iVar1;
  int unaff_EBX;
  int *piVar2;
  
  if (*(int *)(unaff_EBX + 0x24) != 0) {
    iVar1 = *(int *)(unaff_EBX + 0x1c);
    for (piVar2 = *(int **)(unaff_EBX + 0xc); piVar2 < (int *)(iVar1 + 4); piVar2 = piVar2 + 1) {
      if (*piVar2 != 0) {
        FUN_0059ade0();
      }
    }
    if (*(int *)(unaff_EBX + 0x24) != 0) {
      FUN_0059ade0();
      return;
    }
  }
  return;
}

