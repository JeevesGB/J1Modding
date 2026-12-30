// FUN_00848dc1 at 00848dc1

/* WARNING: Instruction at (ram,0x00848e08) overlaps instruction at (ram,0x00848e07)
    */
/* WARNING: Removing unreachable block (ram,0x00848e07) */

undefined4 FUN_00848dc1(void)

{
  undefined4 in_EAX;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  int unaff_retaddr;
  short sVar1;
  
  LOCK();
  UNLOCK();
  func_0x16d4e691(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS),
                  *(undefined4 *)(unaff_retaddr + 3));
  sVar1 = 0x6b;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return in_EAX;
}

