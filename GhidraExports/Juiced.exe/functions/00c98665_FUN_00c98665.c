// FUN_00c98665 at 00c98665

/* WARNING: Instruction at (ram,0x00c98704) overlaps instruction at (ram,0x00c98700)
    */
/* WARNING: Removing unreachable block (ram,0x00c986ab) */

undefined8 FUN_00c98665(void)

{
  undefined4 in_EAX;
  undefined4 extraout_EDX;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  int unaff_retaddr;
  short sVar1;
  
  LOCK();
  UNLOCK();
  func_0x1719df35(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS),
                  *(undefined4 *)(unaff_retaddr + 1));
  sVar1 = 0x74;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return CONCAT44(extraout_EDX,in_EAX);
}

