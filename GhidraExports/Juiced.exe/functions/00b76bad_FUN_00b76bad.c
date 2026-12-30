// FUN_00b76bad at 00b76bad

/* WARNING: Instruction at (ram,0x00b76c4a) overlaps instruction at (ram,0x00b76c46)
    */
/* WARNING: Removing unreachable block (ram,0x00b76bf3) */
/* WARNING: Removing unreachable block (ram,0x00b76c7b) */
/* WARNING: Removing unreachable block (ram,0x00b76c9c) */
/* WARNING: Removing unreachable block (ram,0x00b76ca1) */
/* WARNING: Removing unreachable block (ram,0x00b76ca6) */
/* WARNING: Removing unreachable block (ram,0x00b76ca5) */
/* WARNING: Removing unreachable block (ram,0x00b76cb4) */
/* WARNING: Removing unreachable block (ram,0x00b76cb9) */
/* WARNING: Removing unreachable block (ram,0x00b76cbe) */
/* WARNING: Removing unreachable block (ram,0x00b76c10) */
/* WARNING: Removing unreachable block (ram,0x00b76cbd) */
/* WARNING: Removing unreachable block (ram,0x00b76cdc) */
/* WARNING: Removing unreachable block (ram,0x00b76ce7) */
/* WARNING: Removing unreachable block (ram,0x00b76cfe) */

undefined8 FUN_00b76bad(void)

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
  func_0x1707c47d(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x40;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return CONCAT44(extraout_EDX,in_EAX);
}

