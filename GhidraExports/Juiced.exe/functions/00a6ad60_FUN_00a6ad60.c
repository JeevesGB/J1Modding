// FUN_00a6ad60 at 00a6ad60

/* WARNING: Instruction at (ram,0x00a6ad71) overlaps instruction at (ram,0x00a6ad6e)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00a6adbd) */

undefined8 __fastcall FUN_00a6ad60(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 in_EAX;
  uint uVar2;
  undefined4 extraout_EDX;
  undefined2 in_SS;
  bool in_ZF;
  byte in_AC;
  byte bVar3;
  byte in_VIF;
  byte bVar4;
  byte in_VIP;
  byte bVar5;
  byte in_ID;
  byte bVar6;
  short sVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined4 uVar10;
  
  uVar10 = 0x3810;
  if (in_ZF) {
    return CONCAT44(param_2,in_EAX);
  }
  bVar6 = (in_ID & 1) != 0;
  bVar3 = (in_AC & 1) != 0;
  bVar5 = 0;
  bVar4 = 0;
  uVar8 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                   (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  func_0x16f7062f(uVar8);
  func_0x16f70647(CONCAT22((ushort)(bVar6 & 1) * 0x20 | (ushort)(bVar5 & 1) * 0x10 |
                           (ushort)(bVar4 & 1) * 8 | (ushort)(bVar3 & 1) * 4,(short)uVar8),in_EAX,
                  uVar10);
  sVar7 = 0x6a;
  puVar9 = (uint *)0xa6ad48;
  uVar2 = 0;
  do {
    uVar1 = *puVar9;
    uVar2 = uVar2 ^ uVar1;
    puVar9 = puVar9 + 1;
    sVar7 = sVar7 + -1;
  } while (sVar7 != 0);
  if (uVar2 - 0xfef == 0) {
    return CONCAT44(extraout_EDX,in_EAX);
  }
  return CONCAT44(uVar1,uVar2 - 0xfef);
}

