// FUN_00b679a5 at 00b679a5

/* WARNING: Instruction at (ram,0x00b67a61) overlaps instruction at (ram,0x00b67a5e)
    */
/* WARNING: Removing unreachable block (ram,0x00b679ee) */
/* WARNING: Removing unreachable block (ram,0x00b6798f) */
/* WARNING: Removing unreachable block (ram,0x00b67a94) */

int FUN_00b679a5(void)

{
  int in_EAX;
  int unaff_EBP;
  int *piVar1;
  undefined2 in_SS;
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
  int iVar8;
  
  while ((undefined1 *)0x3 < &stack0x00000000) {
    in_EAX = -0x3e5de7c8;
  }
  iVar8 = in_EAX + 0x21731425;
  bVar2 = iVar8 < 0;
  *(int *)(unaff_EBP + -0x7c50) = iVar8;
  bVar4 = (in_ID & 1) != 0;
  bVar3 = (in_AC & 1) != 0;
  uVar6 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                   (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  func_0x1706d278(uVar6);
  sVar5 = 0x79;
  piVar1 = (int *)0xb67990;
  uVar7 = 0x7aab6a92;
  do {
    uVar7 = uVar7 + *piVar1;
    piVar1 = piVar1 + 1;
    sVar5 = sVar5 + -1;
  } while (sVar5 != 0);
  if ((bVar2 & 1) != 0) {
    func_0x1706d31e(CONCAT22((ushort)((bVar4 & 1) != 0) * 0x20 | (ushort)((bVar3 & 1) != 0) * 4,
                             (short)uVar6),iVar8,uVar7 | 1);
    sVar5 = 0x7d;
    do {
      sVar5 = sVar5 + -1;
    } while (sVar5 != 0);
    return iVar8;
  }
  return iVar8;
}

