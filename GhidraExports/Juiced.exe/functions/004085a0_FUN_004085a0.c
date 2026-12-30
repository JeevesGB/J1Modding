// FUN_004085a0 at 004085a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004085a0(void)

{
  float fVar1;
  int in_EAX;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = in_EAX;
  *unaff_ESI = 0;
  *(undefined4 **)(in_EAX + 0x1ec) = unaff_ESI;
  unaff_ESI[9] = 0;
  FUN_00515ae0();
  fVar1 = DAT_00716914 - _DAT_00710690;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[0xc] = fVar1;
  unaff_ESI[0xb] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[10] = 0x3f800000;
  return;
}

