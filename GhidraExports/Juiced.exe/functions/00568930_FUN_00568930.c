// FUN_00568930 at 00568930

undefined4 FUN_00568930(void)

{
  byte bVar1;
  byte *unaff_ESI;
  short *unaff_EDI;
  
  bVar1 = *unaff_ESI;
  if (bVar1 < 0x80) {
    *unaff_EDI = (short)(char)bVar1;
    return 1;
  }
  if ((bVar1 & 0xe0) == 0xc0) {
    if ((unaff_ESI[1] & 0xc0) == 0x80) {
      *unaff_EDI = (char)(bVar1 & 0x1f) * 0x40 + (short)(char)(unaff_ESI[1] & 0x3f);
      return 2;
    }
  }
  else if (((bVar1 & 0xf0) == 0xe0) && ((unaff_ESI[1] & 0xc0) == 0x80)) {
    if ((unaff_ESI[2] & 0xc0) == 0x80) {
      *unaff_EDI = ((short)(char)(unaff_ESI[1] & 0x3f) + (char)bVar1 * 0x40) * 0x40 +
                   (short)(char)(unaff_ESI[2] & 0x3f);
      return 3;
    }
  }
  *unaff_EDI = 0x3f;
  return 1;
}

