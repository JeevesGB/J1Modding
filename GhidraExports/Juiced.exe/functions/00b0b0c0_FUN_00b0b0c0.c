// FUN_00b0b0c0 at 00b0b0c0

/* WARNING: Instruction at (ram,0x00b0b165) overlaps instruction at (ram,0x00b0b162)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00b0b1b1) */
/* WARNING: Removing unreachable block (ram,0x00b0b1bb) */

undefined8 FUN_00b0b0c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  uint extraout_ECX;
  uint uVar5;
  undefined4 extraout_EDX;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint unaff_ESI;
  undefined2 in_SS;
  undefined2 uVar11;
  byte bVar12;
  byte bVar13;
  byte in_AF;
  byte bVar14;
  bool bVar15;
  byte bVar16;
  byte bVar17;
  byte in_TF;
  byte bVar18;
  byte in_IF;
  byte bVar19;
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
  uint uVar26;
  undefined8 uVar27;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 *local_5c;
  undefined4 local_58;
  undefined1 auStack_4c [68];
  int local_8;
  
  local_8 = 0x4c;
  local_58 = param_3;
  local_5c = auStack_4c;
  local_60 = param_2;
  local_64 = param_1;
  puVar6 = &uStack_68;
  uStack_68 = 0xb0b130;
  uVar27 = FUN_00ada380();
  iVar4 = (int)uVar27;
  *puVar6 = 0x1b8;
  *puVar6 = *puVar6 ^ 0x1a8;
  iVar1 = *puVar6;
  local_8 = iVar4;
  *(int *)((int)puVar6 + iVar1 + -4) = (int)((ulonglong)uVar27 >> 0x20);
  bVar15 = local_8 == -0x4afd3409;
  uVar2 = *(undefined4 *)((int)puVar6 + iVar1 + -4);
  *(undefined4 *)((int)puVar6 + iVar1 + -4) = 0x1307;
  if (bVar15) {
    *(int *)((int)puVar6 + iVar1 + -8) = iVar4;
    *(undefined2 *)((int)puVar6 + iVar1 + -0xc) = in_SS;
    uVar11 = *(undefined2 *)((int)puVar6 + iVar1 + -0xc);
    *(uint *)((int)puVar6 + iVar1 + -0xc) =
         (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40 |
         (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000
         | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    uVar26 = *(uint *)((int)puVar6 + iVar1 + -0xc);
    bVar21 = (uVar26 & 0x4000) != 0;
    bVar20 = (uVar26 & 0x800) != 0;
    bVar19 = (uVar26 & 0x200) != 0;
    bVar18 = (uVar26 & 0x100) != 0;
    bVar17 = (uVar26 & 0x80) != 0;
    bVar16 = (uVar26 & 0x40) != 0;
    bVar14 = (uVar26 & 0x10) != 0;
    bVar13 = (uVar26 & 4) != 0;
    bVar12 = (uVar26 & 1) != 0;
    bVar25 = (uVar26 & 0x200000) != 0;
    bVar22 = (uVar26 & 0x40000) != 0;
    bVar24 = 0;
    bVar23 = 0;
    *(undefined4 *)((int)puVar6 + iVar1 + -8) = *(undefined4 *)((int)puVar6 + iVar1 + -8);
    *(undefined2 *)((int)puVar6 + iVar1 + -0xc) = uVar11;
    puVar7 = (uint *)((int)puVar6 + iVar1 + -0x10);
    *(undefined4 *)((int)puVar6 + iVar1 + -0x10) = 0xb0b186;
    func_0x17010a23();
    uVar5 = *puVar7;
    *puVar7 = (uint)(bVar21 & 1) * 0x4000 | (uint)(bVar20 & 1) * 0x800 |
              (uint)((uVar26 & 0x400) != 0) * 0x400 | (uint)(bVar19 & 1) * 0x200 |
              (uint)(bVar18 & 1) * 0x100 | (uint)(bVar17 & 1) * 0x80 | (uint)(bVar16 & 1) * 0x40 |
              (uint)(bVar14 & 1) * 0x10 | (uint)(bVar13 & 1) * 4 | (uint)(bVar12 & 1) |
              (uint)(bVar25 & 1) * 0x200000 | (uint)(bVar24 & 1) * 0x100000 |
              (uint)(bVar23 & 1) * 0x80000 | (uint)(bVar22 & 1) * 0x40000;
    uVar26 = *puVar7;
    bVar21 = (uVar26 & 0x4000) != 0;
    bVar20 = (uVar26 & 0x800) != 0;
    bVar19 = (uVar26 & 0x200) != 0;
    bVar18 = (uVar26 & 0x100) != 0;
    bVar17 = (uVar26 & 0x80) != 0;
    bVar16 = (uVar26 & 0x40) != 0;
    bVar14 = (uVar26 & 0x10) != 0;
    bVar13 = (uVar26 & 4) != 0;
    bVar12 = (uVar26 & 1) != 0;
    bVar25 = (uVar26 & 0x200000) != 0;
    bVar22 = (uVar26 & 0x40000) != 0;
    bVar24 = 0;
    bVar23 = 0;
    puVar7[1] = puVar7[1];
    *(short *)puVar7 = (short)uVar5;
    puVar8 = puVar7 + -1;
    puVar7[-1] = 0xb0b19e;
    func_0x17010a3b();
    *puVar8 = (uint)(bVar21 & 1) * 0x4000 | (uint)(bVar20 & 1) * 0x800 |
              (uint)((uVar26 & 0x400) != 0) * 0x400 | (uint)(bVar19 & 1) * 0x200 |
              (uint)(bVar18 & 1) * 0x100 | (uint)(bVar17 & 1) * 0x80 | (uint)(bVar16 & 1) * 0x40 |
              (uint)(bVar14 & 1) * 0x10 | (uint)(bVar13 & 1) * 4 | (uint)(bVar12 & 1) |
              (uint)(bVar25 & 1) * 0x200000 | (uint)(bVar24 & 1) * 0x100000 |
              (uint)(bVar23 & 1) * 0x80000 | (uint)(bVar22 & 1) * 0x40000;
    uVar5 = extraout_ECX;
    if ((*puVar8 & 0x100) != 0) {
      uVar5 = 0x7be;
    }
    uVar27 = CONCAT44(extraout_EDX,puVar8[1]);
    puVar9 = puVar8 + -4;
    puVar8[1] = 0x1665a8c8;
    *puVar8 = 0x20070;
    puVar8[-1] = unaff_ESI;
    puVar8[-2] = uVar5;
    puVar8[1] = 0xb0b13c;
    uVar5 = 0;
    do {
      uVar5 = uVar5 ^ *(uint *)puVar8[1];
      puVar8[1] = puVar8[1] + 4;
      *(short *)puVar8 = (short)*puVar8 + -1;
    } while ((short)*puVar8 != 0);
    puVar10 = puVar8 + -4;
    if (0xb01 < uVar5) {
      puVar8[-4] = 0;
      puVar8[-4] = puVar8[-4];
      pcVar3 = (code *)puVar8[-4];
      puVar8[-4] = 0xb0b209;
      uVar27 = (*pcVar3)();
      puVar10 = puVar9;
    }
    *(undefined **)((int)puVar10 + 0x18) = &DAT_00a1f719 + *(int *)((int)puVar10 + 0x18);
    *(int *)((int)puVar10 + 0x18) = *(int *)((int)puVar10 + 0x18) + 0xea8c3;
    return uVar27;
  }
  *(int *)((int)puVar6 + iVar1 + -4) = *(int *)((int)puVar6 + iVar1 + -4) + 0xa42e5e;
  *(int *)((int)puVar6 + iVar1 + -4) = *(int *)((int)puVar6 + iVar1 + -4) + 0xc70c3;
  return CONCAT44(uVar2,iVar4);
}

