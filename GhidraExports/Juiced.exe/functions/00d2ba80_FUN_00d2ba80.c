// FUN_00d2ba80 at 00d2ba80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00d2baf6) overlaps instruction at (ram,0x00d2baf5)
    */
/* WARNING: Removing unreachable block (ram,0x00d2bd70) */
/* WARNING: Removing unreachable block (ram,0x00d2bdf9) */
/* WARNING: Removing unreachable block (ram,0x00d2be2b) */
/* WARNING: Removing unreachable block (ram,0x00d2be30) */
/* WARNING: Removing unreachable block (ram,0x00d2be35) */
/* WARNING: Removing unreachable block (ram,0x00d2be34) */
/* WARNING: Removing unreachable block (ram,0x00d2be43) */
/* WARNING: Removing unreachable block (ram,0x00d2be48) */
/* WARNING: Removing unreachable block (ram,0x00d2be4d) */
/* WARNING: Removing unreachable block (ram,0x00d2be4c) */
/* WARNING: Removing unreachable block (ram,0x00d2be59) */
/* WARNING: Removing unreachable block (ram,0x00d2be5b) */
/* WARNING: Removing unreachable block (ram,0x00d2be76) */
/* WARNING: Removing unreachable block (ram,0x00d2be87) */
/* WARNING: Removing unreachable block (ram,0x00d2beb0) */
/* WARNING: Removing unreachable block (ram,0x00d2bec1) */
/* WARNING: Removing unreachable block (ram,0x00d2be18) */
/* WARNING: Removing unreachable block (ram,0x00d2bcd3) */
/* WARNING: Removing unreachable block (ram,0x00d2baf5) */

undefined8 FUN_00d2ba80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined2 in_SS;
  bool in_CF;
  bool in_ZF;
  byte bVar5;
  byte bVar6;
  byte in_AC;
  byte bVar7;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar8;
  undefined4 uVar9;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  
  if (in_CF || in_ZF) {
    uVar2 = FUN_00933810(param_2);
    bVar5 = (uVar2 & 0xff) == 0;
    func_0x1723137f(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS),uVar2,
                    extraout_var);
                    /* WARNING: Bad instruction - Truncating control flow here */
    sVar8 = 0x5f7;
    do {
      sVar8 = sVar8 + -1;
    } while (sVar8 != 0);
    if ((bVar5 & 1) != 0) {
      return CONCAT44(extraout_EDX,uVar2);
    }
    return CONCAT44(extraout_EDX,uVar2);
  }
  uVar3 = FUN_00933810(param_2);
  bVar6 = (uVar3 & 0xff) == 0;
  bVar5 = (in_ID & 1) != 0;
  bVar7 = (in_AC & 1) != 0;
  uVar9 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                   (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  func_0x1723155d(uVar9,uVar3,extraout_var_00);
  sVar8 = 0x930;
  piVar4 = &DAT_00d2bc34;
  uVar2 = 0x639210e7;
  do {
    uVar2 = uVar2 + *piVar4;
    piVar4 = piVar4 + 1;
    sVar8 = sVar8 + -1;
  } while (sVar8 != 0);
  if ((bVar6 & 1) != 0) {
    return CONCAT44(extraout_EDX_00,uVar3);
  }
  func_0x172315fa(CONCAT22((ushort)((bVar5 & 1) != 0) * 0x20 | (ushort)((bVar7 & 1) != 0) * 4,
                           (short)uVar9),uVar3,uVar2 & 0xfffffffe);
  sVar8 = 0x68;
  piVar4 = (int *)0xd2bd10;
  uVar2 = 0x7deb0436;
  do {
    iVar1 = *piVar4;
    uVar2 = uVar2 + iVar1;
    piVar4 = piVar4 + 1;
    sVar8 = sVar8 + -1;
  } while (sVar8 != 0);
  uVar2 = (uVar2 | 1) ^ 0xe60e5;
  if (uVar2 != 0xe64f8) {
    return CONCAT44(CONCAT31((int3)(uVar3 >> 8),(char)uVar3 + (uVar2 < 0xe64f8) + -0x5b),iVar1);
  }
  return CONCAT44(extraout_EDX_01,uVar3);
}

