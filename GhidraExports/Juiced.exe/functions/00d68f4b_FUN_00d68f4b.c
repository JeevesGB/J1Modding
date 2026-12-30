// FUN_00d68f4b at 00d68f4b

/* WARNING: Instruction at (ram,0x00d68fea) overlaps instruction at (ram,0x00d68fe6)
    */
/* WARNING: Removing unreachable block (ram,0x00d68f91) */

undefined4 FUN_00d68f4b(void)

{
  undefined4 in_EAX;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar1;
  
  LOCK();
  UNLOCK();
  func_0x1726e81b(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x49;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return in_EAX;
}

