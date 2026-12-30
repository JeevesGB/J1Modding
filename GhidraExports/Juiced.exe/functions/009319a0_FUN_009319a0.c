// FUN_009319a0 at 009319a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x009319ce) overlaps instruction at (ram,0x009319cd)
    */
/* WARNING: Removing unreachable block (ram,0x009319cd) */

undefined4 FUN_009319a0(void)

{
  short sVar1;
  undefined4 in_EAX;
  undefined2 in_SS;
  byte in_OF;
  byte bVar2;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  bVar2 = (in_OF & 1) != 0;
  func_0x16e37257(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0xef0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((bVar2 & 1) != 0) {
    return in_EAX;
  }
  return in_EAX;
}

