// FUN_00b2ff40 at 00b2ff40

/* WARNING: Instruction at (ram,0x00b3003d) overlaps instruction at (ram,0x00b30039)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00b2ffe2) */

undefined8 FUN_00b2ff40(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  uint extraout_EDX;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  int unaff_EDI;
  undefined2 in_SS;
  byte bVar12;
  byte bVar13;
  byte in_AF;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte in_TF;
  byte bVar17;
  byte in_IF;
  byte bVar18;
  char cVar19;
  byte bVar20;
  byte in_NT;
  byte bVar21;
  byte in_AC;
  byte bVar22;
  byte in_VIF;
  byte bVar23;
  byte in_VIP;
  byte bVar24;
  byte in_ID;
  byte bVar25;
  undefined1 in_XMM5 [16];
  undefined8 uVar26;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10 [2];
  undefined4 local_8;
  undefined3 uVar8;
  
  local_8 = 4;
  local_10[0] = param_2;
  cVar19 = SBORROW4((int)local_10,4);
  local_14 = param_1;
  puVar9 = &uStack_18;
                    /* WARNING: Call to offcut address within same function */
  uStack_18 = 0xb2ff94;
  uVar26 = func_0x00b2ff9c();
  pcVar4 = (code *)swi(4);
  if (cVar19 == '\x01') {
    uVar26 = (*pcVar4)();
  }
  vmovlps_avx(in_XMM5,*(undefined8 *)((int)((ulonglong)uVar26 >> 0x20) + -0x7e27ff2e));
  uVar8 = (undefined3)((ulonglong)uVar26 >> 8);
  cVar19 = (char)uVar26 + '$';
  pcVar7 = (char *)CONCAT31(uVar8,cVar19);
  *pcVar7 = *pcVar7 + cVar19;
  uVar11 = *puVar9;
  iVar1 = *puVar9;
  *puVar9 = *puVar9 + -0xac;
  puVar9[-1] = *puVar9;
  LOCK();
  piVar2 = (int *)puVar9[-1];
  puVar9[-1] = unaff_EDI + 4;
  UNLOCK();
  iVar3 = *piVar2;
  puVar9[-2] = CONCAT31(uVar8,cVar19) ^ 0x24;
  *(undefined2 *)(puVar9 + -3) = in_SS;
  uVar6 = puVar9[-3];
  puVar9[-3] = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(iVar1,0xac) * 0x800 |
               (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
               (uint)((int)*puVar9 < 0) * 0x80 | (uint)(*puVar9 == 0) * 0x40 |
               (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(*puVar9 & 0xff) & 1U) == 0) * 4 |
               (uint)(uVar11 < 0xac) | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000
               | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar11 = puVar9[-3];
  bVar21 = (uVar11 & 0x4000) != 0;
  bVar20 = (uVar11 & 0x800) != 0;
  bVar18 = (uVar11 & 0x200) != 0;
  bVar17 = (uVar11 & 0x100) != 0;
  bVar16 = (uVar11 & 0x80) != 0;
  bVar15 = (uVar11 & 0x40) != 0;
  bVar14 = (uVar11 & 0x10) != 0;
  bVar13 = (uVar11 & 4) != 0;
  bVar12 = (uVar11 & 1) != 0;
  bVar25 = (uVar11 & 0x200000) != 0;
  bVar22 = (uVar11 & 0x40000) != 0;
  bVar24 = 0;
  bVar23 = 0;
  puVar9[-2] = puVar9[-2];
  *(short *)(puVar9 + -3) = (short)uVar6;
  puVar10 = puVar9 + -4;
  puVar9[-4] = 0xb2ffcf;
  func_0x1703586c();
  *puVar10 = (uint)(bVar21 & 1) * 0x4000 | (uint)(bVar20 & 1) * 0x800 |
             (uint)((uVar11 & 0x400) != 0) * 0x400 | (uint)(bVar18 & 1) * 0x200 |
             (uint)(bVar17 & 1) * 0x100 | (uint)(bVar16 & 1) * 0x80 | (uint)(bVar15 & 1) * 0x40 |
             (uint)(bVar14 & 1) * 0x10 | (uint)(bVar13 & 1) * 4 | (uint)(bVar12 & 1) |
             (uint)(bVar25 & 1) * 0x200000 | (uint)(bVar24 & 1) * 0x100000 |
             (uint)(bVar23 & 1) * 0x80000 | (uint)(bVar22 & 1) * 0x40000;
  uVar5 = puVar10[1];
  puVar10[1] = 0x1cc1701d;
  *puVar10 = 0x20041;
  puVar10[-1] = (uint)&stack0xfffffffc;
  puVar10[-2] = extraout_EDX;
  puVar10[1] = 0xb2ff6c;
  uVar11 = 0;
  do {
    uVar11 = uVar11 ^ *(uint *)puVar10[1];
    puVar10[1] = puVar10[1] + 4;
    *(short *)puVar10 = (short)*puVar10 + -1;
  } while ((short)*puVar10 != 0);
  LOCK();
  puVar10[2] = iVar3 + uVar11;
  UNLOCK();
  puVar10[3] = 0x360004c2;
  return CONCAT44(puVar10[-2],uVar5);
}

