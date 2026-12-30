// FUN_00d921a0 at 00d921a0

/* WARNING: Instruction at (ram,0x00d9223a) overlaps instruction at (ram,0x00d92237)
    */
/* WARNING: Removing unreachable block (ram,0x00d921cd) */

undefined4 FUN_00d921a0(void)

{
  short sVar1;
  undefined4 in_EAX;
  undefined2 in_SS;
  byte in_ZF;
  byte bVar2;
  byte in_SF;
  byte bVar3;
  byte in_OF;
  byte bVar4;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  bVar4 = (in_OF & 1) != 0;
  bVar3 = (in_SF & 1) != 0;
  bVar2 = (in_ZF & 1) != 0;
  func_0x17297a57(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0xd8d;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((bVar2 & 1) == 0 && ((bVar4 & 1) != 0) == ((bVar3 & 1) != 0)) {
    return in_EAX;
  }
  return in_EAX;
}

