// FUN_00b16470 at 00b16470

/* WARNING: Instruction at (ram,0x00b16575) overlaps instruction at (ram,0x00b16571)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00b166d4) */

char * FUN_00b16470(void)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_ECX;
  uint extraout_ECX_00;
  uint uVar7;
  uint extraout_EDX;
  undefined4 *puVar8;
  int *piVar9;
  uint *puVar10;
  undefined4 *unaff_EDI;
  undefined2 in_SS;
  undefined4 *unaff_FS_OFFSET;
  byte bVar11;
  bool in_PF;
  byte bVar12;
  byte in_AF;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte in_TF;
  byte bVar16;
  byte in_IF;
  byte bVar17;
  byte bVar18;
  byte in_NT;
  byte bVar19;
  byte in_AC;
  byte bVar20;
  byte in_VIF;
  byte bVar21;
  byte in_VIP;
  byte bVar22;
  byte in_ID;
  byte bVar23;
  undefined8 uVar24;
  undefined4 uStack_88;
  int local_84;
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  if (!in_PF) {
    puStack_c = &DAT_00db7389;
    local_10 = *unaff_FS_OFFSET;
    *unaff_FS_OFFSET = &local_10;
    local_8 = 1;
    local_84 = 0;
    uStack_88 = 0xb1660e;
    FUN_00932cc0();
    local_8._0_1_ = 2;
    local_84 = 0;
    uStack_88 = 0xb16625;
    FUN_00932cc0();
    local_8 = CONCAT31(local_8._1_3_,3);
    local_84 = 0xb1663a;
    iVar5 = FUN_00932ff0();
    local_84 = 0xb1664d;
    iVar6 = FUN_00932ff0();
    local_84 = iVar5 + iVar6 * 100;
    uStack_88 = 0xb16669;
    FUN_00c39ef0();
    local_84 = 0xb1667a;
    local_84 = FUN_00932ff0();
    piVar9 = &uStack_88;
    uStack_88 = 0xb16685;
    uVar24 = FUN_00b1668d();
    uVar2 = in((short)((ulonglong)uVar24 >> 0x20));
    *unaff_EDI = uVar2;
    pcVar3 = (char *)((int)((ulonglong)uVar24 >> 0x20) + 0x46);
    *pcVar3 = *pcVar3 + -0x3b;
    *(char *)((int)unaff_EDI + -0x57) = *(char *)((int)unaff_EDI + -0x57) + (char)uVar24;
    *piVar9 = *piVar9 + 0xae;
    piVar9[-1] = *piVar9;
    uVar7 = piVar9[-1];
    iVar5 = piVar9[-1];
    piVar9[-1] = piVar9[-1] + -0xac;
    piVar9[-2] = piVar9[-1];
    LOCK();
    piVar1 = (int *)piVar9[-2];
    piVar9[-2] = (int)&stack0xfffffffc;
    UNLOCK();
    iVar6 = *piVar1;
    piVar9[-3] = (int)uVar24;
    *(undefined2 *)(piVar9 + -4) = in_SS;
    iVar4 = piVar9[-4];
    piVar9[-4] = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(iVar5,0xac) * 0x800 |
                 (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                 (uint)(piVar9[-1] < 0) * 0x80 | (uint)(piVar9[-1] == 0) * 0x40 |
                 (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(piVar9[-1] & 0xff) & 1U) == 0) * 4 |
                 (uint)(uVar7 < 0xac) | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000
                 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    uVar7 = piVar9[-4];
    bVar19 = (uVar7 & 0x4000) != 0;
    bVar18 = (uVar7 & 0x800) != 0;
    bVar17 = (uVar7 & 0x200) != 0;
    bVar16 = (uVar7 & 0x100) != 0;
    bVar15 = (uVar7 & 0x80) != 0;
    bVar14 = (uVar7 & 0x40) != 0;
    bVar13 = (uVar7 & 0x10) != 0;
    bVar12 = (uVar7 & 4) != 0;
    bVar11 = (uVar7 & 1) != 0;
    bVar23 = (uVar7 & 0x200000) != 0;
    bVar20 = (uVar7 & 0x40000) != 0;
    bVar22 = 0;
    bVar21 = 0;
    piVar9[-3] = piVar9[-3];
    *(short *)(piVar9 + -4) = (short)iVar4;
    puVar10 = (uint *)(piVar9 + -5);
    piVar9[-5] = 0xb166c1;
    func_0x1701bf5e();
    *puVar10 = (uint)(bVar19 & 1) * 0x4000 | (uint)(bVar18 & 1) * 0x800 |
               (uint)((uVar7 & 0x400) != 0) * 0x400 | (uint)(bVar17 & 1) * 0x200 |
               (uint)(bVar16 & 1) * 0x100 | (uint)(bVar15 & 1) * 0x80 | (uint)(bVar14 & 1) * 0x40 |
               (uint)(bVar13 & 1) * 0x10 | (uint)(bVar12 & 1) * 4 | (uint)(bVar11 & 1) |
               (uint)(bVar23 & 1) * 0x200000 | (uint)(bVar22 & 1) * 0x100000 |
               (uint)(bVar21 & 1) * 0x80000 | (uint)(bVar20 & 1) * 0x40000;
    uVar7 = extraout_ECX_00;
    if ((*puVar10 & 0x100) != 0) {
      uVar7 = 0x7be;
    }
    pcVar3 = (char *)puVar10[1];
    puVar10[1] = 0xe3518dc0;
    *puVar10 = 0x2005e;
    puVar10[-1] = uVar7;
    puVar10[-2] = extraout_EDX;
    puVar10[1] = 0xb1665c;
    uVar7 = 0;
    do {
      uVar7 = uVar7 ^ *(uint *)puVar10[1];
      puVar10[1] = puVar10[1] + 4;
      *(short *)puVar10 = (short)*puVar10 + -1;
    } while ((short)*puVar10 != 0);
    LOCK();
    puVar10[2] = iVar6 + uVar7;
    UNLOCK();
    puVar10[3] = 0x990004c2;
    return pcVar3;
  }
  puStack_c = &DAT_00db7389;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 1;
  local_84 = 0;
  uStack_88 = 0xb164d2;
  FUN_00932cc0();
  local_8._0_1_ = 2;
  local_84 = 0;
  uStack_88 = 0xb164e9;
  FUN_00932cc0();
  local_8 = CONCAT31(local_8._1_3_,3);
  local_84 = 0xb164fe;
  iVar5 = FUN_00932ff0();
  local_84 = 0xb16511;
  iVar6 = FUN_00932ff0();
  local_84 = iVar5 + iVar6 * 100;
  uStack_88 = 0xb1652d;
  FUN_00c39ef0();
  local_84 = 0xb1653e;
  local_84 = FUN_00932ff0();
  puVar8 = &uStack_88;
                    /* WARNING: Call to offcut address within same function */
  uStack_88 = 0xb16549;
  func_0x00b1654f();
  pcVar3 = *(char **)(extraout_ECX + 0x332404);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  puVar8[-1] = *puVar8;
  puVar8[-1] = puVar8[-1] + -0x32;
  puVar8[-2] = puVar8[-1];
  LOCK();
  piVar1 = (int *)puVar8[-2];
  puVar8[-2] = unaff_EDI;
  UNLOCK();
  LOCK();
  puVar8[-2] = *piVar1 + 0x902;
  UNLOCK();
  puVar8[-1] = 0x340004c2;
  return pcVar3;
}

