// FUN_0083a1c0 at 0083a1c0

/* WARNING: Instruction at (ram,0x0083a25a) overlaps instruction at (ram,0x0083a257)
    */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x0083a28f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0083a1c0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte extraout_CL;
  undefined2 extraout_DX;
  byte *unaff_EBX;
  int *piVar4;
  undefined2 in_SS;
  undefined2 uVar5;
  byte in_CF;
  byte bVar6;
  byte in_ZF;
  byte bVar7;
  byte in_AC;
  byte bVar8;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  byte bVar9;
  uint uVar10;
  short sVar11;
  undefined4 uVar12;
  int iVar13;
  
  bVar7 = (in_ZF & 1) != 0;
  bVar6 = (in_CF & 1) != 0;
  bVar9 = (in_ID & 1) != 0;
  bVar8 = (in_AC & 1) != 0;
  uVar12 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                    (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  func_0x16d3fa77(uVar12);
  uVar5 = (undefined2)uVar12;
  uVar10 = (uint)((bVar7 & 1) != 0) * 0x40 | (uint)((bVar6 & 1) != 0) |
           (uint)((bVar9 & 1) != 0) * 0x200000 | (uint)((bVar8 & 1) != 0) * 0x40000;
  piVar4 = (int *)0x83a190;
  uVar3 = 0x12b90b38;
  do {
    iVar1 = *piVar4;
    iVar13 = uVar3 + iVar1;
    sVar11 = -0x5e0e;
    func_0x841ffa8f(iVar13);
    in(extraout_DX);
    DAT_2444c712 = DAT_2444c712 | -(*unaff_EBX < extraout_CL) - 0x10U;
    DAT_e25ceb86 = DAT_e25ceb86 + '\x12';
    uVar2 = _DAT_4cc10083 & 0xffffff20;
    DAT_af58eb8e = DAT_af58eb8e + '\x12';
    uVar3 = iVar13 + iVar1;
    piVar4 = piVar4 + 1;
  } while (sVar11 != 1);
  if ((uVar10 & 1) != 0 || (uVar10 & 0x40) != 0) {
    return uVar2;
  }
  func_0x16d3fb19(CONCAT22((ushort)((uVar10 & 0x200000) != 0) * 0x20 |
                           (ushort)((uVar10 & 0x40000) != 0) * 4,uVar5),uVar2,uVar3 & 0xfffffffe);
  sVar11 = 0x77;
  piVar4 = (int *)0x83a230;
  uVar3 = 0x687ae779;
  do {
    uVar3 = uVar3 + *piVar4;
    piVar4 = piVar4 + 1;
    sVar11 = sVar11 + -1;
  } while (sVar11 != 0);
  if ((uVar3 | 1) < 0xc37) {
    return uVar2;
  }
  uVar3 = (*(code *)0x0)();
  return uVar3;
}

