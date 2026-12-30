// FUN_00848ea2 at 00848ea2

/* WARNING: Instruction at (ram,0x00848f41) overlaps instruction at (ram,0x00848f3d)
    */
/* WARNING: Removing unreachable block (ram,0x00848ee8) */

undefined8 FUN_00848ea2(void)

{
  undefined4 in_EAX;
  undefined4 extraout_EDX;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar1;
  
  LOCK();
  UNLOCK();
  func_0x16d4e772(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x34;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return CONCAT44(extraout_EDX,in_EAX);
}

