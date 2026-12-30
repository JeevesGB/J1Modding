// FUN_00cccbc0 at 00cccbc0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00cccbc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  size_t _Size;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined *puVar3;
  undefined1 local_bd84 [5124];
  undefined1 local_a980 [5124];
  undefined1 local_957c [5124];
  undefined1 local_8178 [5124];
  undefined1 local_6d74 [5124];
  undefined1 local_5970 [5124];
  undefined1 local_456c [5124];
  void *local_3168;
  float local_1164;
  float local_1160;
  float local_115c;
  float local_1158;
  int local_1154;
  undefined1 local_1150 [4096];
  int local_150;
  int local_14c;
  int local_148;
  undefined1 local_144 [20];
  undefined1 local_130 [260];
  char *local_2c;
  uint local_18;
  void *local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00dbe738;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (void *)0xcccbe2;
  iVar1 = FUN_00c339b0(0);
  if (iVar1 == 0) {
    puVar3 = &DAT_010406fc;
    FUN_0083ab30(&DAT_010406fc);
    FUN_0083adb0();
    FUN_00c55fc0(local_130);
  }
  else {
    puVar3 = &DAT_010406ec;
    FUN_0083ab30(&DAT_010406ec);
    FUN_0083adb0();
    FUN_00c55fc0(local_130);
  }
  FUN_00c55fc0(local_130);
  local_18 = 0;
  local_2c = (char *)FUN_00c2fba0();
  _Size = _strlen(local_2c);
  iVar1 = _memcmp(&LAB_01001aec,local_2c,_Size);
  if (iVar1 == 0) {
    uVar2 = 5;
  }
  else {
    FUN_00a6a6b0();
    local_3168 = operator_new(DAT_01001ae8);
    if (local_3168 != (void *)0x0) {
      local_14 = local_3168;
      FUN_00b88d40(&LAB_01001aec,0,DAT_01001ae8,local_3168);
      FUN_00d99240();
      local_8 = 0;
      local_148 = 0;
      while (iVar1 = FUN_00d992a0(), local_148 < iVar1) {
        iVar1 = FUN_00cccb10(local_144,local_148,1,param_1 + 0x381,param_2);
        if (iVar1 != 0) {
          local_18 = local_18 | 0x20000;
        }
        iVar1 = FUN_00cccb10(local_144,local_148,2,param_1 + 0x481,param_2);
        if (iVar1 != 0) {
          local_18 = local_18 | 0x20000;
        }
        iVar1 = FUN_00cccb10(local_144,local_148,3,param_1 + 0x581,param_2);
        if (iVar1 != 0) {
          local_18 = local_18 | 0x20000;
        }
        iVar1 = FUN_00cccb10(local_144,local_148,4,param_1 + 0x181,param_2);
        if (iVar1 != 0) {
          local_18 = local_18 | 0x20000;
        }
        iVar1 = FUN_00cccb10(local_144,local_148,5,param_1 + 0x69d,param_2);
        if (iVar1 != 0) {
          local_18 = local_18 | 0x20000;
        }
        iVar1 = FUN_00cccb10(local_144,local_148,6,param_1 + 0x6dd,param_2);
        if (iVar1 != 0) {
          local_18 = local_18 | 0x20000;
        }
        iVar1 = FUN_00cccb10(local_144,local_148,7,param_1 + 0x8dd,param_2);
        if (iVar1 != 0) {
          local_18 = local_18 | 0x20000;
        }
        iVar1 = FUN_00cccb10(local_144,local_148,8,param_1 + 0x9dd,param_2);
        if (iVar1 != 0) {
          local_18 = local_18 | 0x20000;
        }
        iVar1 = FUN_00cccb10(local_144,local_148,9,param_1 + 0xbdd,param_2);
        if (iVar1 != 0) {
          local_18 = local_18 | 0x20000;
        }
        iVar1 = FUN_00cccb10(local_144,local_148,10,param_1 + 0xedd,param_2);
        if (iVar1 != 0) {
          local_18 = local_18 | 0x20000;
        }
        iVar1 = FUN_00cccb10(local_144,local_148,0xb,param_1 + 0x10dd,param_2);
        if (iVar1 != 0) {
          local_18 = local_18 | 0x20000;
        }
        local_150 = 0x1000;
        local_14c = FUN_00d993e0(local_148,0xc,local_1150,&local_150);
        if ((local_14c == 0) && (8 < local_150)) {
          local_1154 = FUN_00d9c750(local_1150,local_150,local_130);
          if (local_1154 == 0) {
            FUN_00838610(local_456c,s_row__02d________02d_01040730,local_148,0xc);
            local_8._0_1_ = 1;
            uVar2 = FUN_00838870();
            FUN_00cccab0(param_2,param_3,uVar2);
            local_8._0_1_ = 0;
            FUN_00838a40();
            if ((float)_DAT_010407b0 <= local_1164) {
              FUN_00838610(local_5970,s_chksum_matched_01040748);
              local_8._0_1_ = 2;
              uVar2 = FUN_00838870();
              FUN_00cccab0(param_2,param_3,uVar2);
              local_8._0_1_ = 0;
              FUN_00838a40();
              local_18 = local_18 | 0x40000;
            }
            FUN_00838610(local_6d74,s_chk__2_2f_0104075c,(double)local_1164);
            local_8._0_1_ = 3;
            uVar2 = FUN_00838870();
            FUN_00cccab0(param_2,param_3,uVar2);
            local_8._0_1_ = 0;
            FUN_00838a40();
            FUN_00838610(local_8178,s_api__2_2f_01040768,(double)local_115c);
            local_8._0_1_ = 4;
            uVar2 = FUN_00838870();
            FUN_00cccab0(param_2,param_3,uVar2);
            local_8._0_1_ = 0;
            FUN_00838a40();
            FUN_00838610(local_957c,s_lnk__2_2f_01040774,(double)local_1158);
            local_8._0_1_ = 5;
            uVar2 = FUN_00838870();
            FUN_00cccab0(param_2,param_3,uVar2);
            local_8._0_1_ = 0;
            FUN_00838a40();
            FUN_00838610(local_a980,s_seq__2_2f_01040780,(double)local_1160);
            local_8._0_1_ = 6;
            FUN_00838870();
            FUN_00cccab0(param_2,param_3);
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_00838a40();
          }
          else {
            uVar2 = FUN_00838610(local_bd84,s_pe_signature_check_failed__err___0104078c);
            local_8._0_1_ = 7;
            FUN_00838870(puVar3,uVar2);
            FUN_00cccab0(param_2,param_3);
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_00838a40();
          }
        }
        if (local_18 != 0) break;
        local_148 = local_148 + 1;
      }
      _free(local_14);
      local_8 = 0xffffffff;
      FUN_00c63530();
    }
    if (local_18 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 6;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

