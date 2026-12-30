// FUN_00c6bbec at 00c6bbec

/* WARNING: Instruction at (ram,0x00c6bc8e) overlaps instruction at (ram,0x00c6bc8a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00c6bc32) */
/* WARNING: Removing unreachable block (ram,0x00c6bbde) */
/* WARNING: Removing unreachable block (ram,0x00c6bc3e) */

undefined8 FUN_00c6bbec(void)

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
  func_0x171714bc(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x36;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return CONCAT44(extraout_EDX,in_EAX);
}

