// FUN_00932010 at 00932010

/* WARNING: Instruction at (ram,0x009320a7) overlaps instruction at (ram,0x009320a4)
    */
/* WARNING: Removing unreachable block (ram,0x0093203d) */
/* WARNING: Removing unreachable block (ram,0x009320dc) */
/* WARNING: Removing unreachable block (ram,0x009320e8) */

undefined4 FUN_00932010(void)

{
  undefined4 in_EAX;
  int *piVar1;
  undefined2 in_SS;
  byte in_OF;
  byte bVar2;
  byte in_AC;
  byte bVar3;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  byte bVar4;
  short sVar5;
  undefined4 uVar6;
  uint uVar7;
  
  bVar2 = (in_OF & 1) != 0;
  bVar4 = (in_ID & 1) != 0;
  bVar3 = (in_AC & 1) != 0;
  uVar6 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                   (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  func_0x16e378c7(uVar6);
  sVar5 = 0x66a;
  piVar1 = &DAT_00931fe0;
  uVar7 = 0x22b6159a;
  do {
    uVar7 = uVar7 + *piVar1;
    piVar1 = piVar1 + 1;
    sVar5 = sVar5 + -1;
  } while (sVar5 != 0);
  if ((bVar2 & 1) == 0) {
    return in_EAX;
  }
  func_0x16e37966(CONCAT22((ushort)((bVar4 & 1) != 0) * 0x20 | (ushort)((bVar3 & 1) != 0) * 4,
                           (short)uVar6),in_EAX,uVar7 | 1);
  sVar5 = 0x5b;
  piVar1 = (int *)0x93207c;
  uVar7 = 0x1f66c6f4;
  do {
    uVar7 = uVar7 + *piVar1;
    piVar1 = piVar1 + 1;
    sVar5 = sVar5 + -1;
  } while (sVar5 != 0);
  if ((uVar7 & 0xfffffffe) < 0x39c) {
    return in_EAX;
  }
  return in_EAX;
}

