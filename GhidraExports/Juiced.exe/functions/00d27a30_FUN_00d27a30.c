// FUN_00d27a30 at 00d27a30

/* WARNING: Instruction at (ram,0x00d27b11) overlaps instruction at (ram,0x00d27b0d)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00d27a86) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_00d27a30(byte param_1)

{
  uint uVar1;
  undefined2 in_SS;
  bool in_CF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar2;
  
  if (!in_CF) {
    uVar1 = FUN_00932ff0();
    return (uVar1 & 1 << (param_1 & 0x1f)) != 0;
  }
  func_0x1722d310(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar2 = 0xcea;
  do {
    sVar2 = sVar2 + -1;
  } while (sVar2 != 0);
  uVar1 = FUN_00932ff0();
  return (uVar1 & 1 << (param_1 & 0x1f)) != 0;
}

