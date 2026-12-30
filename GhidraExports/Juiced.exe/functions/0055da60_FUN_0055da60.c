// FUN_0055da60 at 0055da60

void FUN_0055da60(void)

{
  int *piVar1;
  int *unaff_EBX;
  int *piVar2;
  
  piVar1 = (int *)unaff_EBX[1];
  for (piVar2 = (int *)*unaff_EBX; piVar2 != piVar1; piVar2 = piVar2 + 4) {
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

