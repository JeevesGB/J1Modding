// FUN_0058ead0 at 0058ead0

void FUN_0058ead0(void)

{
  int *piVar1;
  uint uVar2;
  int *unaff_EDI;
  
  if (*unaff_EDI != 0) {
    FUN_0059ade0();
  }
  if (unaff_EDI[1] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EDI[6] != 0) {
    FUN_0059ade0();
  }
  uVar2 = 0;
  if (unaff_EDI[3] - unaff_EDI[2] >> 2 != 0) {
    do {
      piVar1 = *(int **)(unaff_EDI[2] + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 0) {
          FUN_0059ade0();
        }
        if (piVar1[3] != 0) {
          FUN_0059ade0();
        }
        if (piVar1[4] != 0) {
          FUN_0059ade0();
        }
        FUN_0059ade0();
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(unaff_EDI[3] - unaff_EDI[2] >> 2));
  }
  if (unaff_EDI[2] == 0) {
    return;
  }
  FUN_0059ade0();
  return;
}

