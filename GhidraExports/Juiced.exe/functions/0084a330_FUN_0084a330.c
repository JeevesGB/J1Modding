// FUN_0084a330 at 0084a330

/* WARNING: Instruction at (ram,0x0084a383) overlaps instruction at (ram,0x0084a380)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0084a3d0) */
/* WARNING: Removing unreachable block (ram,0x0084a51f) */

uint FUN_0084a330(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar2;
  uint extraout_ECX;
  uint unaff_EBX;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint unaff_EDI;
  undefined2 in_SS;
  byte bVar8;
  byte in_AF;
  bool in_ZF;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte in_TF;
  byte bVar12;
  byte in_IF;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte in_NT;
  byte bVar16;
  byte in_AC;
  byte bVar17;
  byte in_VIF;
  byte bVar18;
  byte in_VIP;
  byte bVar19;
  byte in_ID;
  byte bVar20;
  undefined4 uStack_1c;
  undefined2 local_18;
  ushort uStack_16;
  uint uStack_14;
  undefined4 local_10;
  undefined4 local_8;
  
  if (!in_ZF) {
    local_8 = 4;
    local_10 = 0x84a4cd;
    uStack_14 = FUN_007b8de0();
    bVar14 = SBORROW4(uStack_14,param_2);
    uVar2 = uStack_14 - param_2;
    bVar10 = (int)uVar2 < 0;
    bVar9 = uVar2 == 0;
    bVar8 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
    local_10 = 0x1fbc;
    if (uStack_14 < param_2) {
      return uStack_14;
    }
    uStack_16 = (ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 | (ushort)(in_VIF & 1) * 8
                | (ushort)(in_AC & 1) * 4;
    bVar11 = (in_NT & 1) != 0;
    bVar12 = (in_IF & 1) != 0;
    bVar13 = (in_TF & 1) != 0;
    bVar15 = (in_AF & 1) != 0;
    bVar18 = 0;
    bVar16 = (in_ID & 1) != 0;
    bVar17 = (in_AC & 1) != 0;
    bVar20 = 0;
    bVar19 = 0;
    _local_18 = CONCAT22(uStack_16,in_SS);
    puVar6 = &uStack_1c;
    uStack_1c = 0x84a50c;
    func_0x16d4fda9();
    *puVar6 = (uint)(bVar11 & 1) * 0x4000 | (uint)(bVar14 & 1) * 0x800 | (uint)(bVar12 & 1) * 0x200
              | (uint)(bVar13 & 1) * 0x100 | (uint)(bVar10 & 1) * 0x80 | (uint)(bVar9 & 1) * 0x40 |
              (uint)(bVar15 & 1) * 0x10 | (uint)(bVar8 & 1) * 4 | (uint)(bVar18 & 1) |
              (uint)(bVar16 & 1) * 0x200000 | (uint)(bVar20 & 1) * 0x100000 |
              (uint)(bVar19 & 1) * 0x80000 | (uint)(bVar17 & 1) * 0x40000;
    uVar2 = extraout_ECX;
    if ((*puVar6 & 0x100) != 0) {
      uVar2 = 0x7be;
    }
    uVar3 = puVar6[1];
    puVar6[1] = 0x9333c653;
                    /* WARNING: Bad instruction - Truncating control flow here */
    *puVar6 = 0x10069;
    puVar6[-1] = (uint)&stack0xfffffffc;
    puVar7 = (undefined4 *)0x84a4c0;
    puVar1 = puVar6 + 1;
    *puVar1 = *puVar1 >> 0x18 | *puVar1 << 8;
    puVar6[-2] = uVar2;
    do {
      UNRECOVERED_JUMPTABLE = (code *)*puVar7;
      puVar6[1] = (uint)(UNRECOVERED_JUMPTABLE + puVar6[1]);
      puVar7 = puVar7 + 1;
      *(short *)puVar6 = (short)*puVar6 + -1;
    } while ((short)*puVar6 != 0);
    *(byte *)(puVar6 + 1) = (byte)puVar6[1] & 0xfe;
    puVar6[1] = puVar6[1] ^ 0xc0156;
    if ((int)puVar6[1] < 0xc0faf) {
      puVar6[2] = puVar6[2] + 0x7bac5c;
      puVar6[2] = puVar6[2] + 0x8d9c3;
      return uVar3;
    }
                    /* WARNING: Could not recover jumptable at 0x0084a574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)();
    return uVar2;
  }
  local_8 = 4;
  local_10 = 0x84a366;
  uStack_14 = FUN_007b8de0();
  bVar14 = SBORROW4(uStack_14,param_2);
  uVar2 = uStack_14 - param_2;
  bVar10 = (int)uVar2 < 0;
  bVar9 = uVar2 == 0;
  bVar8 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
  local_10 = 0x3c73;
  if (uStack_14 < param_2) {
    return uStack_14;
  }
  uStack_16 = (ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 | (ushort)(in_VIF & 1) * 8 |
              (ushort)(in_AC & 1) * 4;
  bVar11 = (in_NT & 1) != 0;
  bVar12 = (in_IF & 1) != 0;
  bVar13 = (in_TF & 1) != 0;
  bVar15 = (in_AF & 1) != 0;
  bVar18 = 0;
  bVar16 = (in_ID & 1) != 0;
  bVar17 = (in_AC & 1) != 0;
  bVar20 = 0;
  bVar19 = 0;
  _local_18 = CONCAT22(uStack_16,in_SS);
  puVar4 = &uStack_1c;
  uStack_1c = 0x84a3a5;
  func_0x16d4fc42();
  uVar2 = *puVar4;
  *puVar4 = (uint)(bVar11 & 1) * 0x4000 | (uint)(bVar14 & 1) * 0x800 | (uint)(bVar12 & 1) * 0x200 |
            (uint)(bVar13 & 1) * 0x100 | (uint)(bVar10 & 1) * 0x80 | (uint)(bVar9 & 1) * 0x40 |
            (uint)(bVar15 & 1) * 0x10 | (uint)(bVar8 & 1) * 4 | (uint)(bVar18 & 1) |
            (uint)(bVar16 & 1) * 0x200000 | (uint)(bVar20 & 1) * 0x100000 |
            (uint)(bVar19 & 1) * 0x80000 | (uint)(bVar17 & 1) * 0x40000;
  uVar3 = *puVar4;
  bVar16 = (uVar3 & 0x4000) != 0;
  bVar15 = (uVar3 & 0x800) != 0;
  bVar13 = (uVar3 & 0x200) != 0;
  bVar12 = (uVar3 & 0x100) != 0;
  bVar11 = (uVar3 & 0x80) != 0;
  bVar14 = (uVar3 & 0x40) != 0;
  bVar10 = (uVar3 & 0x10) != 0;
  bVar9 = (uVar3 & 4) != 0;
  bVar8 = (uVar3 & 1) != 0;
  bVar20 = (uVar3 & 0x200000) != 0;
  bVar17 = (uVar3 & 0x40000) != 0;
  bVar19 = 0;
  bVar18 = 0;
  puVar4[1] = puVar4[1];
  *(short *)puVar4 = (short)uVar2;
  puVar5 = puVar4 + -1;
  puVar4[-1] = 0x84a3bd;
  func_0x16d4fc5a();
  *puVar5 = (uint)(bVar16 & 1) * 0x4000 | (uint)(bVar15 & 1) * 0x800 |
            (uint)((uVar3 & 0x400) != 0) * 0x400 | (uint)(bVar13 & 1) * 0x200 |
            (uint)(bVar12 & 1) * 0x100 | (uint)(bVar11 & 1) * 0x80 | (uint)(bVar14 & 1) * 0x40 |
            (uint)(bVar10 & 1) * 0x10 | (uint)(bVar9 & 1) * 4 | (uint)(bVar8 & 1) |
            (uint)(bVar20 & 1) * 0x200000 | (uint)(bVar19 & 1) * 0x100000 |
            (uint)(bVar18 & 1) * 0x80000 | (uint)(bVar17 & 1) * 0x40000;
  uVar2 = puVar5[1];
  puVar5[1] = 0x91e44a2a;
  *puVar5 = 0x20036;
  puVar5[-1] = unaff_EBX;
  puVar5[-2] = unaff_EDI;
  puVar5[1] = 0x84a358;
  uVar3 = 0;
  do {
    uVar3 = uVar3 ^ *(uint *)puVar5[1];
    puVar5[1] = puVar5[1] + 4;
    *(short *)puVar5 = (short)*puVar5 + -1;
  } while ((short)*puVar5 != 0);
  if ((int)(uVar3 ^ 0xdc60a) < 0xdca81) {
    puVar5[2] = (uint)(&DAT_00822ba5 + puVar5[2]);
    puVar5[2] = puVar5[2] + 0x23dc3;
    return uVar2;
  }
  return uVar2;
}

