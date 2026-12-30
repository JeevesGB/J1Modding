// FUN_0056fcf0 at 0056fcf0

void FUN_0056fcf0(void)

{
  undefined4 *unaff_ESI;
  
  if ((unaff_ESI != (undefined4 *)0x0) && ((void *)unaff_ESI[1] != (void *)0x0)) {
    if (unaff_ESI[7] == 0) {
      _free((void *)unaff_ESI[1]);
    }
    *unaff_ESI = 0;
    unaff_ESI[1] = 0;
    unaff_ESI[2] = 0;
    unaff_ESI[3] = 0;
    unaff_ESI[4] = 0;
    unaff_ESI[5] = 0;
    unaff_ESI[6] = 0;
    unaff_ESI[7] = 0;
  }
  return;
}

