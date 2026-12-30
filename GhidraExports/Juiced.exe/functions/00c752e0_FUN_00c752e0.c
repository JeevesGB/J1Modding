// FUN_00c752e0 at 00c752e0

/* WARNING: Instruction at (ram,0x00c75448) overlaps instruction at (ram,0x00c75447)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x00c75500) */
/* WARNING: Removing unreachable block (ram,0x00c75447) */
/* WARNING: Removing unreachable block (ram,0x00c75452) */

undefined4 FUN_00c752e0(int *param_1,int param_2,int *param_3,undefined4 param_4,int param_5)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint extraout_ECX;
  undefined4 *puVar7;
  int **ppiVar8;
  undefined1 *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  int *piVar13;
  uint unaff_ESI;
  undefined2 in_SS;
  undefined2 uVar14;
  byte bVar15;
  byte bVar16;
  byte in_AF;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte in_TF;
  byte bVar20;
  byte in_IF;
  byte bVar21;
  byte bVar22;
  byte in_NT;
  byte bVar23;
  byte in_AC;
  byte bVar24;
  byte in_VIF;
  byte bVar25;
  byte in_VIP;
  byte bVar26;
  byte in_ID;
  byte bVar27;
  undefined4 uStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 4;
  if (param_5 == 0) {
    uStack_10 = *(undefined4 *)(param_1[param_2] + 8);
    piStack_14 = param_3;
    piStack_18 = param_1;
    ppiVar8 = &piStack_1c;
    piStack_1c = (int *)0xc753ca;
    local_8 = FUN_00c734e2();
    puVar9 = (undefined1 *)((int)ppiVar8 + 0xc);
  }
  else {
    local_c = 0;
    uStack_10 = param_4;
    piStack_14 = *(int **)(param_1[param_2] + 4);
    piStack_18 = param_3;
    piStack_1c = param_1;
    puVar7 = &uStack_20;
    uStack_20 = 0xc75334;
    local_c = FUN_00c6b8bc();
    puVar9 = (undefined1 *)((int)puVar7 + 0xc);
    *(undefined4 *)((int)puVar7 + 0xc) = 0xc7533f;
    uVar3 = FUN_00c6b620();
    uVar3 = uVar3 & 0x80000001;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    if (uVar3 == 0) {
      *(undefined4 *)(puVar9 + -4) = local_c;
      *(undefined4 *)(puVar9 + -8) = *(undefined4 *)(param_1[param_2] + 8);
      *(undefined4 *)(puVar9 + -0xc) = 0xaf;
      *(undefined4 *)(puVar9 + -0x10) = 0xc7538d;
      local_8 = FUN_00c61c30();
    }
    else {
      *(undefined4 *)(puVar9 + -4) = *(undefined4 *)(param_1[param_2] + 8);
      *(undefined4 *)(puVar9 + -8) = local_c;
      *(undefined4 *)(puVar9 + -0xc) = 0xf9;
      *(undefined4 *)(puVar9 + -0x10) = 0xc7536a;
      local_8 = FUN_00c61c80();
    }
    param_1[*param_3] = local_8;
    *param_3 = *param_3 + 1;
  }
  *(int *)(param_1[param_2] + 8) = local_8;
  uVar6 = (*(int *)param_1[param_2] << 0x1e) >> 0x1e & 1;
  uVar3 = *(uint *)param_1[param_2];
  uVar4 = uVar3 & 0xfffffffc | uVar6;
  *(uint *)param_1[param_2] = uVar4;
  *(uint *)(puVar9 + -4) = uVar4;
  *(undefined2 *)(puVar9 + -8) = in_SS;
  uVar14 = *(undefined2 *)(puVar9 + -8);
  *(uint *)(puVar9 + -8) =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((int)uVar4 < 0) * 0x80 | (uint)(uVar4 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(uVar3 & 0xfc | uVar6) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar4 = *(uint *)(puVar9 + -8);
  bVar23 = (uVar4 & 0x4000) != 0;
  bVar22 = (uVar4 & 0x800) != 0;
  bVar21 = (uVar4 & 0x200) != 0;
  bVar20 = (uVar4 & 0x100) != 0;
  bVar19 = (uVar4 & 0x80) != 0;
  bVar18 = (uVar4 & 0x40) != 0;
  bVar17 = (uVar4 & 0x10) != 0;
  bVar16 = (uVar4 & 4) != 0;
  bVar15 = (uVar4 & 1) != 0;
  bVar27 = (uVar4 & 0x200000) != 0;
  bVar24 = (uVar4 & 0x40000) != 0;
  bVar26 = 0;
  bVar25 = 0;
  *(undefined4 *)(puVar9 + -4) = *(undefined4 *)(puVar9 + -4);
  *(undefined2 *)(puVar9 + -8) = uVar14;
  puVar10 = (uint *)(puVar9 + -0xc);
  *(undefined4 *)(puVar9 + -0xc) = 0xc75434;
  func_0x1717acd1();
  uVar3 = *puVar10;
  *puVar10 = (uint)(bVar23 & 1) * 0x4000 | (uint)(bVar22 & 1) * 0x800 |
             (uint)((uVar4 & 0x400) != 0) * 0x400 | (uint)(bVar21 & 1) * 0x200 |
             (uint)(bVar20 & 1) * 0x100 | (uint)(bVar19 & 1) * 0x80 | (uint)(bVar18 & 1) * 0x40 |
             (uint)(bVar17 & 1) * 0x10 | (uint)(bVar16 & 1) * 4 | (uint)(bVar15 & 1) |
             (uint)(bVar27 & 1) * 0x200000 | (uint)(bVar26 & 1) * 0x100000 |
             (uint)(bVar25 & 1) * 0x80000 | (uint)(bVar24 & 1) * 0x40000;
  uVar4 = extraout_ECX;
  if ((*puVar10 & 0x100) != 0) {
    uVar4 = 0x7be;
  }
  uVar6 = *puVar10;
  uVar5 = puVar10[1];
  puVar10[1] = (uint)((uVar6 & 0x4000) != 0) * 0x4000 | (uint)((uVar6 & 0x800) != 0) * 0x800 |
               (uint)((uVar6 & 0x400) != 0) * 0x400 | (uint)((uVar6 & 0x200) != 0) * 0x200 |
               (uint)((uVar6 & 0x100) != 0) * 0x100 | (uint)((uVar6 & 0x80) != 0) * 0x80 |
               (uint)((uVar6 & 0x40) != 0) * 0x40 | (uint)((uVar6 & 0x10) != 0) * 0x10 |
               (uint)((uVar6 & 4) != 0) * 4 | (uint)((uVar6 & 1) != 0) |
               (uint)((uVar6 & 0x200000) != 0) * 0x200000 | (uint)((uVar6 & 0x40000) != 0) * 0x40000
  ;
  *puVar10 = 0xea5860f4;
  puVar10[-1] = 0x10050;
  puVar10[-2] = (uint)&stack0xfffffffc;
  piVar13 = (int *)0xc7541c;
  *puVar10 = *puVar10 >> 0x10 | *puVar10 << 0x10;
  puVar10[-3] = uVar4;
  do {
    *puVar10 = *puVar10 + *piVar13;
    piVar13 = piVar13 + 1;
    puVar1 = puVar10 + -1;
    *(short *)puVar1 = (short)*puVar1 + -1;
  } while ((short)*puVar1 != 0);
  *(byte *)puVar10 = (byte)*puVar10 & 0xfe;
  uVar2 = *puVar10;
  *puVar10 = puVar10[1];
  uVar4 = puVar10[-2];
  puVar10[1] = uVar2;
  uVar6 = *puVar10;
  if ((uVar6 & 1) != 0) {
    *puVar10 = uVar5;
    *(short *)(puVar10 + -1) = (short)uVar3;
    uVar3 = puVar10[-1];
    puVar10[-1] = (uint)((uVar6 & 0x4000) != 0) * 0x4000 | (uint)((uVar6 & 0x800) != 0) * 0x800 |
                  (uint)((uVar6 & 0x400) != 0) * 0x400 | (uint)((uVar6 & 0x200) != 0) * 0x200 |
                  (uint)((uVar6 & 0x100) != 0) * 0x100 | (uint)((uVar6 & 0x80) != 0) * 0x80 |
                  (uint)((uVar6 & 0x40) != 0) * 0x40 | (uint)((uVar6 & 0x10) != 0) * 0x10 |
                  (uint)((uVar6 & 4) != 0) * 4 | 1 | (uint)((uVar6 & 0x200000) != 0) * 0x200000 |
                  (uint)((uVar6 & 0x40000) != 0) * 0x40000;
    uVar6 = puVar10[-1];
    bVar23 = (uVar6 & 0x4000) != 0;
    bVar22 = (uVar6 & 0x800) != 0;
    bVar21 = (uVar6 & 0x200) != 0;
    bVar20 = (uVar6 & 0x100) != 0;
    bVar19 = (uVar6 & 0x80) != 0;
    bVar18 = (uVar6 & 0x40) != 0;
    bVar17 = (uVar6 & 0x10) != 0;
    bVar16 = (uVar6 & 4) != 0;
    bVar15 = (uVar6 & 1) != 0;
    bVar27 = (uVar6 & 0x200000) != 0;
    bVar24 = (uVar6 & 0x40000) != 0;
    *puVar10 = *puVar10;
    *(short *)(puVar10 + -1) = (short)uVar3;
    bVar26 = 0;
    bVar25 = 0;
    puVar11 = puVar10 + -2;
    puVar10[-2] = 0xc754d5;
    func_0x1717ad72();
    uVar3 = *puVar11;
    *puVar11 = (uint)(bVar23 & 1) * 0x4000 | (uint)(bVar22 & 1) * 0x800 |
               (uint)((uVar6 & 0x400) != 0) * 0x400 | (uint)(bVar21 & 1) * 0x200 |
               (uint)(bVar20 & 1) * 0x100 | (uint)(bVar19 & 1) * 0x80 | (uint)(bVar18 & 1) * 0x40 |
               (uint)(bVar17 & 1) * 0x10 | (uint)(bVar16 & 1) * 4 | (uint)(bVar15 & 1) |
               (uint)(bVar27 & 1) * 0x200000 | (uint)(bVar26 & 1) * 0x100000 |
               (uint)(bVar25 & 1) * 0x80000 | (uint)(bVar24 & 1) * 0x40000;
    uVar6 = *puVar11;
    bVar23 = (uVar6 & 0x4000) != 0;
    bVar22 = (uVar6 & 0x800) != 0;
    bVar21 = (uVar6 & 0x200) != 0;
    bVar20 = (uVar6 & 0x100) != 0;
    bVar19 = (uVar6 & 0x80) != 0;
    bVar18 = (uVar6 & 0x40) != 0;
    bVar17 = (uVar6 & 0x10) != 0;
    bVar16 = (uVar6 & 4) != 0;
    bVar15 = (uVar6 & 1) != 0;
    bVar27 = (uVar6 & 0x200000) != 0;
    bVar24 = (uVar6 & 0x40000) != 0;
    bVar26 = 0;
    bVar25 = 0;
    puVar11[1] = puVar11[1];
    *(short *)puVar11 = (short)uVar3;
    puVar12 = puVar11 + -1;
    puVar11[-1] = 0xc754ed;
    func_0x1717ad8a();
    *puVar12 = (uint)(bVar23 & 1) * 0x4000 | (uint)(bVar22 & 1) * 0x800 |
               (uint)((uVar6 & 0x400) != 0) * 0x400 | (uint)(bVar21 & 1) * 0x200 |
               (uint)(bVar20 & 1) * 0x100 | (uint)(bVar19 & 1) * 0x80 | (uint)(bVar18 & 1) * 0x40 |
               (uint)(bVar17 & 1) * 0x10 | (uint)(bVar16 & 1) * 4 | (uint)(bVar15 & 1) |
               (uint)(bVar27 & 1) * 0x200000 | (uint)(bVar26 & 1) * 0x100000 |
               (uint)(bVar25 & 1) * 0x80000 | (uint)(bVar24 & 1) * 0x40000;
    uVar5 = puVar12[1];
    puVar12[1] = 0x43745bd;
    *puVar12 = 0x20066;
    puVar12[-1] = uVar4;
    puVar12[-2] = unaff_ESI;
    puVar12[1] = 0xc75488;
    uVar3 = 0;
    do {
      uVar3 = uVar3 ^ *(uint *)puVar12[1];
      puVar12[1] = puVar12[1] + 4;
      *(short *)puVar12 = (short)*puVar12 + -1;
    } while ((short)*puVar12 != 0);
    if (uVar3 < 0x1be) {
      puVar12[2] = puVar12[2] + 0xc108a6;
      puVar12[2] = puVar12[2] + 0x61bc3;
      return uVar5;
    }
    uVar5 = (*(code *)0x0)();
    return uVar5;
  }
  puVar10[1] = puVar10[1] + 0xb8c391;
  puVar10[1] = puVar10[1] + 0xe60c3;
  return uVar5;
}

