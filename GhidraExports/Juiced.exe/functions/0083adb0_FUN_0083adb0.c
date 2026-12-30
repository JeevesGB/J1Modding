// FUN_0083adb0 at 0083adb0

/* WARNING: Instruction at (ram,0x0083adde) overlaps instruction at (ram,0x0083addd)
    */
/* WARNING: Removing unreachable block (ram,0x0083addd) */
/* WARNING: Removing unreachable block (ram,0x0083adea) */

undefined4 FUN_0083adb0(void)

{
  short sVar1;
  undefined4 in_EAX;
  undefined2 in_SS;
  byte in_SF;
  byte bVar2;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  bVar2 = (in_SF & 1) != 0;
  func_0x16d40667(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x969;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((bVar2 & 1) == 0) {
    return in_EAX;
  }
  return in_EAX;
}

