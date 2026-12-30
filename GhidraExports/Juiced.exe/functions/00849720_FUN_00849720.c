// FUN_00849720 at 00849720

/* WARNING: Instruction at (ram,0x0084976c) overlaps instruction at (ram,0x00849768)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x008497b0) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00849720(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined2 in_SS;
  char in_SF;
  char in_OF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sStackY_14;
  uint uVar3;
  
  if (in_OF == in_SF) {
    func_0x16d4f03a(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
    sStackY_14 = 2000;
    piVar2 = (int *)0x849740;
    uVar3 = 0x413858ca;
    do {
      uVar3 = uVar3 + *piVar2;
      piVar2 = piVar2 + 1;
      sStackY_14 = sStackY_14 + -1;
    } while (sStackY_14 != 0);
    uVar1 = FUN_00849fe0(param_1,uVar3 & 0xfffffffe);
    return uVar1;
  }
  uVar1 = FUN_00849fe0(param_1,0);
  return uVar1;
}

