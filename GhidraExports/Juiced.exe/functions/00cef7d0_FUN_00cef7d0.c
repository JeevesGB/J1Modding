// FUN_00cef7d0 at 00cef7d0

/* WARNING: Instruction at (ram,0x00cef8c3) overlaps instruction at (ram,0x00cef8c0)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00cef90e) */
/* WARNING: Removing unreachable block (ram,0x00cef932) */
/* WARNING: Removing unreachable block (ram,0x00cefabb) */
/* WARNING: Removing unreachable block (ram,0x00cefad8) */
/* WARNING: Removing unreachable block (ram,0x00cefad9) */

int FUN_00cef7d0(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint unaff_EBX;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint unaff_EDI;
  undefined2 in_SS;
  undefined2 uVar10;
  undefined4 *unaff_FS_OFFSET;
  bool in_CF;
  byte bVar11;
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
  uint uVar24;
  undefined4 uStack_88;
  undefined1 *local_84;
  undefined4 local_80;
  undefined1 auStack_64 [68];
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  if (!in_CF) {
    puStack_c = &DAT_00dcad15;
    local_10 = *unaff_FS_OFFSET;
    *unaff_FS_OFFSET = &local_10;
    local_14 = 0x68;
    local_8 = 0;
    local_80 = 0;
    local_84 = (undefined1 *)0xcef9ed;
    FUN_00932cc0();
    local_8 = CONCAT31(local_8._1_3_,1);
    local_80 = param_1;
    local_84 = auStack_64;
    puVar8 = &uStack_88;
    uStack_88 = 0xcefa26;
    piVar3 = (int *)FUN_00cd45c0();
    iVar2 = *piVar3;
    local_20 = iVar2;
    local_1c = piVar3[1];
    local_18 = piVar3[2];
    local_14 = 0;
    *(int *)((int)puVar8 + -4) = piVar3[1];
    *(undefined4 *)((int)puVar8 + -4) = 0x3f27;
    if (iVar2 == 6) {
      *(undefined4 *)((int)puVar8 + -8) = 6;
      *(undefined2 *)((int)puVar8 + -0xc) = in_SS;
      uVar10 = *(undefined2 *)((int)puVar8 + -0xc);
      *(uint *)((int)puVar8 + -0xc) =
           (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40
           | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
           (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
           (uint)(in_AC & 1) * 0x40000;
      uVar4 = *(uint *)((int)puVar8 + -0xc);
      bVar19 = (uVar4 & 0x4000) != 0;
      bVar18 = (uVar4 & 0x800) != 0;
      bVar17 = (uVar4 & 0x200) != 0;
      bVar16 = (uVar4 & 0x100) != 0;
      bVar15 = (uVar4 & 0x80) != 0;
      bVar14 = (uVar4 & 0x40) != 0;
      bVar13 = (uVar4 & 0x10) != 0;
      bVar12 = (uVar4 & 4) != 0;
      bVar11 = (uVar4 & 1) != 0;
      bVar23 = (uVar4 & 0x200000) != 0;
      bVar20 = (uVar4 & 0x40000) != 0;
      bVar22 = 0;
      bVar21 = 0;
      *(undefined4 *)((int)puVar8 + -8) = *(undefined4 *)((int)puVar8 + -8);
      *(undefined2 *)((int)puVar8 + -0xc) = uVar10;
      puVar9 = (uint *)((int)puVar8 + -0x10);
      *(undefined4 *)((int)puVar8 + -0x10) = 0xcefaa8;
      func_0x171f5345();
      *puVar9 = (uint)(bVar19 & 1) * 0x4000 | (uint)(bVar18 & 1) * 0x800 |
                (uint)((uVar4 & 0x400) != 0) * 0x400 | (uint)(bVar17 & 1) * 0x200 |
                (uint)(bVar16 & 1) * 0x100 | (uint)(bVar15 & 1) * 0x80 | (uint)(bVar14 & 1) * 0x40 |
                (uint)(bVar13 & 1) * 0x10 | (uint)(bVar12 & 1) * 4 | (uint)(bVar11 & 1) |
                (uint)(bVar23 & 1) * 0x200000 | (uint)(bVar22 & 1) * 0x100000 |
                (uint)(bVar21 & 1) * 0x80000 | (uint)(bVar20 & 1) * 0x40000;
      iVar2 = puVar9[1];
      puVar9[1] = 0xe548a404;
      *puVar9 = 0x43;
      puVar9[-1] = (uint)&stack0xfffffffc;
      piVar3 = (int *)0xcefa5c;
      puVar1 = puVar9 + 1;
      *puVar1 = *puVar1 >> 0x18 | *puVar1 << 8;
      puVar9[-2] = unaff_EDI;
      do {
        puVar9[1] = puVar9[1] + *piVar3;
        piVar3 = piVar3 + 1;
        *(short *)puVar9 = (short)*puVar9 + -1;
      } while ((short)*puVar9 != 0);
      *(byte *)(puVar9 + 1) = (byte)puVar9[1] | 1;
      puVar9[2] = (uint)(&DAT_00c23c4f + puVar9[2]);
      puVar9[2] = puVar9[2] + 0xc7fc3;
      return iVar2;
    }
    *(int *)((int)puVar8 + -4) = *(int *)((int)puVar8 + -4) + 0xc17e3a;
    *(int *)((int)puVar8 + -4) = *(int *)((int)puVar8 + -4) + 0xd3dc3;
    return iVar2;
  }
  puStack_c = &DAT_00dcad15;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0x68;
  local_8 = 0;
  local_80 = 0;
  local_84 = (undefined1 *)0xcef829;
  FUN_00932cc0();
  local_8 = CONCAT31(local_8._1_3_,1);
  local_80 = param_1;
  local_84 = auStack_64;
  puVar5 = &uStack_88;
  uStack_88 = 0xcef862;
  piVar3 = (int *)FUN_00cd45c0();
  iVar2 = *piVar3;
  local_20 = iVar2;
  local_1c = piVar3[1];
  local_18 = piVar3[2];
  local_14 = 0;
  *(uint *)((int)puVar5 + -4) = unaff_EDI;
  *(undefined4 *)((int)puVar5 + -4) = 0x26b9;
  if (iVar2 == 6) {
    *(undefined4 *)((int)puVar5 + -8) = 6;
    *(undefined2 *)((int)puVar5 + -0xc) = in_SS;
    uVar10 = *(undefined2 *)((int)puVar5 + -0xc);
    *(uint *)((int)puVar5 + -0xc) =
         (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40 |
         (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000
         | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    uVar24 = *(uint *)((int)puVar5 + -0xc);
    bVar19 = (uVar24 & 0x4000) != 0;
    bVar18 = (uVar24 & 0x800) != 0;
    bVar17 = (uVar24 & 0x200) != 0;
    bVar16 = (uVar24 & 0x100) != 0;
    bVar15 = (uVar24 & 0x80) != 0;
    bVar14 = (uVar24 & 0x40) != 0;
    bVar13 = (uVar24 & 0x10) != 0;
    bVar12 = (uVar24 & 4) != 0;
    bVar11 = (uVar24 & 1) != 0;
    bVar23 = (uVar24 & 0x200000) != 0;
    bVar20 = (uVar24 & 0x40000) != 0;
    bVar22 = 0;
    bVar21 = 0;
    *(undefined4 *)((int)puVar5 + -8) = *(undefined4 *)((int)puVar5 + -8);
    *(undefined2 *)((int)puVar5 + -0xc) = uVar10;
    puVar6 = (uint *)((int)puVar5 + -0x10);
    *(undefined4 *)((int)puVar5 + -0x10) = 0xcef8e3;
    func_0x171f5180();
    uVar4 = *puVar6;
    *puVar6 = (uint)(bVar19 & 1) * 0x4000 | (uint)(bVar18 & 1) * 0x800 |
              (uint)((uVar24 & 0x400) != 0) * 0x400 | (uint)(bVar17 & 1) * 0x200 |
              (uint)(bVar16 & 1) * 0x100 | (uint)(bVar15 & 1) * 0x80 | (uint)(bVar14 & 1) * 0x40 |
              (uint)(bVar13 & 1) * 0x10 | (uint)(bVar12 & 1) * 4 | (uint)(bVar11 & 1) |
              (uint)(bVar23 & 1) * 0x200000 | (uint)(bVar22 & 1) * 0x100000 |
              (uint)(bVar21 & 1) * 0x80000 | (uint)(bVar20 & 1) * 0x40000;
    uVar24 = *puVar6;
    bVar19 = (uVar24 & 0x4000) != 0;
    bVar18 = (uVar24 & 0x800) != 0;
    bVar17 = (uVar24 & 0x200) != 0;
    bVar16 = (uVar24 & 0x100) != 0;
    bVar15 = (uVar24 & 0x80) != 0;
    bVar14 = (uVar24 & 0x40) != 0;
    bVar13 = (uVar24 & 0x10) != 0;
    bVar12 = (uVar24 & 4) != 0;
    bVar11 = (uVar24 & 1) != 0;
    bVar23 = (uVar24 & 0x200000) != 0;
    bVar20 = (uVar24 & 0x40000) != 0;
    bVar22 = 0;
    bVar21 = 0;
    puVar6[1] = puVar6[1];
    *(short *)puVar6 = (short)uVar4;
    puVar7 = puVar6 + -1;
    puVar6[-1] = 0xcef8fb;
    func_0x171f5198();
    *puVar7 = (uint)(bVar19 & 1) * 0x4000 | (uint)(bVar18 & 1) * 0x800 |
              (uint)((uVar24 & 0x400) != 0) * 0x400 | (uint)(bVar17 & 1) * 0x200 |
              (uint)(bVar16 & 1) * 0x100 | (uint)(bVar15 & 1) * 0x80 | (uint)(bVar14 & 1) * 0x40 |
              (uint)(bVar13 & 1) * 0x10 | (uint)(bVar12 & 1) * 4 | (uint)(bVar11 & 1) |
              (uint)(bVar23 & 1) * 0x200000 | (uint)(bVar22 & 1) * 0x100000 |
              (uint)(bVar21 & 1) * 0x80000 | (uint)(bVar20 & 1) * 0x40000;
    iVar2 = puVar7[1];
    puVar7[1] = 0x167cca2b;
    *puVar7 = 0x2007b;
    puVar7[-1] = unaff_EBX;
    puVar7[-2] = (uint)&stack0xfffffffc;
    puVar7[1] = 0xcef898;
    uVar4 = 0;
    do {
      uVar4 = uVar4 ^ *(uint *)puVar7[1];
      puVar7[1] = puVar7[1] + 4;
      *(short *)puVar7 = (short)*puVar7 + -1;
    } while ((short)*puVar7 != 0);
    if ((uVar4 ^ 0xb34a2) < 0xb3b62) {
      puVar7[2] = (uint)(&DAT_00c677bd + puVar7[2]);
      puVar7[2] = puVar7[2] + 0x85cc3;
      return iVar2;
    }
    return iVar2;
  }
  *(int *)((int)puVar5 + -4) = *(int *)((int)puVar5 + -4) + 0xcbdd09;
  *(int *)((int)puVar5 + -4) = *(int *)((int)puVar5 + -4) + 0x2f5c3;
  return iVar2;
}

