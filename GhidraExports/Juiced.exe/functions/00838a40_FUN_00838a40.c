// FUN_00838a40 at 00838a40

/* WARNING: Instruction at (ram,0x00838a51) overlaps instruction at (ram,0x00838a4e)
    */
/* WARNING: Removing unreachable block (ram,0x00838a84) */

undefined4 FUN_00838a40(void)

{
  undefined4 in_EAX;
  int *piVar1;
  undefined2 in_SS;
  bool in_CF;
  bool in_ZF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar2;
  uint uStack_8;
  
  if (in_CF || in_ZF) {
    return in_EAX;
  }
  func_0x16d3e30e(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar2 = 0x66;
  piVar1 = (int *)0x838a24;
  uStack_8 = 0x56bfbd9c;
  do {
    uStack_8 = uStack_8 + *piVar1;
    piVar1 = piVar1 + 1;
    sVar2 = sVar2 + -1;
  } while (sVar2 != 0);
  uStack_8 = uStack_8 & 0xfffffffe;
  if ((int)uStack_8 < 0x681) {
    return in_EAX;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

