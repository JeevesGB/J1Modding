// FUN_00cfed90 at 00cfed90

/* WARNING: Instruction at (ram,0x00cfeda1) overlaps instruction at (ram,0x00cfed9e)
    */
/* WARNING: Removing unreachable block (ram,0x00cfedd5) */

void FUN_00cfed90(void)

{
  code *pcVar1;
  int *piVar2;
  undefined2 in_SS;
  bool in_PF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ushort unaff_retaddr;
  short sVar3;
  uint uStack_8;
  
  if (in_PF) {
    return;
  }
  func_0x1720465f(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar3 = 0x7a;
  piVar2 = &DAT_00cfed78;
  uStack_8 = 0x130665de;
  do {
    uStack_8 = uStack_8 + *piVar2;
    piVar2 = piVar2 + 1;
    sVar3 = sVar3 + -1;
  } while (sVar3 != 0);
  uStack_8 = uStack_8 | 1;
  if ((uStack_8 != 0xdfb) && ((uint)unaff_retaddr << 0x10 != 0xc)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

