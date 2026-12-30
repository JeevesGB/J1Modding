// FUN_007bebb0 at 007bebb0

/* WARNING: Instruction at (ram,0x007bec4f) overlaps instruction at (ram,0x007bec4c)
    */
/* WARNING: Removing unreachable block (ram,0x007bebdd) */

undefined4 FUN_007bebb0(void)

{
  short sVar1;
  undefined4 in_EAX;
  undefined4 unaff_EBX;
  undefined2 in_SS;
  byte in_OF;
  byte bVar2;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 uStack_4;
  
  bVar2 = (in_OF & 1) != 0;
  uStack_4 = in_EAX;
  func_0x16cc4467(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0xabe;
                    /* WARNING: Read-only address (ram,0x00f7d700) is written */
  cRam00f7d700 = (char)((uint)unaff_EBX >> 8) + 'Q' + (&uStack_4 < (undefined1 *)0x1c);
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((bVar2 & 1) != 0) {
    return uStack_4;
  }
  return uStack_4;
}

