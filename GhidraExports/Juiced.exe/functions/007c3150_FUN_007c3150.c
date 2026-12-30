// FUN_007c3150 at 007c3150

/* WARNING: Instruction at (ram,0x007c317e) overlaps instruction at (ram,0x007c317d)
    */
/* WARNING: Removing unreachable block (ram,0x007c317d) */

undefined4 FUN_007c3150(void)

{
  short sVar1;
  undefined4 in_EAX;
  undefined2 in_SS;
  byte in_CF;
  byte bVar2;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  bVar2 = (in_CF & 1) != 0;
  func_0x16cc8a07(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x5f1;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((bVar2 & 1) == 0) {
    return in_EAX;
  }
  return in_EAX;
}

