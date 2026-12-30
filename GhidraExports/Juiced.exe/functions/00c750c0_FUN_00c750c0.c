// FUN_00c750c0 at 00c750c0

/* WARNING: Instruction at (ram,0x00c75293) overlaps instruction at (ram,0x00c75290)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00c75227) */

uint FUN_00c750c0(int *param_1,int param_2,int *param_3,undefined4 param_4,int param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int **ppiVar6;
  undefined1 *puVar7;
  uint *puVar8;
  uint unaff_EDI;
  int *piVar9;
  undefined2 in_SS;
  undefined2 uVar10;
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
  undefined4 uStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 4;
  if (param_5 == 0) {
    uStack_10 = *(undefined4 *)(param_1[param_2] + 4);
    piStack_14 = param_3;
    piStack_18 = param_1;
    ppiVar6 = &piStack_1c;
    piStack_1c = (int *)0xc751aa;
    local_8 = FUN_00c734e2();
    puVar7 = (undefined1 *)((int)ppiVar6 + 0xc);
  }
  else {
    local_c = 0;
    uStack_10 = param_4;
    piStack_14 = *(int **)(param_1[param_2] + 4);
    piStack_18 = param_3;
    piStack_1c = param_1;
    puVar5 = &uStack_20;
    uStack_20 = 0xc75114;
    local_c = FUN_00c6b8bc();
    puVar7 = (undefined1 *)((int)puVar5 + 0xc);
    *(undefined4 *)((int)puVar5 + 0xc) = 0xc7511f;
    uVar2 = FUN_00c6b620();
    uVar2 = uVar2 & 0x80000001;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
    }
    if (uVar2 == 0) {
      *(undefined4 *)(puVar7 + -4) = local_c;
      *(undefined4 *)(puVar7 + -8) = *(undefined4 *)(param_1[param_2] + 4);
      *(undefined4 *)(puVar7 + -0xc) = 0xaf;
      *(undefined4 *)(puVar7 + -0x10) = 0xc7516d;
      local_8 = FUN_00c61c30();
    }
    else {
      *(undefined4 *)(puVar7 + -4) = *(undefined4 *)(param_1[param_2] + 4);
      *(undefined4 *)(puVar7 + -8) = local_c;
      *(undefined4 *)(puVar7 + -0xc) = 0xf9;
      *(undefined4 *)(puVar7 + -0x10) = 0xc7514a;
      local_8 = FUN_00c61c80();
    }
    param_1[*param_3] = local_8;
    *param_3 = *param_3 + 1;
  }
  *(int *)(param_1[param_2] + 4) = local_8;
  uVar4 = (*(int *)param_1[param_2] << 0x1e) >> 0x1e & 2;
  uVar2 = *(uint *)param_1[param_2];
  uVar3 = uVar2 & 0xfffffffc | uVar4;
  *(uint *)param_1[param_2] = uVar3;
  *(uint *)(puVar7 + -4) = uVar3;
  *(undefined2 *)(puVar7 + -8) = in_SS;
  uVar10 = *(undefined2 *)(puVar7 + -8);
  *(uint *)(puVar7 + -8) =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((int)uVar3 < 0) * 0x80 | (uint)(uVar3 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(uVar2 & 0xfc | uVar4) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar2 = *(uint *)(puVar7 + -8);
  bVar19 = (uVar2 & 0x4000) != 0;
  bVar18 = (uVar2 & 0x800) != 0;
  bVar17 = (uVar2 & 0x200) != 0;
  bVar16 = (uVar2 & 0x100) != 0;
  bVar15 = (uVar2 & 0x80) != 0;
  bVar14 = (uVar2 & 0x40) != 0;
  bVar13 = (uVar2 & 0x10) != 0;
  bVar12 = (uVar2 & 4) != 0;
  bVar11 = (uVar2 & 1) != 0;
  bVar23 = (uVar2 & 0x200000) != 0;
  bVar20 = (uVar2 & 0x40000) != 0;
  bVar22 = 0;
  bVar21 = 0;
  *(undefined4 *)(puVar7 + -4) = *(undefined4 *)(puVar7 + -4);
  *(undefined2 *)(puVar7 + -8) = uVar10;
  puVar8 = (uint *)(puVar7 + -0xc);
  *(undefined4 *)(puVar7 + -0xc) = 0xc75214;
  func_0x1717aab1();
  *puVar8 = (uint)(bVar19 & 1) * 0x4000 | (uint)(bVar18 & 1) * 0x800 |
            (uint)((uVar2 & 0x400) != 0) * 0x400 | (uint)(bVar17 & 1) * 0x200 |
            (uint)(bVar16 & 1) * 0x100 | (uint)(bVar15 & 1) * 0x80 | (uint)(bVar14 & 1) * 0x40 |
            (uint)(bVar13 & 1) * 0x10 | (uint)(bVar12 & 1) * 4 | (uint)(bVar11 & 1) |
            (uint)(bVar23 & 1) * 0x200000 | (uint)(bVar22 & 1) * 0x100000 |
            (uint)(bVar21 & 1) * 0x80000 | (uint)(bVar20 & 1) * 0x40000;
  uVar3 = *puVar8;
  uVar2 = puVar8[1];
  puVar8[1] = (uint)((uVar3 & 0x4000) != 0) * 0x4000 | (uint)((uVar3 & 0x800) != 0) * 0x800 |
              (uint)((uVar3 & 0x400) != 0) * 0x400 | (uint)((uVar3 & 0x200) != 0) * 0x200 |
              (uint)((uVar3 & 0x100) != 0) * 0x100 | (uint)((uVar3 & 0x80) != 0) * 0x80 |
              (uint)((uVar3 & 0x40) != 0) * 0x40 | (uint)((uVar3 & 0x10) != 0) * 0x10 |
              (uint)((uVar3 & 4) != 0) * 4 | (uint)((uVar3 & 1) != 0) |
              (uint)((uVar3 & 0x200000) != 0) * 0x200000 | (uint)((uVar3 & 0x40000) != 0) * 0x40000;
  *puVar8 = 0xa5b41799;
  puVar8[-1] = 0x2c;
  puVar8[-2] = unaff_EDI;
  piVar9 = (int *)0xc751fc;
  *puVar8 = *puVar8 >> 0x10 | *puVar8 << 0x10;
  puVar8[-3] = uVar2;
  do {
    *puVar8 = *puVar8 + *piVar9;
    piVar9 = piVar9 + 1;
    puVar1 = puVar8 + -1;
    *(short *)puVar1 = (short)*puVar1 + -1;
  } while ((short)*puVar1 != 0);
  *(byte *)puVar8 = (byte)*puVar8 | 1;
  uVar2 = *puVar8;
  *puVar8 = puVar8[1];
  puVar8[1] = uVar2;
  if ((*puVar8 & 1) != 0 || (*puVar8 & 0x40) != 0) {
    puVar8[1] = (uint)(&DAT_00c19b94 + puVar8[1]);
    puVar8[1] = puVar8[1] + 0x581c3;
    return puVar8[-3];
  }
  puVar8[1] = (uint)(&DAT_00c3d77f + puVar8[1]);
  puVar8[1] = puVar8[1] + 0x345c3;
  return puVar8[-3];
}

