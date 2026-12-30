// FUN_007bbccc at 007bbccc

/* WARNING: Instruction at (ram,0x007beacf) overlaps instruction at (ram,0x007beacc)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x007be837) */
/* WARNING: Removing unreachable block (ram,0x007be31b) */
/* WARNING: Removing unreachable block (ram,0x007bdd8f) */
/* WARNING: Removing unreachable block (ram,0x007bd802) */
/* WARNING: Removing unreachable block (ram,0x007bd276) */
/* WARNING: Removing unreachable block (ram,0x007bccea) */
/* WARNING: Removing unreachable block (ram,0x007bc83b) */
/* WARNING: Removing unreachable block (ram,0x007bc3ff) */
/* WARNING: Removing unreachable block (ram,0x007bbfc3) */
/* WARNING: Removing unreachable block (ram,0x007bbd2a) */
/* WARNING: Removing unreachable block (ram,0x007bbd0b) */
/* WARNING: Removing unreachable block (ram,0x007bc0d2) */
/* WARNING: Removing unreachable block (ram,0x007bc50f) */
/* WARNING: Removing unreachable block (ram,0x007bc94a) */
/* WARNING: Removing unreachable block (ram,0x007bce4d) */
/* WARNING: Removing unreachable block (ram,0x007bd3da) */
/* WARNING: Removing unreachable block (ram,0x007bd965) */
/* WARNING: Removing unreachable block (ram,0x007bdef2) */
/* WARNING: Removing unreachable block (ram,0x007be47f) */
/* WARNING: Removing unreachable block (ram,0x007be818) */
/* WARNING: Removing unreachable block (ram,0x007be9c7) */
/* WARNING: Removing unreachable block (ram,0x007be9e4) */
/* WARNING: Removing unreachable block (ram,0x007bea61) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

ulonglong FUN_007bbccc(byte *param_1,undefined4 *param_2)

{
  uint *puVar1;
  short *psVar2;
  code *pcVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  uint unaff_EBX;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  byte **ppbVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint unaff_ESI;
  int *unaff_EDI;
  undefined2 in_SS;
  undefined2 uVar18;
  byte bVar19;
  byte bVar20;
  byte in_AF;
  byte bVar21;
  byte bVar22;
  bool bVar23;
  byte bVar24;
  byte in_TF;
  byte bVar25;
  byte in_IF;
  byte bVar26;
  bool bVar27;
  byte bVar28;
  byte in_NT;
  byte bVar29;
  byte in_AC;
  byte bVar30;
  byte in_VIF;
  byte bVar31;
  byte in_VIP;
  byte bVar32;
  byte in_ID;
  byte bVar33;
  uint uVar34;
  ulonglong uVar35;
  undefined8 uVar36;
  undefined4 uStack_134;
  undefined2 local_130;
  ushort uStack_12e;
  byte *pbStack_12c;
  byte *local_128;
  uint local_124;
  byte *local_120;
  byte *local_11c;
  byte *local_118;
  byte *local_114;
  byte *local_2c;
  int local_28;
  uint *local_24;
  int local_20;
  byte *local_1c;
  byte *local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  bVar23 = false;
  ppbVar13 = &local_128;
  *(undefined4 *)param_1 = *param_2;
  *(undefined4 *)(param_1 + 4) = param_2[1];
  local_14 = 0;
  local_10 = 0;
  local_2c = param_1;
  for (local_28 = 0; local_28 < 0x10; local_28 = local_28 + 2) {
    local_24 = &local_14;
    local_18 = &DAT_00f94ef8 + ((int)(uint)*local_2c >> 4) * 8 + local_28 * 0x80;
    local_1c = &DAT_00f94ef8 + (*local_2c & 0xf) * 8 + (local_28 + 1) * 0x80;
    for (local_20 = 8; local_20 != 0; local_20 = local_20 + -1) {
      *(byte *)local_24 = (byte)*local_24 | *local_18 | *local_1c;
      local_1c = local_1c + 1;
      local_18 = local_18 + 1;
      local_24 = (uint *)((int)local_24 + 1);
    }
    local_2c = local_2c + 1;
  }
  local_c = local_14;
  uVar9 = local_c;
  local_8 = local_10;
  uVar34 = local_8;
  local_c._3_1_ = (byte)(local_14 >> 0x18);
  bVar19 = local_c._3_1_;
  local_c._0_1_ = (byte)local_14;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_c._3_1_ = (byte)local_c;
  local_c = uVar9;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_c._0_1_ = bVar19;
  uVar9 = local_c;
  local_c._2_1_ = (undefined1)(local_14 >> 0x10);
  uVar4 = local_c._2_1_;
  local_c._1_1_ = (undefined1)(local_14 >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
  local_c._2_1_ = local_c._1_1_;
  local_c = uVar9;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_c._1_1_ = uVar4;
  local_8._3_1_ = (undefined1)(local_10 >> 0x18);
  uVar4 = local_8._3_1_;
  local_8._0_1_ = (undefined1)local_10;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_8._3_1_ = (undefined1)local_8;
  local_8 = uVar34;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_8._0_1_ = uVar4;
  uVar9 = local_8;
  local_8._2_1_ = (undefined1)(local_10 >> 0x10);
  uVar4 = local_8._2_1_;
  local_8._1_1_ = (undefined1)(local_10 >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
  local_8._2_1_ = local_8._1_1_;
  local_8 = uVar9;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_8._1_1_ = uVar4;
  uVar9 = local_8 >> 1 | -(uint)((local_8 & 1) != 0) & 0x80000000;
  uVar5 = local_c ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 0x21] |
                     *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 0x27) & 0x3f) * 4) |
                     *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 8) & 0x3f) * 4) |
                     *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 0x2e) & 0x3f) * 4) |
                     *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 0x17) & 0x3f) * 4) |
                     *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 0x1a) & 0x3f) * 4) |
                     *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 0x2c) & 0x3f) * 4) |
                    *(uint *)(&DAT_00f94df8 +
                             (((local_8 << 1 | (uint)((local_8 & 0x80000000) != 0)) ^ 0x28) & 0x3f)
                             * 4));
  uVar9 = uVar5 >> 1 | -(uint)((uVar5 & 1) != 0) & 0x80000000;
  uVar6 = local_8 ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 0x38] |
                     *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 0x1f) & 0x3f) * 4) |
                     *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 0x34) & 0x3f) * 4) |
                     *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 0x12) & 0x3f) * 4) |
                     *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 0x32) & 0x3f) * 4) |
                     *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 0x1d) & 0x3f) * 4) |
                     *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 0xf) & 0x3f) * 4) |
                    *(uint *)(&DAT_00f94df8 +
                             (((uVar5 << 1 | (uint)((uVar5 & 0x80000000) != 0)) ^ 6) & 0x3f) * 4));
  uVar9 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
  uVar5 = uVar5 ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 0x14] |
                   *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 0xe) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 0x39) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 0x23) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 0x2b) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 0x30) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 0x11) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x1c) & 0x3f) * 4));
  uVar9 = uVar5 >> 1 | -(uint)((uVar5 & 1) != 0) & 0x80000000;
  uVar6 = uVar6 ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 0x38] |
                   *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 0xb) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 0x37) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 8) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 0x11) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 0x1e) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 0x34) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar5 << 1 | (uint)((uVar5 & 0x80000000) != 0)) ^ 0x13) & 0x3f) * 4));
  uVar9 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
  uVar5 = uVar5 ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 0x12] |
                   *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 0x17) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 0x38) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 0x2e) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 10) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 0x3c) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 0x23) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x32) & 0x3f) * 4));
  uVar9 = uVar5 >> 1 | -(uint)((uVar5 & 1) != 0) & 0x80000000;
  uVar6 = uVar6 ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 0x22] |
                   *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 0x2a) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 0x39) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 9) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 0xf) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 3) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 0x35) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar5 << 1 | (uint)((uVar5 & 0x80000000) != 0)) ^ 0x35) & 0x3f) * 4));
  uVar9 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
  uVar5 = uVar5 ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 0x37] |
                   *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 0x23) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 0x24) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 0x2c) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 1) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 0x2b) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 0x3a) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x2a) & 0x3f) * 4));
  uVar9 = uVar5 >> 1 | -(uint)((uVar5 & 1) != 0) & 0x80000000;
  uVar6 = uVar6 ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 3] |
                   *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 0x24) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 0x3a) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 0x38) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 0x3c) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 0x19) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 1) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar5 << 1 | (uint)((uVar5 & 0x80000000) != 0)) ^ 0x2f) & 0x3f) * 4));
  uVar9 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
  uVar5 = uVar5 ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 0x14] |
                   *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 0x14) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 0x37) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 0x1f) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 0x36) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 0x2a) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 0x11) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x15) & 0x3f) * 4));
  uVar9 = uVar5 >> 1 | -(uint)((uVar5 & 1) != 0) & 0x80000000;
  uVar6 = uVar6 ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 2] |
                   *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 0x1f) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 0x17) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 1) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 1) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 0x18) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 0x3f) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar5 << 1 | (uint)((uVar5 & 0x80000000) != 0)) ^ 1) & 0x3f) * 4));
  uVar9 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
  uVar5 = uVar5 ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 0x1c] |
                   *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 0x37) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 0x2d) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 9) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 0x25) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 0x3c) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 7) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x36) & 0x3f) * 4));
  uVar9 = uVar5 >> 1 | -(uint)((uVar5 & 1) != 0) & 0x80000000;
  uVar6 = uVar6 ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 0x23] |
                   *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 5) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 0x3f) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 3) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 0xb) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 0x21) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 0x29) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar5 << 1 | (uint)((uVar5 & 0x80000000) != 0)) ^ 0x17) & 0x3f) * 4));
  uVar9 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
  uVar5 = uVar5 ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 0x20] |
                   *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 0x3f) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 0xd) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 0x38) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 0x29) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 0x16) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 0x32) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x2b) & 0x3f) * 4));
  uVar9 = uVar5 >> 1 | -(uint)((uVar5 & 1) != 0) & 0x80000000;
  uVar6 = uVar6 ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 0x33] |
                   *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 5) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 0x29) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 0x29) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 0x1a) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 0x1b) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 2) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar5 << 1 | (uint)((uVar5 & 0x80000000) != 0)) ^ 0x36) & 0x3f) * 4));
  uVar9 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
  uVar5 = uVar5 ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 0x2a] |
                   *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 0x21) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 0x1d) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 0x34) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 0xc) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 7) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 0x31) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x1c) & 0x3f) * 4));
  local_8 = uVar5;
  uVar34 = local_8;
  uVar9 = uVar5 >> 1 | -(uint)((uVar5 & 1) != 0) & 0x80000000;
  uVar6 = uVar6 ^ ((uint)(&PTR_DAT_00f946f8)[uVar9 >> 0x1a ^ 0x19] |
                   *(uint *)(&DAT_00f947f8 + ((uVar9 >> 0x16 ^ 10) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar9 >> 0x12 ^ 0x1f) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar9 >> 0xe ^ 7) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar9 >> 10 ^ 5) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar9 >> 6 ^ 0xc) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar9 >> 2 ^ 0x1a) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar5 << 1 | (uint)((uVar5 & 0x80000000) != 0)) ^ 0x2d) & 0x3f) * 4));
  local_c = uVar6;
  uVar9 = local_c;
  local_c._3_1_ = (byte)(uVar6 >> 0x18);
  bVar19 = local_c._3_1_;
  local_c._0_1_ = (byte)uVar6;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_c._3_1_ = (byte)local_c;
  local_c = uVar9;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_c._0_1_ = bVar19;
  uVar9 = local_c;
  local_c._2_1_ = (undefined1)(uVar6 >> 0x10);
  uVar4 = local_c._2_1_;
  local_c._1_1_ = (undefined1)(uVar6 >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
  local_c._2_1_ = local_c._1_1_;
  local_c = uVar9;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_c._1_1_ = uVar4;
  local_8._3_1_ = (undefined1)(uVar5 >> 0x18);
  uVar4 = local_8._3_1_;
  local_8._0_1_ = (undefined1)uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_8._3_1_ = (undefined1)local_8;
  local_8 = uVar34;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_8._0_1_ = uVar4;
  uVar9 = local_8;
  local_8._2_1_ = (undefined1)(uVar5 >> 0x10);
  uVar4 = local_8._2_1_;
  local_8._1_1_ = (undefined1)(uVar5 >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
  local_8._2_1_ = local_8._1_1_;
  local_8 = uVar9;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_8._1_1_ = uVar4;
  local_14 = local_c;
  local_10 = local_8;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  pbVar7 = (byte *)&local_c;
  local_124 = 0;
  local_128 = pbVar7;
  while( true ) {
    bVar22 = SBORROW4(local_124,0x10);
    uVar9 = local_124 - 0x10;
    bVar21 = (int)uVar9 < 0;
    bVar20 = uVar9 == 0;
    bVar19 = (POPCOUNT(uVar9 & 0xff) & 1U) == 0;
    if (0xf < (int)local_124) break;
    local_120 = param_1;
    local_114 = &DAT_00f956f8 + ((int)(uint)*local_128 >> 4) * 8 + local_124 * 0x80;
    local_118 = &DAT_00f956f8 + (*local_128 & 0xf) * 8 + (local_124 + 1) * 0x80;
    local_11c = &DAT_00000008;
    pbVar7 = local_128;
    while (local_11c != (byte *)0x0) {
      *local_120 = *local_120 | *local_114 | *local_118;
      local_118 = local_118 + 1;
      local_114 = local_114 + 1;
      local_120 = local_120 + 1;
      pbVar7 = local_11c + -1;
      local_11c = pbVar7;
    }
    local_124 = local_124 + 2;
    local_128 = local_128 + 1;
  }
  if (local_124 < 0x10) {
    bVar27 = true;
  }
  else {
    bVar24 = (in_NT & 1) != 0;
    bVar25 = (in_IF & 1) != 0;
    bVar26 = (in_TF & 1) != 0;
    bVar28 = (in_AF & 1) != 0;
    bVar31 = 0;
    bVar29 = (in_ID & 1) != 0;
    bVar30 = (in_AC & 1) != 0;
    bVar33 = 0;
    bVar32 = 0;
    _local_130 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                          (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
    puVar10 = &uStack_134;
    uStack_134 = 0x7be99c;
    pbStack_12c = pbVar7;
    func_0x16cc4239();
    uVar9 = *puVar10;
    *puVar10 = (uint)(bVar24 & 1) * 0x4000 | (uint)(bVar22 & 1) * 0x800 | (uint)(bVar25 & 1) * 0x200
               | (uint)(bVar26 & 1) * 0x100 | (uint)(bVar21 & 1) * 0x80 | (uint)(bVar20 & 1) * 0x40
               | (uint)(bVar28 & 1) * 0x10 | (uint)(bVar19 & 1) * 4 | (uint)(bVar31 & 1) |
               (uint)(bVar29 & 1) * 0x200000 | (uint)(bVar33 & 1) * 0x100000 |
               (uint)(bVar32 & 1) * 0x80000 | (uint)(bVar30 & 1) * 0x40000;
    uVar34 = *puVar10;
    bVar29 = (uVar34 & 0x4000) != 0;
    bVar28 = (uVar34 & 0x800) != 0;
    bVar26 = (uVar34 & 0x200) != 0;
    bVar25 = (uVar34 & 0x100) != 0;
    bVar24 = (uVar34 & 0x80) != 0;
    bVar22 = (uVar34 & 0x40) != 0;
    bVar21 = (uVar34 & 0x10) != 0;
    bVar20 = (uVar34 & 4) != 0;
    bVar19 = (uVar34 & 1) != 0;
    bVar33 = (uVar34 & 0x200000) != 0;
    bVar30 = (uVar34 & 0x40000) != 0;
    bVar32 = 0;
    bVar31 = 0;
    puVar10[1] = puVar10[1];
    *(short *)puVar10 = (short)uVar9;
    puVar11 = puVar10 + -1;
    puVar10[-1] = 0x7be9b4;
    func_0x16cc4251();
    in_SS = (undefined2)*puVar11;
    *puVar11 = (uint)(bVar29 & 1) * 0x4000 | (uint)(bVar28 & 1) * 0x800 |
               (uint)((uVar34 & 0x400) != 0) * 0x400 | (uint)(bVar26 & 1) * 0x200 |
               (uint)(bVar25 & 1) * 0x100 | (uint)(bVar24 & 1) * 0x80 | (uint)(bVar22 & 1) * 0x40 |
               (uint)(bVar21 & 1) * 0x10 | (uint)(bVar20 & 1) * 4 | (uint)(bVar19 & 1) |
               (uint)(bVar33 & 1) * 0x200000 | (uint)(bVar32 & 1) * 0x100000 |
               (uint)(bVar31 & 1) * 0x80000 | (uint)(bVar30 & 1) * 0x40000;
    uVar9 = *puVar11;
    in_NT = (uVar9 & 0x4000) != 0;
    bVar23 = (uVar9 & 0x400) != 0;
    in_IF = (uVar9 & 0x200) != 0;
    in_TF = (uVar9 & 0x100) != 0;
    in_AF = (uVar9 & 0x10) != 0;
    in_ID = (uVar9 & 0x200000) != 0;
    in_AC = (uVar9 & 0x40000) != 0;
    pbVar7 = (byte *)puVar11[1];
    puVar12 = puVar11 + -5;
    puVar11[1] = 0x98c3e0ba;
    *puVar11 = 0x20059;
    puVar11[-1] = unaff_EBX;
    in_VIP = 0;
    in_VIF = 0;
    puVar11[-2] = unaff_ESI;
    puVar11[1] = 0x7be97c;
    uVar9 = 0;
    do {
      uVar9 = uVar9 ^ *(uint *)puVar11[1];
      puVar11[1] = puVar11[1] + 4;
      *(short *)puVar11 = (short)*puVar11 + -1;
    } while ((short)*puVar11 != 0);
    if (0x2bb18 < (uVar9 ^ 0x2b81c)) {
      if (*(int *)((int)puVar11 + 2) != 0x28) {
        pcVar3 = (code *)swi(3);
        uVar35 = (*pcVar3)();
        return uVar35;
      }
      puVar12 = (uint *)((int)puVar11 + -0x15);
    }
    bVar27 = (undefined1 *)0xffffffe3 < puVar12;
    bVar22 = SCARRY4((int)puVar12,0x1c);
    ppbVar13 = (byte **)((int)puVar12 + 0x1c);
    bVar21 = (int)((int)puVar12 + 0x1c) < 0;
    bVar20 = puVar12 == (uint *)0xffffffe4;
    bVar19 = (POPCOUNT((uint)((int)puVar12 + 0x1c) & 0xff) & 1U) == 0;
  }
  *(byte **)((int)ppbVar13 + -4) = pbVar7;
  *(undefined2 *)((int)ppbVar13 + -8) = in_SS;
  uVar18 = *(undefined2 *)((int)ppbVar13 + -8);
  *(uint *)((int)ppbVar13 + -8) =
       (uint)(in_NT & 1) * 0x4000 | (uint)bVar22 * 0x800 | (uint)bVar23 * 0x400 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)bVar21 * 0x80 |
       (uint)bVar20 * 0x40 | (uint)(in_AF & 1) * 0x10 | (uint)bVar19 * 4 | (uint)bVar27 |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  uVar9 = *(uint *)((int)ppbVar13 + -8);
  bVar29 = (uVar9 & 0x4000) != 0;
  bVar28 = (uVar9 & 0x800) != 0;
  bVar26 = (uVar9 & 0x200) != 0;
  bVar25 = (uVar9 & 0x100) != 0;
  bVar24 = (uVar9 & 0x80) != 0;
  bVar22 = (uVar9 & 0x40) != 0;
  bVar21 = (uVar9 & 0x10) != 0;
  bVar20 = (uVar9 & 4) != 0;
  bVar19 = (uVar9 & 1) != 0;
  bVar33 = (uVar9 & 0x200000) != 0;
  bVar30 = (uVar9 & 0x40000) != 0;
  bVar32 = 0;
  bVar31 = 0;
  *(undefined4 *)((int)ppbVar13 + -4) = *(undefined4 *)((int)ppbVar13 + -4);
  *(undefined2 *)((int)ppbVar13 + -8) = uVar18;
  puVar14 = (uint *)((int)ppbVar13 + -0xc);
  *(undefined4 *)((int)ppbVar13 + -0xc) = 0x7bea4e;
  func_0x16cc42eb();
  uVar34 = *puVar14;
  *puVar14 = (uint)(bVar29 & 1) * 0x4000 | (uint)(bVar28 & 1) * 0x800 |
             (uint)((uVar9 & 0x400) != 0) * 0x400 | (uint)(bVar26 & 1) * 0x200 |
             (uint)(bVar25 & 1) * 0x100 | (uint)(bVar24 & 1) * 0x80 | (uint)(bVar22 & 1) * 0x40 |
             (uint)(bVar21 & 1) * 0x10 | (uint)(bVar20 & 1) * 4 | (uint)(bVar19 & 1) |
             (uint)(bVar33 & 1) * 0x200000 | (uint)(bVar32 & 1) * 0x100000 |
             (uint)(bVar31 & 1) * 0x80000 | (uint)(bVar30 & 1) * 0x40000;
  uVar5 = *puVar14;
  uVar9 = puVar14[1];
  puVar14[1] = (uint)((uVar5 & 0x4000) != 0) * 0x4000 | (uint)((uVar5 & 0x800) != 0) * 0x800 |
               (uint)((uVar5 & 0x400) != 0) * 0x400 | (uint)((uVar5 & 0x200) != 0) * 0x200 |
               (uint)((uVar5 & 0x100) != 0) * 0x100 | (uint)((uVar5 & 0x80) != 0) * 0x80 |
               (uint)((uVar5 & 0x40) != 0) * 0x40 | (uint)((uVar5 & 0x10) != 0) * 0x10 |
               (uint)((uVar5 & 4) != 0) * 4 | (uint)((uVar5 & 1) != 0) |
               (uint)((uVar5 & 0x200000) != 0) * 0x200000 | (uint)((uVar5 & 0x40000) != 0) * 0x40000
  ;
  *puVar14 = 0x146138d;
  puVar14[-1] = 0x10050;
  puVar14[-2] = uVar9;
  piVar8 = (int *)0x7bea04;
  *puVar14 = *puVar14;
  puVar14[-3] = extraout_EDX;
  do {
    *puVar14 = *puVar14 + *piVar8;
    piVar8 = piVar8 + 1;
    puVar1 = puVar14 + -1;
    *(short *)puVar1 = (short)*puVar1 + -1;
  } while ((short)*puVar1 != 0);
  *(byte *)puVar14 = (byte)*puVar14 & 0xfe;
  uVar9 = *puVar14;
  *puVar14 = puVar14[1];
  puVar14[1] = uVar9;
  uVar9 = *puVar14;
  bVar27 = (uVar9 & 0x800) != 0;
  bVar23 = (uVar9 & 0x80) != 0;
  if (bVar27 != bVar23) {
    *puVar14 = puVar14[-2];
    *(short *)(puVar14 + -1) = (short)uVar34;
    uVar34 = puVar14[-1];
    puVar14[-1] = (uint)((uVar9 & 0x4000) != 0) * 0x4000 | (uint)bVar27 * 0x800 |
                  (uint)((uVar9 & 0x400) != 0) * 0x400 | (uint)((uVar9 & 0x200) != 0) * 0x200 |
                  (uint)((uVar9 & 0x100) != 0) * 0x100 | (uint)bVar23 * 0x80 |
                  (uint)((uVar9 & 0x40) != 0) * 0x40 | (uint)((uVar9 & 0x10) != 0) * 0x10 |
                  (uint)((uVar9 & 4) != 0) * 4 | (uint)((uVar9 & 1) != 0) |
                  (uint)((uVar9 & 0x200000) != 0) * 0x200000 |
                  (uint)((uVar9 & 0x40000) != 0) * 0x40000;
    uVar5 = puVar14[-1];
    bVar29 = (uVar5 & 0x4000) != 0;
    bVar28 = (uVar5 & 0x800) != 0;
    bVar26 = (uVar5 & 0x200) != 0;
    bVar25 = (uVar5 & 0x100) != 0;
    bVar24 = (uVar5 & 0x80) != 0;
    bVar22 = (uVar5 & 0x40) != 0;
    bVar21 = (uVar5 & 0x10) != 0;
    bVar20 = (uVar5 & 4) != 0;
    bVar19 = (uVar5 & 1) != 0;
    bVar33 = (uVar5 & 0x200000) != 0;
    bVar30 = (uVar5 & 0x40000) != 0;
    *puVar14 = *puVar14;
    *(short *)(puVar14 + -1) = (short)uVar34;
    bVar32 = 0;
    bVar31 = 0;
    puVar15 = puVar14 + -2;
    puVar14[-2] = 0x7beaef;
    func_0x16cc438c();
    uVar9 = *puVar15;
    *puVar15 = (uint)(bVar29 & 1) * 0x4000 | (uint)(bVar28 & 1) * 0x800 |
               (uint)((uVar5 & 0x400) != 0) * 0x400 | (uint)(bVar26 & 1) * 0x200 |
               (uint)(bVar25 & 1) * 0x100 | (uint)(bVar24 & 1) * 0x80 | (uint)(bVar22 & 1) * 0x40 |
               (uint)(bVar21 & 1) * 0x10 | (uint)(bVar20 & 1) * 4 | (uint)(bVar19 & 1) |
               (uint)(bVar33 & 1) * 0x200000 | (uint)(bVar32 & 1) * 0x100000 |
               (uint)(bVar31 & 1) * 0x80000 | (uint)(bVar30 & 1) * 0x40000;
    uVar34 = *puVar15;
    bVar29 = (uVar34 & 0x4000) != 0;
    bVar28 = (uVar34 & 0x800) != 0;
    bVar26 = (uVar34 & 0x200) != 0;
    bVar25 = (uVar34 & 0x100) != 0;
    bVar24 = (uVar34 & 0x80) != 0;
    bVar22 = (uVar34 & 0x40) != 0;
    bVar21 = (uVar34 & 0x10) != 0;
    bVar20 = (uVar34 & 4) != 0;
    bVar19 = (uVar34 & 1) != 0;
    bVar33 = (uVar34 & 0x200000) != 0;
    bVar30 = (uVar34 & 0x40000) != 0;
    bVar32 = 0;
    bVar31 = 0;
    puVar15[1] = puVar15[1];
    *(short *)puVar15 = (short)uVar9;
    puVar16 = puVar15 + -1;
    puVar15[-1] = 0x7beb07;
    func_0x16cc43a4();
    *puVar16 = (uint)(bVar29 & 1) * 0x4000 | (uint)(bVar28 & 1) * 0x800 |
               (uint)((uVar34 & 0x400) != 0) * 0x400 | (uint)(bVar26 & 1) * 0x200 |
               (uint)(bVar25 & 1) * 0x100 | (uint)(bVar24 & 1) * 0x80 | (uint)(bVar22 & 1) * 0x40 |
               (uint)(bVar21 & 1) * 0x10 | (uint)(bVar20 & 1) * 4 | (uint)(bVar19 & 1) |
               (uint)(bVar33 & 1) * 0x200000 | (uint)(bVar32 & 1) * 0x100000 |
               (uint)(bVar31 & 1) * 0x80000 | (uint)(bVar30 & 1) * 0x40000;
    puVar16[1] = 0x364e2719;
    *puVar16 = 0x20071;
    puVar17 = puVar16 + -8;
    puVar16[-8] = 0x7beb1f;
    uVar36 = func_0xecff43bc();
    *unaff_EDI = *unaff_EDI - (int)((int)puVar17 + 1);
    *(undefined4 *)((int)puVar17 + 0x1d) = 0x20071;
    *(int *)((int)puVar17 + 0x19) = (int)((ulonglong)uVar36 >> 0x20);
    *(undefined4 *)((int)puVar17 + 0x15) = extraout_ECX;
    *(undefined4 *)((int)puVar17 + 0x21) = 0x7beaa4;
    do {
      *(int *)((int)puVar17 + 0x21) = *(int *)((int)puVar17 + 0x21) + 4;
      psVar2 = (short *)((int)puVar17 + 0x1d);
      *psVar2 = *psVar2 + -1;
    } while (*psVar2 != 0);
    *(undefined **)((int)puVar17 + 0x25) = &DAT_007a292a + *(int *)((int)puVar17 + 0x25);
    *(int *)((int)puVar17 + 0x25) = *(int *)((int)puVar17 + 0x25) + 0x1b9c3;
    return CONCAT44(*(undefined4 *)((int)puVar17 + 0x19),(int)uVar36) & 0xffffffffffffff00;
  }
  puVar14[1] = puVar14[1] + 0x7a3415;
  puVar14[1] = puVar14[1] + 0x1aec3;
  return CONCAT44(puVar14[-3],puVar14[-2]);
}

