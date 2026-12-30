// FUN_00cd45c0 at 00cd45c0

/* WARNING: Instruction at (ram,0x00cd46a9) overlaps instruction at (ram,0x00cd46a5)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00cd464d) */

undefined8 FUN_00cd45c0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined6 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint extraout_EDX;
  uint uVar7;
  int unaff_EBX;
  undefined4 *puVar8;
  uint *puVar9;
  undefined2 in_SS;
  undefined2 uVar10;
  bool in_CF;
  byte bVar11;
  byte bVar12;
  byte in_AF;
  byte bVar13;
  bool in_ZF;
  byte bVar14;
  byte bVar15;
  byte in_TF;
  byte bVar16;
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
  undefined4 uStack_2c;
  undefined1 *local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_10 [8];
  undefined4 local_8;
  
  if (in_CF || in_ZF) {
    local_8 = 0x14;
    uStack_20 = 0xc;
    uStack_24 = 0;
    local_28 = auStack_10;
    uStack_2c = 0xcd4723;
    FUN_00cd472d();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  local_8 = 0x14;
  uStack_20 = 0xc;
  uStack_24 = 0;
  local_28 = auStack_10;
  puVar8 = &uStack_2c;
  uStack_2c = 0xcd4600;
  uVar24 = FUN_00cd4607();
  *(int *)((int)puVar8 + -4) = unaff_EBX;
  uVar6 = *(undefined1 *)(unaff_EBX + ((uint)uVar24 & 0xff));
  *(int *)((int)puVar8 + -8) = (int)((ulonglong)uVar24 >> 0x20);
  uVar4 = *(undefined6 *)CONCAT31((int3)((ulonglong)uVar24 >> 8),uVar6);
  uVar5 = *(undefined4 *)((int)puVar8 + -8);
  *(int *)((int)puVar8 + -4) = *(int *)((int)puVar8 + -4) + 0xaf;
  *(undefined4 *)((int)puVar8 + -8) = *(undefined4 *)((int)puVar8 + -4);
  uVar7 = *(uint *)((int)puVar8 + -8);
  iVar1 = *(int *)((int)puVar8 + -8);
  *(int *)((int)puVar8 + -8) = *(int *)((int)puVar8 + -8) + -0xad;
  *(undefined4 *)((int)puVar8 + -0xc) = *(undefined4 *)((int)puVar8 + -8);
  LOCK();
  piVar2 = *(int **)((int)puVar8 + -0xc);
  *(undefined4 *)((int)puVar8 + -0xc) = uVar5;
  UNLOCK();
  iVar3 = *piVar2;
  *(int *)((int)puVar8 + -0x10) = (int)uVar4;
  *(undefined2 *)((int)puVar8 + -0x14) = in_SS;
  uVar10 = *(undefined2 *)((int)puVar8 + -0x14);
  *(uint *)((int)puVar8 + -0x14) =
       (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(iVar1,0xad) * 0x800 | (uint)(in_TF & 1) * 0x100 |
       (uint)(*(int *)((int)puVar8 + -8) < 0) * 0x80 |
       (uint)(*(int *)((int)puVar8 + -8) == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(*(uint *)((int)puVar8 + -8) & 0xff) & 1U) == 0) * 4 | (uint)(uVar7 < 0xad) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  uVar7 = *(uint *)((int)puVar8 + -0x14);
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
  *(undefined4 *)((int)puVar8 + -0x10) = *(undefined4 *)((int)puVar8 + -0x10);
  *(undefined2 *)((int)puVar8 + -0x14) = uVar10;
  puVar9 = (uint *)((int)puVar8 + -0x18);
  *(undefined4 *)((int)puVar8 + -0x18) = 0xcd463a;
  func_0x171d9ed7();
  *puVar9 = (uint)(bVar19 & 1) * 0x4000 | (uint)(bVar18 & 1) * 0x800 |
            (uint)((uVar7 & 0x400) != 0) * 0x400 | (uint)(bVar17 & 1) * 0x200 |
            (uint)(bVar16 & 1) * 0x100 | (uint)(bVar15 & 1) * 0x80 | (uint)(bVar14 & 1) * 0x40 |
            (uint)(bVar13 & 1) * 0x10 | (uint)(bVar12 & 1) * 4 | (uint)(bVar11 & 1) |
            (uint)(bVar23 & 1) * 0x200000 | (uint)(bVar22 & 1) * 0x100000 |
            (uint)(bVar21 & 1) * 0x80000 | (uint)(bVar20 & 1) * 0x40000;
  uVar5 = puVar9[1];
  puVar9[1] = 0x9a9d3812;
  *puVar9 = 0x20040;
  puVar9[-1] = extraout_EDX;
  puVar9[-2] = (uint)&stack0xfffffffc;
  puVar9[1] = 0xcd45d4;
  uVar7 = 0;
  do {
    uVar7 = uVar7 ^ *(uint *)puVar9[1];
    puVar9[1] = puVar9[1] + 4;
    *(short *)puVar9 = (short)*puVar9 + -1;
  } while ((short)*puVar9 != 0);
  LOCK();
  puVar9[2] = iVar3 + uVar7;
  UNLOCK();
  puVar9[3] = 0x5a0004c2;
  return CONCAT44(puVar9[-1],uVar5);
}

