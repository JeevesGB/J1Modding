// FUN_00838870 at 00838870

/* WARNING: Instruction at (ram,0x0083890b) overlaps instruction at (ram,0x00838908)
    */
/* WARNING: Removing unreachable block (ram,0x0083889d) */
/* WARNING: Removing unreachable block (ram,0x00838957) */

uint FUN_00838870(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  code *pcVar4;
  undefined2 uVar5;
  uint3 uVar6;
  uint in_EAX;
  uint uVar7;
  uint uVar8;
  undefined2 in_SS;
  byte in_ZF;
  byte bVar9;
  byte in_AC;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte in_ID;
  uint uStackY_19;
  short sVar13;
  undefined4 uVar14;
  undefined1 uVar15;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  bVar9 = (in_ZF & 1) != 0;
  bVar11 = (char)((uint)(in_ID & 1) * 0x200000 >> 0x10) != '\0';
  bVar10 = (char)((uint)(in_AC & 1) * 0x40000 >> 0x10) != '\0';
  uVar15 = (undefined1)in_SS;
  uStack_7 = (undefined1)((ushort)in_SS >> 8);
  func_0x16d3e127(uVar15);
  uVar5 = CONCAT11(uStack_7,uVar15);
  sVar13 = 0xe02;
  do {
    sVar13 = sVar13 + -1;
  } while (sVar13 != 0);
  if ((bVar9 & 1) == 0) {
    return in_EAX;
  }
  uStack_6 = (undefined1)(in_EAX >> 0x10);
  uVar2 = (ushort)((char)((uint)(bVar11 & 1) * 0x200000 >> 0x10) != '\0');
  uVar3 = (ushort)((char)((uint)(bVar10 & 1) * 0x40000 >> 0x10) != '\0');
  bVar9 = uVar2 != 0;
  bVar11 = uVar3 != 0;
  uVar15 = (undefined1)in_EAX;
  uStack_7 = (undefined1)(in_EAX >> 8);
  uVar14 = CONCAT22(uVar2 * 0x20 | uVar3 * 4,uVar5);
  bVar12 = 0;
  bVar10 = 0;
  func_0x16d3e1c9(uVar14);
  func_0x16d3e1e1(CONCAT22((ushort)(bVar9 & 1) * 0x20 | (ushort)(bVar12 & 1) * 0x10 |
                           (ushort)(bVar10 & 1) * 8 | (ushort)(bVar11 & 1) * 4,(short)uVar14));
  uVar6 = CONCAT12(uStack_6,CONCAT11(uStack_7,uVar15));
  sVar13 = 0x59;
  uVar15 = 0xe0;
  uStack_7 = 0x88;
  uStack_6 = 0x83;
  uStack_5 = 0;
  uVar8 = 0;
  do {
    uVar8 = uVar8 ^ *(uint *)CONCAT13(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,uVar15)));
    iVar1 = CONCAT13(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,uVar15))) + 4;
    uVar15 = (undefined1)iVar1;
    uStack_7 = (undefined1)((uint)iVar1 >> 8);
    uStack_6 = (undefined1)((uint)iVar1 >> 0x10);
    uStack_5 = (undefined1)((uint)iVar1 >> 0x18);
    sVar13 = sVar13 + -1;
  } while (sVar13 != 0);
  uVar7 = (uint)uVar6;
  if ((0x6d64 < (uVar8 ^ 0x6c80)) && (uVar7 = uStackY_19, (uVar8 ^ 0x6c80) != 0x20)) {
    pcVar4 = (code *)swi(3);
    uVar8 = (*pcVar4)();
    return uVar8;
  }
  return uVar7;
}

