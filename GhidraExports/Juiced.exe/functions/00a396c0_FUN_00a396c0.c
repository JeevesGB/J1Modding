// FUN_00a396c0 at 00a396c0

/* WARNING: Instruction at (ram,0x00a396d1) overlaps instruction at (ram,0x00a396ce)
    */
/* WARNING: Removing unreachable block (ram,0x00a39704) */

undefined4 FUN_00a396c0(void)

{
  undefined4 in_EAX;
  undefined2 in_SS;
  bool in_CF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar1;
  
  if (!in_CF) {
    func_0x16f3ef8e(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
    sVar1 = 0x50;
    do {
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
    return in_EAX;
  }
  return in_EAX;
}

