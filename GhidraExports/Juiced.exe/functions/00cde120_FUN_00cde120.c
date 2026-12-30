// FUN_00cde120 at 00cde120

/* WARNING: Instruction at (ram,0x00cde131) overlaps instruction at (ram,0x00cde12e)
    */
/* WARNING: Removing unreachable block (ram,0x00cde17c) */

void FUN_00cde120(void)

{
  char cVar1;
  undefined4 in_EAX;
  uint uVar3;
  undefined2 in_SS;
  bool in_ZF;
  char in_SF;
  char in_OF;
  byte in_AC;
  byte bVar4;
  byte in_VIF;
  byte bVar5;
  byte in_VIP;
  byte bVar6;
  byte in_ID;
  byte bVar7;
  short sVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined4 uVar11;
  char *pcVar2;
  
  uVar11 = 0x28eb;
  if (in_ZF || in_OF != in_SF) {
    bVar7 = (in_ID & 1) != 0;
    bVar4 = (in_AC & 1) != 0;
    bVar6 = 0;
    bVar5 = 0;
    uVar9 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                     (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
    func_0x171e39ee(uVar9);
    func_0x171e3a06(CONCAT22((ushort)(bVar7 & 1) * 0x20 | (ushort)(bVar6 & 1) * 0x10 |
                             (ushort)(bVar5 & 1) * 8 | (ushort)(bVar4 & 1) * 4,(short)uVar9),in_EAX,
                    uVar11);
    sVar8 = 0x78;
    puVar10 = &DAT_00cde104;
    uVar3 = 0;
    do {
      uVar3 = uVar3 ^ *puVar10;
      puVar10 = puVar10 + 1;
      sVar8 = sVar8 + -1;
    } while (sVar8 != 0);
    if (0x857 < (int)uVar3) {
      cVar1 = (char)in_EAX - (uVar3 < 0x857);
      pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
      *pcVar2 = *pcVar2 + cVar1;
    }
    return;
  }
  return;
}

