// FUN_008352ff at 008352ff

/* WARNING: Instruction at (ram,0x0083531b) overlaps instruction at (ram,0x00835318)
    */
/* WARNING: Removing unreachable block (ram,0x00835366) */
/* WARNING: Removing unreachable block (ram,0x00835308) */

int FUN_008352ff(void)

{
  short sVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  undefined2 in_SS;
  byte in_AC;
  byte bVar4;
  byte in_VIF;
  byte bVar5;
  byte in_VIP;
  byte bVar6;
  byte in_ID;
  byte bVar7;
  uint *in_stack_00000010;
  undefined4 uVar8;
  undefined4 uVar9;
  
  uVar9 = 0x18a;
  if (in_EAX != 0) {
    return in_EAX;
  }
  bVar7 = (in_ID & 1) != 0;
  bVar4 = (in_AC & 1) != 0;
  bVar6 = 0;
  bVar5 = 0;
  uVar8 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                   (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  func_0x16d3abd8(uVar8);
  func_0x16d3abf0(CONCAT22((ushort)(bVar7 & 1) * 0x20 | (ushort)(bVar6 & 1) * 0x10 |
                           (ushort)(bVar5 & 1) * 8 | (ushort)(bVar4 & 1) * 4,(short)uVar8),in_EAX,
                  uVar9);
  iVar2 = (int)in_stack_00000010;
  sVar1 = 0x78;
  in_stack_00000010 = &DAT_008352f0;
  uVar3 = 0;
  do {
    uVar3 = uVar3 ^ *in_stack_00000010;
    in_stack_00000010 = in_stack_00000010 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((int)uVar3 < 0x8b9) {
    return iVar2;
  }
  return iVar2;
}

