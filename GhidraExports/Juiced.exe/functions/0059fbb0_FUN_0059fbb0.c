// FUN_0059fbb0 at 0059fbb0

void FUN_0059fbb0(void)

{
  int *piVar1;
  int *unaff_EBX;
  int *piVar2;
  
  piVar1 = (int *)unaff_EBX[1];
  for (piVar2 = (int *)*unaff_EBX; piVar2 != piVar1; piVar2 = piVar2 + 5) {
    if (*piVar2 != 0) {
      FUN_0059ade0();
    }
  }
  if (*unaff_EBX != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

