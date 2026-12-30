// FUN_005486a0 at 005486a0

void FUN_005486a0(void)

{
  int *unaff_ESI;
  uint uVar1;
  
  uVar1 = 0;
  if (unaff_ESI[1] - *unaff_ESI >> 2 != 0) {
    do {
      FUN_0059ade0();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2));
  }
  if (unaff_ESI[4] != 0) {
    FUN_0059ade0();
  }
  if (*unaff_ESI != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

