// FUN_00d91ee0 at 00d91ee0

/* WARNING: Instruction at (ram,0x00d91f7e) overlaps instruction at (ram,0x00d91f7b)
    */
/* WARNING: Removing unreachable block (ram,0x00d91f0d) */

undefined8 FUN_00d91ee0(void)

{
  short sVar1;
  undefined4 in_EAX;
  undefined4 extraout_EDX;
  undefined2 in_SS;
  byte in_CF;
  byte bVar2;
  byte in_ZF;
  byte bVar3;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  bVar3 = (in_ZF & 1) != 0;
  bVar2 = (in_CF & 1) != 0;
  func_0x17297797(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0xc22;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((bVar2 & 1) != 0 || (bVar3 & 1) != 0) {
    return CONCAT44(extraout_EDX,in_EAX);
  }
  return CONCAT44(extraout_EDX,in_EAX);
}

