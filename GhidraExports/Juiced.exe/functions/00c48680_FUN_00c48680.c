// FUN_00c48680 at 00c48680

/* WARNING: Removing unreachable block (ram,0x00c4e581) */
/* WARNING: Removing unreachable block (ram,0x00c4e016) */
/* WARNING: Removing unreachable block (ram,0x00c4da42) */
/* WARNING: Removing unreachable block (ram,0x00c4d46e) */
/* WARNING: Removing unreachable block (ram,0x00c4ce99) */
/* WARNING: Removing unreachable block (ram,0x00c4c8c5) */
/* WARNING: Removing unreachable block (ram,0x00c4c2f1) */
/* WARNING: Removing unreachable block (ram,0x00c4bd1c) */
/* WARNING: Removing unreachable block (ram,0x00c4b748) */
/* WARNING: Removing unreachable block (ram,0x00c4b1f4) */
/* WARNING: Removing unreachable block (ram,0x00c4af89) */
/* WARNING: Removing unreachable block (ram,0x00c4a9fd) */
/* WARNING: Removing unreachable block (ram,0x00c4a470) */
/* WARNING: Removing unreachable block (ram,0x00c49ee4) */
/* WARNING: Removing unreachable block (ram,0x00c49958) */
/* WARNING: Removing unreachable block (ram,0x00c49401) */
/* WARNING: Removing unreachable block (ram,0x00c48fc5) */
/* WARNING: Removing unreachable block (ram,0x00c48b89) */
/* WARNING: Removing unreachable block (ram,0x00c486c6) */
/* WARNING: Removing unreachable block (ram,0x00c4b373) */
/* WARNING: Removing unreachable block (ram,0x00c486e5) */
/* WARNING: Removing unreachable block (ram,0x00c4885b) */
/* WARNING: Removing unreachable block (ram,0x00c48c98) */
/* WARNING: Removing unreachable block (ram,0x00c490d5) */
/* WARNING: Removing unreachable block (ram,0x00c4952e) */
/* WARNING: Removing unreachable block (ram,0x00c49abb) */
/* WARNING: Removing unreachable block (ram,0x00c4a048) */
/* WARNING: Removing unreachable block (ram,0x00c4a5d3) */
/* WARNING: Removing unreachable block (ram,0x00c4ab60) */
/* WARNING: Removing unreachable block (ram,0x00c4b1d5) */
/* WARNING: Removing unreachable block (ram,0x00c4b34e) */
/* WARNING: Removing unreachable block (ram,0x00c4b8be) */
/* WARNING: Removing unreachable block (ram,0x00c4be91) */
/* WARNING: Removing unreachable block (ram,0x00c4c466) */
/* WARNING: Removing unreachable block (ram,0x00c4ca3b) */
/* WARNING: Removing unreachable block (ram,0x00c4d00e) */
/* WARNING: Removing unreachable block (ram,0x00c4d5e3) */
/* WARNING: Removing unreachable block (ram,0x00c4dbb8) */
/* WARNING: Removing unreachable block (ram,0x00c4e18b) */
/* WARNING: Removing unreachable block (ram,0x00c4e55c) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffff5 : 0x00c48804 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00c48680(int param_1,undefined4 *param_2,uint param_3,byte *param_4,uint *param_5)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte *local_24c;
  int local_248;
  byte *local_244;
  int local_240;
  byte *local_23c;
  byte *local_238;
  byte *local_150;
  int local_14c;
  uint *local_148;
  int local_144;
  byte *local_140;
  byte *local_13c;
  uint local_138;
  uint local_134;
  undefined4 local_130;
  undefined4 local_12c;
  byte *local_128;
  int local_124;
  byte *local_120;
  int local_11c;
  byte *local_118;
  byte *local_114;
  undefined4 *local_110;
  undefined1 local_109;
  undefined4 *local_108;
  undefined1 local_101;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_ec;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d4;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_bc;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a4;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_8c;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_74;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_5c;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_44;
  undefined4 *local_40;
  undefined1 local_39;
  undefined4 *local_38;
  undefined1 local_31;
  uint local_30;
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
  
  if (*param_5 < param_3) {
    uVar4 = 3;
  }
  else {
    FUN_00c304d0();
    if (param_1 == 1) {
      *(undefined4 *)param_4 = *param_2;
      *(undefined4 *)(param_4 + 4) = param_2[1];
      local_14 = 0;
      local_10 = 0;
      local_2c = param_4;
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
      uVar5 = local_c;
      local_8 = local_10;
      uVar3 = local_8;
      local_38 = &local_c;
      local_c._3_1_ = (byte)(local_14 >> 0x18);
      bVar2 = local_c._3_1_;
      local_c._0_1_ = (byte)local_14;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_c._3_1_ = (byte)local_c;
      local_c = uVar5;
      uVar5 = local_c;
      local_c = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_c._0_1_ = bVar2;
      uVar6 = local_c;
      local_c._2_1_ = SUB41(uVar5,2);
      uVar1 = local_c._2_1_;
      local_31 = local_c._2_1_;
      local_c._1_1_ = SUB41(uVar5,1);
                    /* WARNING: Ignoring partial resolution of indirect */
      local_c._2_1_ = local_c._1_1_;
      local_c = uVar6;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_c._1_1_ = uVar1;
      local_40 = &local_8;
      local_8._3_1_ = (undefined1)(local_10 >> 0x18);
      uVar1 = local_8._3_1_;
      local_8._0_1_ = (undefined1)local_10;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_8._3_1_ = (undefined1)local_8;
      local_8 = uVar3;
      uVar5 = local_8;
      local_8 = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_8._0_1_ = uVar1;
      uVar6 = local_8;
      local_8._2_1_ = SUB41(uVar5,2);
      uVar1 = local_8._2_1_;
      local_39 = local_8._2_1_;
      local_8._1_1_ = SUB41(uVar5,1);
                    /* WARNING: Ignoring partial resolution of indirect */
      local_8._2_1_ = local_8._1_1_;
      local_8 = uVar6;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_8._1_1_ = uVar1;
      uVar5 = local_8 >> 1 | -(uint)((local_8 & 1) != 0) & 0x80000000;
      local_4c = local_8 << 1 | (uint)((local_8 & 0x80000000) != 0);
      local_44 = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x24] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x15) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x3e) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x34) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x32) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x2b) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x39) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_4c ^ 0x12) & 0x3f) * 4);
      local_30 = local_c ^ local_44;
      uVar5 = local_30 >> 1 | -(uint)((local_30 & 1) != 0) & 0x80000000;
      local_54 = local_30 << 1 | (uint)((local_30 & 0x80000000) != 0);
      local_50 = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x1d] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x2e) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x30) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 10) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x36) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x19) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 6) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_54 ^ 0x3b) & 0x3f) * 4);
      local_8 = local_8 ^ local_50;
      uVar5 = local_8 >> 1 | -(uint)((local_8 & 1) != 0) & 0x80000000;
      local_64 = local_8 << 1 | (uint)((local_8 & 0x80000000) != 0);
      local_5c = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x1a] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x2a) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x34) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x36) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x21) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x35) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x38) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_64 ^ 0x2d) & 0x3f) * 4);
      local_30 = local_30 ^ local_5c;
      uVar5 = local_30 >> 1 | -(uint)((local_30 & 1) != 0) & 0x80000000;
      local_6c = local_30 << 1 | (uint)((local_30 & 0x80000000) != 0);
      local_68 = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x3b] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 10) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x30) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x1f) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x16) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x23) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x2f) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_6c ^ 0x34) & 0x3f) * 4);
      local_8 = local_8 ^ local_68;
      uVar5 = local_8 >> 1 | -(uint)((local_8 & 1) != 0) & 0x80000000;
      local_7c = local_8 << 1 | (uint)((local_8 & 0x80000000) != 0);
      local_74 = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x19] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x3a) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x18) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x3a) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x2c) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x1c) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x26) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_7c ^ 0x3d) & 0x3f) * 4);
      local_30 = local_30 ^ local_74;
      uVar5 = local_30 >> 1 | -(uint)((local_30 & 1) != 0) & 0x80000000;
      local_84 = local_30 << 1 | (uint)((local_30 & 0x80000000) != 0);
      local_80 = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x3b] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x29) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x32) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x32) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x10) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x33) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x3a) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_84 ^ 0x13) & 0x3f) * 4);
      local_8 = local_8 ^ local_80;
      uVar5 = local_8 >> 1 | -(uint)((local_8 & 1) != 0) & 0x80000000;
      local_94 = local_8 << 1 | (uint)((local_8 & 0x80000000) != 0);
      local_8c = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x3f] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x2a) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x29) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x1a) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x3f) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x32) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 4) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_94 ^ 0x3d) & 0x3f) * 4);
      local_30 = local_30 ^ local_8c;
      uVar5 = local_30 >> 1 | -(uint)((local_30 & 1) != 0) & 0x80000000;
      local_9c = local_30 << 1 | (uint)((local_30 & 0x80000000) != 0);
      local_98 = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0xb] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x2f) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x18) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x1a) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 8) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x35) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x2f) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_9c ^ 0xe) & 0x3f) * 4);
      local_8 = local_8 ^ local_98;
      uVar5 = local_8 >> 1 | -(uint)((local_8 & 1) != 0) & 0x80000000;
      local_ac = local_8 << 1 | (uint)((local_8 & 0x80000000) != 0);
      local_a4 = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x2d] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x17) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0xf) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 5) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x17) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x22) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x3f) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_ac ^ 2) & 0x3f) * 4);
      local_30 = local_30 ^ local_a4;
      uVar5 = local_30 >> 1 | -(uint)((local_30 & 1) != 0) & 0x80000000;
      local_b4 = local_30 << 1 | (uint)((local_30 & 0x80000000) != 0);
      local_b0 = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 4] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x35) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x1f) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x31) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x2f) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0xe) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 5) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_b4 ^ 0x1d) & 0x3f) * 4);
      local_8 = local_8 ^ local_b0;
      uVar5 = local_8 >> 1 | -(uint)((local_8 & 1) != 0) & 0x80000000;
      local_c4 = local_8 << 1 | (uint)((local_8 & 0x80000000) != 0);
      local_bc = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x37] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x15) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 7) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x35) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x18) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x3f) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x1b) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_c4 ^ 2) & 0x3f) * 4);
      local_30 = local_30 ^ local_bc;
      uVar5 = local_30 >> 1 | -(uint)((local_30 & 1) != 0) & 0x80000000;
      local_cc = local_30 << 1 | (uint)((local_30 & 0x80000000) != 0);
      local_c8 = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x25] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x3c) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0xf) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0xd) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x3f) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 10) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x14) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_cc ^ 0x2b) & 0x3f) * 4);
      local_8 = local_8 ^ local_c8;
      uVar5 = local_8 >> 1 | -(uint)((local_8 & 1) != 0) & 0x80000000;
      local_dc = local_8 << 1 | (uint)((local_8 & 0x80000000) != 0);
      local_d4 = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 6] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x35) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0xe) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x27) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x2b) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x25) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x39) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_dc ^ 0xe) & 0x3f) * 4);
      local_30 = local_30 ^ local_d4;
      uVar5 = local_30 >> 1 | -(uint)((local_30 & 1) != 0) & 0x80000000;
      local_e4 = local_30 << 1 | (uint)((local_30 & 0x80000000) != 0);
      local_e0 = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x2e] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x11) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x27) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x2d) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x17) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0xf) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0xf) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_e4 ^ 0x32) & 0x3f) * 4);
      local_8 = local_8 ^ local_e0;
      uVar5 = local_8 >> 1 | -(uint)((local_8 & 1) != 0) & 0x80000000;
      local_f4 = local_8 << 1 | (uint)((local_8 & 0x80000000) != 0);
      local_ec = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x24] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x16) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0xb) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x2d) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x2d) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x1c) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x31) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_f4 ^ 0x29) & 0x3f) * 4);
      local_30 = local_30 ^ local_ec;
      uVar5 = local_30 >> 1 | -(uint)((local_30 & 1) != 0) & 0x80000000;
      local_fc = local_30 << 1 | (uint)((local_30 & 0x80000000) != 0);
      local_f8 = (uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x1f] |
                 *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 10) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x33) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x1e) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x18) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x35) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x3b) & 0x3f) * 4) |
                 *(uint *)(&DAT_00f94df8 + ((local_fc ^ 0x1c) & 0x3f) * 4);
      local_8 = local_8 ^ local_f8;
      local_108 = &local_c;
      local_c._3_1_ = (byte)(local_8 >> 0x18);
      bVar2 = local_c._3_1_;
      local_c._0_1_ = (byte)local_8;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_c._3_1_ = (byte)local_c;
      local_c = local_8;
      uVar5 = local_c;
      local_c = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_c._0_1_ = bVar2;
      uVar6 = local_c;
      local_c._2_1_ = SUB41(uVar5,2);
      uVar1 = local_c._2_1_;
      local_101 = local_c._2_1_;
      local_c._1_1_ = SUB41(uVar5,1);
                    /* WARNING: Ignoring partial resolution of indirect */
      local_c._2_1_ = local_c._1_1_;
      local_c = uVar6;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_c._1_1_ = uVar1;
      local_110 = &local_8;
      local_8._3_1_ = (undefined1)(local_30 >> 0x18);
      uVar1 = local_8._3_1_;
      local_8._0_1_ = (undefined1)local_30;
      uVar5 = local_30;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_8._3_1_ = (undefined1)local_8;
      local_8 = uVar5;
      uVar5 = local_8;
      local_8 = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_8._0_1_ = uVar1;
      uVar6 = local_8;
      local_8._2_1_ = SUB41(uVar5,2);
      uVar1 = local_8._2_1_;
      local_109 = local_8._2_1_;
      local_8._1_1_ = SUB41(uVar5,1);
                    /* WARNING: Ignoring partial resolution of indirect */
      local_8._2_1_ = local_8._1_1_;
      local_8 = uVar6;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_8._1_1_ = uVar1;
      local_14 = local_c;
      local_10 = local_8;
      param_4[0] = 0;
      param_4[1] = 0;
      param_4[2] = 0;
      param_4[3] = 0;
      param_4[4] = 0;
      param_4[5] = 0;
      param_4[6] = 0;
      param_4[7] = 0;
      local_128 = (byte *)&local_c;
      for (local_124 = 0; local_124 < 0x10; local_124 = local_124 + 2) {
        local_120 = param_4;
        local_114 = &DAT_00f956f8 + ((int)(uint)*local_128 >> 4) * 8 + local_124 * 0x80;
        local_118 = &DAT_00f956f8 + (*local_128 & 0xf) * 8 + (local_124 + 1) * 0x80;
        for (local_11c = 8; local_11c != 0; local_11c = local_11c + -1) {
          *local_120 = *local_120 | *local_114 | *local_118;
          local_118 = local_118 + 1;
          local_114 = local_114 + 1;
          local_120 = local_120 + 1;
        }
        local_128 = local_128 + 1;
      }
    }
    else {
      *(undefined4 *)param_4 = *param_2;
      *(undefined4 *)(param_4 + 4) = param_2[1];
      local_138 = 0;
      local_134 = 0;
      local_150 = param_4;
      for (local_14c = 0; local_14c < 0x10; local_14c = local_14c + 2) {
        local_148 = &local_138;
        local_13c = &DAT_00f94ef8 + ((int)(uint)*local_150 >> 4) * 8 + local_14c * 0x80;
        local_140 = &DAT_00f94ef8 + (*local_150 & 0xf) * 8 + (local_14c + 1) * 0x80;
        for (local_144 = 8; local_144 != 0; local_144 = local_144 + -1) {
          *(byte *)local_148 = (byte)*local_148 | *local_13c | *local_140;
          local_140 = local_140 + 1;
          local_13c = local_13c + 1;
          local_148 = (uint *)((int)local_148 + 1);
        }
        local_150 = local_150 + 1;
      }
      local_130 = local_138;
      uVar5 = local_130;
      local_12c = local_134;
      uVar6 = local_12c;
      local_130._3_1_ = (byte)(local_138 >> 0x18);
      bVar2 = local_130._3_1_;
      local_130._0_1_ = (byte)local_138;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_130._3_1_ = (byte)local_130;
      local_130 = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_130._0_1_ = bVar2;
      uVar5 = local_130;
      local_130._2_1_ = (undefined1)(local_138 >> 0x10);
      uVar1 = local_130._2_1_;
      local_130._1_1_ = (undefined1)(local_138 >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
      local_130._2_1_ = local_130._1_1_;
      local_130 = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_130._1_1_ = uVar1;
      local_12c._3_1_ = (undefined1)(local_134 >> 0x18);
      uVar1 = local_12c._3_1_;
      local_12c._0_1_ = (undefined1)local_134;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_12c._3_1_ = (undefined1)local_12c;
      local_12c = uVar6;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_12c._0_1_ = uVar1;
      uVar5 = local_12c;
      local_12c._2_1_ = (undefined1)(local_134 >> 0x10);
      uVar1 = local_12c._2_1_;
      local_12c._1_1_ = (undefined1)(local_134 >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
      local_12c._2_1_ = local_12c._1_1_;
      local_12c = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_12c._1_1_ = uVar1;
      uVar5 = local_12c >> 1 | -(uint)((local_12c & 1) != 0) & 0x80000000;
      uVar6 = local_130 ^
              ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x1f] |
               *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 10) & 0x3f) * 4) |
               *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x33) & 0x3f) * 4) |
               *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x1e) & 0x3f) * 4) |
               *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x18) & 0x3f) * 4) |
               *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x35) & 0x3f) * 4) |
               *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x3b) & 0x3f) * 4) |
              *(uint *)(&DAT_00f94df8 +
                       (((local_12c << 1 | (uint)((local_12c & 0x80000000) != 0)) ^ 0x1c) & 0x3f) *
                       4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      local_12c = local_12c ^
                  ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x24] |
                   *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x16) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0xb) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x2d) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x2d) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x1c) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x31) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x29) & 0x3f) * 4));
      uVar5 = local_12c >> 1 | -(uint)((local_12c & 1) != 0) & 0x80000000;
      uVar6 = uVar6 ^ ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x2e] |
                       *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x11) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x27) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x2d) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x17) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0xf) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0xf) & 0x3f) * 4) |
                      *(uint *)(&DAT_00f94df8 +
                               (((local_12c << 1 | (uint)((local_12c & 0x80000000) != 0)) ^ 0x32) &
                               0x3f) * 4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      local_12c = local_12c ^
                  ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 6] |
                   *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x35) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0xe) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x27) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x2b) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x25) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x39) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0xe) & 0x3f) * 4));
      uVar5 = local_12c >> 1 | -(uint)((local_12c & 1) != 0) & 0x80000000;
      uVar6 = uVar6 ^ ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x25] |
                       *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x3c) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0xf) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0xd) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x3f) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 10) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x14) & 0x3f) * 4) |
                      *(uint *)(&DAT_00f94df8 +
                               (((local_12c << 1 | (uint)((local_12c & 0x80000000) != 0)) ^ 0x2b) &
                               0x3f) * 4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      local_12c = local_12c ^
                  ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x37] |
                   *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x15) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 7) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x35) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x18) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x3f) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x1b) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 2) & 0x3f) * 4));
      uVar5 = local_12c >> 1 | -(uint)((local_12c & 1) != 0) & 0x80000000;
      uVar6 = uVar6 ^ ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 4] |
                       *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x35) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x1f) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x31) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x2f) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0xe) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 5) & 0x3f) * 4) |
                      *(uint *)(&DAT_00f94df8 +
                               (((local_12c << 1 | (uint)((local_12c & 0x80000000) != 0)) ^ 0x1d) &
                               0x3f) * 4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      local_12c = local_12c ^
                  ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x2d] |
                   *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x17) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0xf) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 5) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x17) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x22) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x3f) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 2) & 0x3f) * 4));
      uVar5 = local_12c >> 1 | -(uint)((local_12c & 1) != 0) & 0x80000000;
      uVar6 = uVar6 ^ ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0xb] |
                       *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x2f) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x18) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x1a) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 8) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x35) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x2f) & 0x3f) * 4) |
                      *(uint *)(&DAT_00f94df8 +
                               (((local_12c << 1 | (uint)((local_12c & 0x80000000) != 0)) ^ 0xe) &
                               0x3f) * 4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      local_12c = local_12c ^
                  ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x3f] |
                   *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x2a) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x29) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x1a) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x3f) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x32) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 4) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x3d) & 0x3f) * 4));
      uVar5 = local_12c >> 1 | -(uint)((local_12c & 1) != 0) & 0x80000000;
      uVar6 = uVar6 ^ ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x3b] |
                       *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x29) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x32) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x32) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x10) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x33) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x3a) & 0x3f) * 4) |
                      *(uint *)(&DAT_00f94df8 +
                               (((local_12c << 1 | (uint)((local_12c & 0x80000000) != 0)) ^ 0x13) &
                               0x3f) * 4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      local_12c = local_12c ^
                  ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x19] |
                   *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x3a) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x18) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x3a) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x2c) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x1c) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x26) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x3d) & 0x3f) * 4));
      uVar5 = local_12c >> 1 | -(uint)((local_12c & 1) != 0) & 0x80000000;
      uVar6 = uVar6 ^ ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x3b] |
                       *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 10) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x30) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x1f) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x16) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x23) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x2f) & 0x3f) * 4) |
                      *(uint *)(&DAT_00f94df8 +
                               (((local_12c << 1 | (uint)((local_12c & 0x80000000) != 0)) ^ 0x34) &
                               0x3f) * 4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      local_12c = local_12c ^
                  ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x1a] |
                   *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x2a) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x34) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x36) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x21) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x35) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x38) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x2d) & 0x3f) * 4));
      uVar5 = local_12c >> 1 | -(uint)((local_12c & 1) != 0) & 0x80000000;
      uVar6 = uVar6 ^ ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x1d] |
                       *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x2e) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x30) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 10) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x36) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x19) & 0x3f) * 4) |
                       *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 6) & 0x3f) * 4) |
                      *(uint *)(&DAT_00f94df8 +
                               (((local_12c << 1 | (uint)((local_12c & 0x80000000) != 0)) ^ 0x3b) &
                               0x3f) * 4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      local_12c = local_12c ^
                  ((uint)(&PTR_DAT_00f946f8)[uVar5 >> 0x1a ^ 0x24] |
                   *(uint *)(&DAT_00f947f8 + ((uVar5 >> 0x16 ^ 0x15) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f948f8 + ((uVar5 >> 0x12 ^ 0x3e) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f949f8 + ((uVar5 >> 0xe ^ 0x34) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94af8 + ((uVar5 >> 10 ^ 0x32) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94bf8 + ((uVar5 >> 6 ^ 0x2b) & 0x3f) * 4) |
                   *(uint *)(&DAT_00f94cf8 + ((uVar5 >> 2 ^ 0x39) & 0x3f) * 4) |
                  *(uint *)(&DAT_00f94df8 +
                           (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x12) & 0x3f) * 4));
      local_130._3_1_ = (byte)(local_12c >> 0x18);
      bVar2 = local_130._3_1_;
      local_130._0_1_ = (byte)local_12c;
      uVar5 = local_12c;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_130._3_1_ = (byte)local_130;
      local_130 = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_130._0_1_ = bVar2;
      uVar5 = local_130;
      local_130._2_1_ = (undefined1)(local_12c >> 0x10);
      uVar1 = local_130._2_1_;
      local_130._1_1_ = (undefined1)(local_12c >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
      local_130._2_1_ = local_130._1_1_;
      local_130 = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_130._1_1_ = uVar1;
      local_12c._3_1_ = (undefined1)(uVar6 >> 0x18);
      uVar1 = local_12c._3_1_;
      local_12c._0_1_ = (undefined1)uVar6;
      uVar5 = uVar6;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_12c._3_1_ = (undefined1)local_12c;
      local_12c = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_12c._0_1_ = uVar1;
      uVar5 = local_12c;
      local_12c._2_1_ = (undefined1)(uVar6 >> 0x10);
      uVar1 = local_12c._2_1_;
      local_12c._1_1_ = (undefined1)(uVar6 >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
      local_12c._2_1_ = local_12c._1_1_;
      local_12c = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_12c._1_1_ = uVar1;
      local_138 = local_130;
      local_134 = local_12c;
      param_4[0] = 0;
      param_4[1] = 0;
      param_4[2] = 0;
      param_4[3] = 0;
      param_4[4] = 0;
      param_4[5] = 0;
      param_4[6] = 0;
      param_4[7] = 0;
      local_24c = (byte *)&local_130;
      for (local_248 = 0; local_248 < 0x10; local_248 = local_248 + 2) {
        local_244 = param_4;
        local_238 = &DAT_00f956f8 + ((int)(uint)*local_24c >> 4) * 8 + local_248 * 0x80;
        local_23c = &DAT_00f956f8 + (*local_24c & 0xf) * 8 + (local_248 + 1) * 0x80;
        for (local_240 = 8; local_240 != 0; local_240 = local_240 + -1) {
          *local_244 = *local_244 | *local_238 | *local_23c;
          local_23c = local_23c + 1;
          local_238 = local_238 + 1;
          local_244 = local_244 + 1;
        }
        local_24c = local_24c + 1;
      }
    }
    *param_5 = param_3;
    FUN_00b8db90();
    uVar4 = 0;
  }
  return uVar4;
}

