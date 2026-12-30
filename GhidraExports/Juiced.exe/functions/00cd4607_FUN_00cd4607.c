// FUN_00cd4607 at 00cd4607

/* WARNING: Instruction at (ram,0x00cd46a9) overlaps instruction at (ram,0x00cd46a5)
    */
/* WARNING: Removing unreachable block (ram,0x00cd464d) */

undefined8 FUN_00cd4607(void)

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
  func_0x171d9ed7(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x40;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return CONCAT44(extraout_EDX,in_EAX);
}

