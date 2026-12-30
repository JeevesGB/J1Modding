// FUN_00c501df at 00c501df

uint FUN_00c501df(void)

{
  byte bVar1;
  uint uVar2;
  int unaff_EBP;
  
  uVar2 = *(uint *)(unaff_EBP + 8) & 0xff;
  bVar1 = (byte)*(uint *)(unaff_EBP + 8);
  if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
    uVar2 = (uint)(byte)(bVar1 - 0x20);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

