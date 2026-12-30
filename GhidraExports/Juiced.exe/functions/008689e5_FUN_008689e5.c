// FUN_008689e5 at 008689e5

/* WARNING: Instruction at (ram,0x00868a3a) overlaps instruction at (ram,0x00868a37)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00868a85) */
/* WARNING: Removing unreachable block (ram,0x00868a91) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_008689e5(void)

{
  char *pcVar1;
  undefined4 uVar2;
  uint unaff_EBX;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int unaff_EBP;
  uint unaff_ESI;
  undefined2 in_SS;
  byte bVar6;
  byte bVar7;
  byte in_AF;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte in_TF;
  byte bVar11;
  byte in_IF;
  byte bVar12;
  byte bVar13;
  byte in_NT;
  byte bVar14;
  byte in_AC;
  byte bVar15;
  byte in_VIF;
  byte bVar16;
  byte in_VIP;
  byte bVar17;
  byte in_ID;
  byte bVar18;
  uint uVar19;
  undefined4 uStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(unaff_EBP + -0x7be4);
  local_c = 0x868a02;
  uVar2 = FUN_00b7fd10();
  local_8 = 8;
  *(undefined4 *)(unaff_EBP + -0x7bdc) = uVar2;
  uVar3 = *(uint *)(unaff_EBP + -0x7bdc);
  if (uVar3 != 0) {
                    /* WARNING: Ignoring partial resolution of indirect */
    uVar19 = (uint)((POPCOUNT(uVar3 & 0xff) & 1U) == 0);
    local_c = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
              (uint)((int)uVar3 < 0) * 0x80 | (uint)(in_AF & 1) * 0x10 | uVar19 * 4 |
              (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
              (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    bVar6 = (in_NT & 1) != 0;
    bVar16 = 0;
    bVar7 = (in_IF & 1) != 0;
    bVar8 = (in_TF & 1) != 0;
    bVar9 = (int)uVar3 < 0 != 0;
    bVar15 = 0;
    bVar10 = (in_AF & 1) != 0;
    bVar11 = uVar19 != 0;
    bVar14 = 0;
    bVar12 = (in_ID & 1) != 0;
    bVar13 = (in_AC & 1) != 0;
    bVar18 = 0;
    bVar17 = 0;
                    /* WARNING: Ignoring partial resolution of indirect */
    local_c._0_2_ = in_SS;
    puVar4 = &uStack_10;
    uStack_10 = 0x868a5a;
    local_8 = uVar2;
    func_0x16d6e2f7();
    uVar3 = *puVar4;
    *puVar4 = (uint)(bVar6 & 1) * 0x4000 | (uint)(bVar16 & 1) * 0x800 | (uint)(bVar7 & 1) * 0x200 |
              (uint)(bVar8 & 1) * 0x100 | (uint)(bVar9 & 1) * 0x80 | (uint)(bVar15 & 1) * 0x40 |
              (uint)(bVar10 & 1) * 0x10 | (uint)(bVar11 & 1) * 4 | (uint)(bVar14 & 1) |
              (uint)(bVar12 & 1) * 0x200000 | (uint)(bVar18 & 1) * 0x100000 |
              (uint)(bVar17 & 1) * 0x80000 | (uint)(bVar13 & 1) * 0x40000;
    uVar19 = *puVar4;
    bVar14 = (uVar19 & 0x4000) != 0;
    bVar13 = (uVar19 & 0x800) != 0;
    bVar12 = (uVar19 & 0x200) != 0;
    bVar11 = (uVar19 & 0x100) != 0;
    bVar10 = (uVar19 & 0x80) != 0;
    bVar9 = (uVar19 & 0x40) != 0;
    bVar8 = (uVar19 & 0x10) != 0;
    bVar7 = (uVar19 & 4) != 0;
    bVar6 = (uVar19 & 1) != 0;
    bVar18 = (uVar19 & 0x200000) != 0;
    bVar15 = (uVar19 & 0x40000) != 0;
    bVar17 = 0;
    bVar16 = 0;
    puVar4[1] = puVar4[1];
    *(short *)puVar4 = (short)uVar3;
    puVar5 = puVar4 + -1;
    puVar4[-1] = 0x868a72;
    func_0x16d6e30f();
    *puVar5 = (uint)(bVar14 & 1) * 0x4000 | (uint)(bVar13 & 1) * 0x800 |
              (uint)((uVar19 & 0x400) != 0) * 0x400 | (uint)(bVar12 & 1) * 0x200 |
              (uint)(bVar11 & 1) * 0x100 | (uint)(bVar10 & 1) * 0x80 | (uint)(bVar9 & 1) * 0x40 |
              (uint)(bVar8 & 1) * 0x10 | (uint)(bVar7 & 1) * 4 | (uint)(bVar6 & 1) |
              (uint)(bVar18 & 1) * 0x200000 | (uint)(bVar17 & 1) * 0x100000 |
              (uint)(bVar16 & 1) * 0x80000 | (uint)(bVar15 & 1) * 0x40000;
    pcVar1 = (char *)puVar5[1];
    puVar5[1] = 0xb9c42372;
    *puVar5 = 0x20071;
    puVar5[-1] = unaff_EBX;
    puVar5[-2] = unaff_ESI;
    puVar5[1] = 0x868a10;
    uVar3 = 0;
    do {
      uVar3 = uVar3 ^ *(uint *)puVar5[1];
      puVar5[1] = puVar5[1] + 4;
      *(short *)puVar5 = (short)*puVar5 + -1;
    } while ((short)*puVar5 != 0);
    if (0x91e < uVar3) {
      *pcVar1 = *pcVar1 + (char)pcVar1;
    }
    puVar5[2] = (uint)(&DAT_0077f7dd + puVar5[2]);
    puVar5[2] = puVar5[2] + 0xec1c3;
    return;
  }
  return;
}

