// FUN_004f7970 at 004f7970

void FUN_004f7970(void)

{
  undefined4 *unaff_ESI;
  
  FUN_004f8ee0();
  unaff_ESI[0x25] = unaff_ESI[0x1b];
  unaff_ESI[0x26] = unaff_ESI[0x1b];
  *unaff_ESI = &PTR_LAB_006f5cb4;
  unaff_ESI[0x29] = 0;
  unaff_ESI[0x28] = 0;
  unaff_ESI[0x27] = 0;
  unaff_ESI[0x2b] = 0;
  unaff_ESI[0x2c] = 0;
  return;
}

