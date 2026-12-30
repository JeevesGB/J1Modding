// FUN_0059e350 at 0059e350

void FUN_0059e350(void)

{
  int *piVar1;
  int *unaff_EBX;
  int *piVar2;
  
  piVar1 = (int *)unaff_EBX[6];
  for (piVar2 = (int *)unaff_EBX[5]; piVar2 != piVar1; piVar2 = piVar2 + 5) {
    if (*piVar2 != 0) {
      FUN_0059ade0();
    }
  }
  if (unaff_EBX[5] != 0) {
    FUN_0059ade0();
  }
  if (*unaff_EBX != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

