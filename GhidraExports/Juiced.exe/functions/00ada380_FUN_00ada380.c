// FUN_00ada380 at 00ada380

/* WARNING: Instruction at (ram,0x00ada3c0) overlaps instruction at (ram,0x00ada3bd)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00ada540) */
/* WARNING: Removing unreachable block (ram,0x00ada54c) */
/* WARNING: Removing unreachable block (ram,0x00ada589) */
/* WARNING: Removing unreachable block (ram,0x00ada58f) */

undefined4 FUN_00ada380(undefined4 param_1,int param_2)

{
  code *pcVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  uint extraout_EDX;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined2 in_SS;
  byte bVar7;
  byte bVar8;
  byte in_AF;
  byte bVar9;
  bool in_ZF;
  byte bVar10;
  char in_SF;
  byte bVar11;
  byte in_TF;
  byte bVar12;
  byte in_IF;
  byte bVar13;
  char in_OF;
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
  uint uVar20;
  undefined4 uStack_60;
  undefined2 local_5c;
  ushort uStack_5a;
  undefined4 local_54;
  undefined4 local_8;
  
  if (in_ZF || in_OF != in_SF) {
    local_8 = 0x48;
    if (param_2 == 0) {
      return in_EAX;
    }
    return in_EAX;
  }
  local_8 = 0x48;
  local_54 = 0x3e9e;
  if (param_2 == 0) {
    bVar7 = (in_NT & 1) != 0;
    bVar17 = 0;
    bVar8 = (in_IF & 1) != 0;
    bVar9 = (in_TF & 1) != 0;
    bVar16 = 0;
    bVar10 = 1;
    bVar11 = (in_AF & 1) != 0;
    bVar12 = 1;
    bVar15 = 0;
    bVar13 = (in_ID & 1) != 0;
    bVar14 = (in_AC & 1) != 0;
    bVar19 = 0;
    bVar18 = 0;
    _local_5c = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                         (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
    puVar4 = &uStack_60;
    uStack_60 = 0xada515;
    func_0x16fdfdb2();
    uVar3 = *puVar4;
    *puVar4 = (uint)(bVar7 & 1) * 0x4000 | (uint)(bVar17 & 1) * 0x800 | (uint)(bVar8 & 1) * 0x200 |
              (uint)(bVar9 & 1) * 0x100 | (uint)(bVar16 & 1) * 0x80 | (uint)(bVar10 & 1) * 0x40 |
              (uint)(bVar11 & 1) * 0x10 | (uint)(bVar12 & 1) * 4 | (uint)(bVar15 & 1) |
              (uint)(bVar13 & 1) * 0x200000 | (uint)(bVar19 & 1) * 0x100000 |
              (uint)(bVar18 & 1) * 0x80000 | (uint)(bVar14 & 1) * 0x40000;
    uVar20 = *puVar4;
    bVar15 = (uVar20 & 0x4000) != 0;
    bVar14 = (uVar20 & 0x800) != 0;
    bVar13 = (uVar20 & 0x200) != 0;
    bVar12 = (uVar20 & 0x100) != 0;
    bVar11 = (uVar20 & 0x80) != 0;
    bVar10 = (uVar20 & 0x40) != 0;
    bVar9 = (uVar20 & 0x10) != 0;
    bVar8 = (uVar20 & 4) != 0;
    bVar7 = (uVar20 & 1) != 0;
    bVar19 = (uVar20 & 0x200000) != 0;
    bVar16 = (uVar20 & 0x40000) != 0;
    bVar18 = 0;
    bVar17 = 0;
    puVar4[1] = puVar4[1];
    *(short *)puVar4 = (short)uVar3;
    puVar5 = puVar4 + -1;
    puVar4[-1] = 0xada52d;
    func_0x16fdfdca();
    *puVar5 = (uint)(bVar15 & 1) * 0x4000 | (uint)(bVar14 & 1) * 0x800 |
              (uint)((uVar20 & 0x400) != 0) * 0x400 | (uint)(bVar13 & 1) * 0x200 |
              (uint)(bVar12 & 1) * 0x100 | (uint)(bVar11 & 1) * 0x80 | (uint)(bVar10 & 1) * 0x40 |
              (uint)(bVar9 & 1) * 0x10 | (uint)(bVar8 & 1) * 4 | (uint)(bVar7 & 1) |
              (uint)(bVar19 & 1) * 0x200000 | (uint)(bVar18 & 1) * 0x100000 |
              (uint)(bVar17 & 1) * 0x80000 | (uint)(bVar16 & 1) * 0x40000;
    uVar2 = puVar5[1];
    puVar6 = puVar5 + -4;
    puVar5[1] = 0xae2e3de3;
    *puVar5 = 0x20058;
    puVar5[-1] = extraout_EDX;
    puVar5[-2] = (uint)&stack0xfffffffc;
    puVar5[1] = 0xada4c8;
    uVar3 = 0;
    do {
      uVar3 = uVar3 ^ *(uint *)puVar5[1];
      puVar5[1] = puVar5[1] + 4;
      *(short *)puVar5 = (short)*puVar5 + -1;
    } while ((short)*puVar5 != 0);
    if (uVar3 != 0xe13) {
      if (*(int *)((int)puVar5 + 6) != 8) {
        pcVar1 = (code *)swi(3);
        uVar2 = (*pcVar1)();
        return uVar2;
      }
      puVar6 = (uint *)((int)puVar5 + -0x11);
    }
    *(undefined **)((int)puVar6 + 0x18) = &DAT_009fc32e + *(int *)((int)puVar6 + 0x18);
    *(int *)((int)puVar6 + 0x18) = *(int *)((int)puVar6 + 0x18) + 0xda4c3;
    return uVar2;
  }
  return in_EAX;
}

