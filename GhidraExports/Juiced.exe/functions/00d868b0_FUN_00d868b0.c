// FUN_00d868b0 at 00d868b0

/* WARNING: Instruction at (ram,0x00d86bf3) overlaps instruction at (ram,0x00d86bef)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00d86b9e) */

undefined4 __thiscall FUN_00d868b0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 extraout_EAX;
  undefined6 *puVar8;
  char *pcVar9;
  undefined4 unaff_EBX;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint unaff_ESI;
  undefined4 *puVar18;
  int unaff_EDI;
  undefined2 in_SS;
  bool in_CF;
  undefined1 uVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  bool in_ZF;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  uint uVar33;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_c;
  undefined4 local_8;
  
  local_c = param_1;
  if (!in_CF && !in_ZF) {
    local_8 = 8;
    uStack_14 = 0x30;
    local_18 = param_2;
    local_1c = *(undefined4 *)(param_1 + 0x28);
    puVar15 = &uStack_20;
                    /* WARNING: Call to offcut address within same function */
    uStack_20 = 0xd86b50;
    puVar8 = (undefined6 *)func_0x00d86b58();
    uVar33 = *puVar15;
    pcVar9 = (char *)*puVar8;
    cVar6 = (char)*puVar8;
    *(char *)(unaff_EDI + 1) = cVar6;
    *pcVar9 = *pcVar9 + cVar6;
    uVar17 = puVar15[1];
    iVar1 = puVar15[1];
    puVar15[1] = puVar15[1] + -0xa9;
    *puVar15 = puVar15[1];
    LOCK();
    piVar2 = (int *)*puVar15;
    *puVar15 = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                        CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02',(char)unaff_EBX));
    UNLOCK();
    iVar4 = *piVar2;
    puVar15[-1] = (uint)pcVar9 ^ 0x24;
    *(undefined2 *)(puVar15 + -2) = in_SS;
    uVar5 = puVar15[-2];
    puVar15[-2] = (uint)((uVar33 & 0x4000) != 0) * 0x4000 | (uint)SBORROW4(iVar1,0xa9) * 0x800 |
                  (uint)((uVar33 & 0x400) != 0) * 0x400 | (uint)((uVar33 & 0x100) != 0) * 0x100 |
                  (uint)((int)puVar15[1] < 0) * 0x80 | (uint)(puVar15[1] == 0) * 0x40 |
                  (uint)((uVar33 & 0x10) != 0) * 0x10 |
                  (uint)((POPCOUNT(puVar15[1] & 0xff) & 1U) == 0) * 4 | (uint)(uVar17 < 0xa9) |
                  (uint)((uVar33 & 0x200000) != 0) * 0x200000 |
                  (uint)((uVar33 & 0x40000) != 0) * 0x40000;
    uVar17 = puVar15[-2];
    bVar28 = (uVar17 & 0x4000) != 0;
    bVar27 = (uVar17 & 0x800) != 0;
    bVar26 = (uVar17 & 0x200) != 0;
    bVar25 = (uVar17 & 0x100) != 0;
    bVar24 = (uVar17 & 0x80) != 0;
    bVar23 = (uVar17 & 0x40) != 0;
    bVar22 = (uVar17 & 0x10) != 0;
    bVar21 = (uVar17 & 4) != 0;
    bVar20 = (uVar17 & 1) != 0;
    bVar32 = (uVar17 & 0x200000) != 0;
    bVar29 = (uVar17 & 0x40000) != 0;
    puVar15[-1] = puVar15[-1];
    *(short *)(puVar15 + -2) = (short)uVar5;
    bVar31 = 0;
    bVar30 = 0;
    puVar16 = puVar15 + -3;
    puVar15[-3] = 0xd86b8b;
    func_0x1728c428();
    *puVar16 = (uint)(bVar28 & 1) * 0x4000 | (uint)(bVar27 & 1) * 0x800 |
               (uint)((uVar17 & 0x400) != 0) * 0x400 | (uint)(bVar26 & 1) * 0x200 |
               (uint)(bVar25 & 1) * 0x100 | (uint)(bVar24 & 1) * 0x80 | (uint)(bVar23 & 1) * 0x40 |
               (uint)(bVar22 & 1) * 0x10 | (uint)(bVar21 & 1) * 4 | (uint)(bVar20 & 1) |
               (uint)(bVar32 & 1) * 0x200000 | (uint)(bVar31 & 1) * 0x100000 |
               (uint)(bVar30 & 1) * 0x80000 | (uint)(bVar29 & 1) * 0x40000;
    uVar7 = puVar16[1];
    puVar16[1] = 0xddf76d2;
    *puVar16 = 0x20068;
    puVar16[-1] = (uint)&stack0xfffffffc;
    puVar16[-2] = unaff_ESI;
    puVar16[1] = 0xd86b28;
    uVar17 = 0;
    do {
      uVar17 = uVar17 ^ *(uint *)puVar16[1];
      puVar16[1] = puVar16[1] + 4;
      *(short *)puVar16 = (short)*puVar16 + -1;
    } while ((short)*puVar16 != 0);
    LOCK();
    puVar16[2] = iVar4 + uVar17;
    UNLOCK();
    puVar16[3] = 0xcf0004c2;
    return uVar7;
  }
  local_8 = 8;
  uStack_14 = 0x30;
  local_18 = param_2;
  local_1c = *(undefined4 *)(param_1 + 0x28);
  uVar19 = &local_18 < &DAT_00000004;
  puVar13 = &uStack_20;
                    /* WARNING: Call to offcut address within same function */
  uStack_20 = 0xd8690c;
  DAT_00f1b6ac = (undefined4 *)func_0x00d86913();
  puVar14 = (undefined4 *)((int)puVar13 + 4);
  while (!(bool)uVar19) {
    pcVar3 = (code *)*DAT_00f1b6ac;
    if (pcVar3 != (code *)0x0) {
      puVar10 = (undefined4 *)((int)puVar14 + -4);
      puVar14 = (undefined4 *)((int)puVar14 + -4);
      *puVar10 = 0xc55a9c;
      (*pcVar3)();
    }
    DAT_00f1b6ac = DAT_00f1b6ac + -1;
    uVar19 = DAT_00f1b6ac < DAT_00f1b6b0;
  }
  puVar18 = &DAT_00df7308;
  do {
    pcVar3 = (code *)*puVar18;
    if (pcVar3 != (code *)0x0) {
      puVar11 = (undefined4 *)((int)puVar14 + -4);
      puVar14 = (undefined4 *)((int)puVar14 + -4);
      *puVar11 = 0xc55ac9;
      (*pcVar3)();
    }
    puVar18 = puVar18 + 1;
  } while (puVar18 < &DAT_00df7310);
  puVar18 = &DAT_00df7314;
  do {
    pcVar3 = (code *)*puVar18;
    uVar7 = 0;
    if (pcVar3 != (code *)0x0) {
      puVar12 = (undefined4 *)((int)puVar14 + -4);
      puVar14 = (undefined4 *)((int)puVar14 + -4);
      *puVar12 = 0xc55ae8;
      uVar7 = (*pcVar3)();
    }
    puVar18 = puVar18 + 1;
  } while (puVar18 < &DAT_00df731c);
  if (param_4 == 0) {
    puVar14[1] = param_2;
    DAT_00f18834 = 1;
    *puVar14 = 0xc55b09;
    ___crtExitProcess(puVar14[1]);
    uVar7 = extraout_EAX;
  }
  return uVar7;
}

