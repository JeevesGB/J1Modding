// FUN_00420420 at 00420420

void FUN_00420420(void)

{
  int *unaff_EBX;
  int *piVar1;
  
  piVar1 = (int *)*unaff_EBX;
  if (piVar1 != (int *)unaff_EBX[1]) {
    do {
      if (*piVar1 != 0) {
        FUN_0041dfc0();
        FUN_0059ade0();
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != (int *)unaff_EBX[1]);
  }
  if (*unaff_EBX == 0) {
    return;
  }
  FUN_0059ade0();
  return;
}

