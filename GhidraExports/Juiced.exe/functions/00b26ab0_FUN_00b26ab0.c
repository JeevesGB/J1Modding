// FUN_00b26ab0 at 00b26ab0

/* WARNING: Instruction at (ram,0x00b26b07) overlaps instruction at (ram,0x00b26b04)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00b26b54) */

void FUN_00b26ab0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 uint *param_5)

{
  code *pcVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint unaff_ESI;
  uint uVar5;
  uint uVar6;
  undefined2 in_SS;
  byte bVar7;
  byte in_AF;
  bool in_ZF;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte in_TF;
  byte bVar11;
  byte in_IF;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte in_NT;
  byte bVar15;
  byte in_AC;
  byte bVar16;
  byte in_VIF;
  byte bVar17;
  byte in_VIP;
  byte bVar18;
  byte in_ID;
  byte bVar19;
  undefined4 uStack_1c;
  undefined2 local_18;
  ushort uStack_16;
  uint *puStack_14;
  
  if (in_ZF) {
    if (param_3 <= *param_5) {
      return;
    }
    return;
  }
  uVar5 = *param_5;
  bVar13 = SBORROW4(uVar5,param_3);
  uVar6 = uVar5 - param_3;
  bVar9 = (int)uVar6 < 0;
  bVar8 = uVar6 == 0;
  bVar7 = (POPCOUNT(uVar6 & 0xff) & 1U) == 0;
  if (param_3 <= uVar5) {
    bVar10 = (in_NT & 1) != 0;
    bVar11 = (in_IF & 1) != 0;
    bVar12 = (in_TF & 1) != 0;
    bVar14 = (in_AF & 1) != 0;
    bVar17 = 0;
    bVar15 = (in_ID & 1) != 0;
    bVar16 = (in_AC & 1) != 0;
    bVar19 = 0;
    bVar18 = 0;
    puStack_14 = param_5;
    _local_18 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                         (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
    puVar2 = &uStack_1c;
    uStack_1c = 0xb26b29;
    func_0x1702c3c6();
    uVar5 = *puVar2;
    *puVar2 = (uint)(bVar10 & 1) * 0x4000 | (uint)(bVar13 & 1) * 0x800 | (uint)(bVar11 & 1) * 0x200
              | (uint)(bVar12 & 1) * 0x100 | (uint)(bVar9 & 1) * 0x80 | (uint)(bVar8 & 1) * 0x40 |
              (uint)(bVar14 & 1) * 0x10 | (uint)(bVar7 & 1) * 4 | (uint)(bVar17 & 1) |
              (uint)(bVar15 & 1) * 0x200000 | (uint)(bVar19 & 1) * 0x100000 |
              (uint)(bVar18 & 1) * 0x80000 | (uint)(bVar16 & 1) * 0x40000;
    uVar6 = *puVar2;
    bVar15 = (uVar6 & 0x4000) != 0;
    bVar14 = (uVar6 & 0x800) != 0;
    bVar12 = (uVar6 & 0x200) != 0;
    bVar11 = (uVar6 & 0x100) != 0;
    bVar10 = (uVar6 & 0x80) != 0;
    bVar13 = (uVar6 & 0x40) != 0;
    bVar9 = (uVar6 & 0x10) != 0;
    bVar8 = (uVar6 & 4) != 0;
    bVar7 = (uVar6 & 1) != 0;
    bVar19 = (uVar6 & 0x200000) != 0;
    bVar16 = (uVar6 & 0x40000) != 0;
    bVar18 = 0;
    bVar17 = 0;
    puVar2[1] = puVar2[1];
    *(short *)puVar2 = (short)uVar5;
    puVar3 = puVar2 + -1;
    puVar2[-1] = 0xb26b41;
    func_0x1702c3de();
    *puVar3 = (uint)(bVar15 & 1) * 0x4000 | (uint)(bVar14 & 1) * 0x800 |
              (uint)((uVar6 & 0x400) != 0) * 0x400 | (uint)(bVar12 & 1) * 0x200 |
              (uint)(bVar11 & 1) * 0x100 | (uint)(bVar10 & 1) * 0x80 | (uint)(bVar13 & 1) * 0x40 |
              (uint)(bVar9 & 1) * 0x10 | (uint)(bVar8 & 1) * 4 | (uint)(bVar7 & 1) |
              (uint)(bVar19 & 1) * 0x200000 | (uint)(bVar18 & 1) * 0x100000 |
              (uint)(bVar17 & 1) * 0x80000 | (uint)(bVar16 & 1) * 0x40000;
    puVar4 = puVar3 + -6;
    puVar3[1] = 0x62eedbf5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    *puVar3 = 0x20070;
    puVar3[-1] = unaff_ESI;
    puVar3[-2] = (uint)&stack0xfffffffc;
    puVar3[1] = 0xb26adc;
    uVar5 = 0;
    do {
      uVar5 = uVar5 ^ *(uint *)puVar3[1];
      puVar3[1] = puVar3[1] + 4;
      *(short *)puVar3 = (short)*puVar3 + -1;
    } while ((short)*puVar3 != 0);
    if (uVar5 != 0x194) {
      if (*(int *)((int)puVar3 + -2) != 0x30) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      puVar4 = (uint *)((int)puVar3 + -0x19);
    }
    *(int *)((int)puVar4 + 0x20) = *(int *)((int)puVar4 + 0x20) + 0xa3fbbb;
    *(int *)((int)puVar4 + 0x20) = *(int *)((int)puVar4 + 0x20) + 0xe3dc3;
    return;
  }
  return;
}

