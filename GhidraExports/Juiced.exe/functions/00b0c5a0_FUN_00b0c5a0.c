// FUN_00b0c5a0 at 00b0c5a0

/* WARNING: Instruction at (ram,0x00b0c63c) overlaps instruction at (ram,0x00b0c639)
    */
/* WARNING: Removing unreachable block (ram,0x00b0c5cd) */
/* WARNING: Removing unreachable block (ram,0x00b0c5ec) */
/* WARNING: Removing unreachable block (ram,0x00b0c5da) */

undefined4 FUN_00b0c5a0(void)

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
  func_0x17011e57(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x780;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((bVar2 & 1) == 0) {
    return in_EAX;
  }
  return in_EAX;
}

