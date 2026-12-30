// FUN_00b74a60 at 00b74a60

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00b751d9) */

undefined1 FUN_00b74a60(void)

{
  int iVar1;
  undefined1 local_10fc [4];
  uint local_10f8;
  uint local_10f4;
  undefined4 local_ff0;
  undefined1 local_fec [4];
  uint local_fe8;
  uint local_fe4;
  uint local_ee0;
  void *local_edc;
  undefined4 local_ed8 [2];
  uint local_ed0;
  uint local_ecc;
  void *local_dcc;
  int local_dc8;
  undefined4 local_dc4;
  void *local_dc0;
  undefined1 local_dbc [4];
  undefined1 local_db8 [260];
  uint local_cb4 [3];
  int local_ca8;
  byte local_ca1;
  int local_ca0;
  int local_c9c;
  undefined4 local_c98;
  void *local_c94;
  int local_c90;
  undefined4 local_c8c;
  void *local_c88;
  uint local_c84 [3];
  int local_c78;
  byte local_c71;
  int local_c70;
  undefined *local_c6c;
  undefined1 local_c68 [4];
  int local_c64;
  undefined4 local_c60;
  byte local_c5c [256];
  undefined1 local_b5c [4];
  byte local_b58 [256];
  undefined1 local_a58 [4];
  undefined1 local_a54 [256];
  char local_954;
  char local_953;
  undefined4 local_94c;
  undefined4 local_948;
  undefined4 local_944;
  undefined4 local_940;
  undefined1 local_93c [2052];
  undefined4 local_138;
  int local_134;
  undefined1 local_130 [28];
  undefined1 local_114 [263];
  undefined1 local_d;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0xb74a6d;
  local_d = FUN_00b75600();
  local_8 = FUN_00b756a0();
  local_c = 0;
  FUN_00c55fb0(local_114,local_8);
  local_134 = 0x18;
  local_94c = 0x1f;
  local_948 = DAT_00f4c8e4;
  local_944 = DAT_00f4c8e8;
  _memcpy(local_93c,local_114,0x100);
  local_940 = 1;
  local_954 = '\0';
  local_953 = '\0';
  local_c6c = PTR_DAT_00e8c094;
  local_c64 = FUN_00b7fd10(PTR_DAT_00e8c094,local_c68);
  if (local_c64 == 0) {
    local_954 = '\0';
    local_c64 = FUN_00b7fd90(local_c6c,local_c68,&local_c60);
    if (local_c64 == 0) {
      local_c64 = 0;
      for (local_c70 = 0; local_c70 < 8; local_c70 = local_c70 + 1) {
        local_c71 = 0;
        for (local_c78 = 0; local_c78 < 8; local_c78 = local_c78 + 1) {
          (*DAT_0104d5be)(local_c84);
          local_c71 = local_c71 | (byte)((local_c84[0] & 1) << ((byte)local_c78 & 0x1f));
        }
        local_b58[local_c70] = local_c71;
      }
      local_c88 = operator_new(8);
      if (local_c88 != (void *)0x0) {
        local_c8c = 8;
        local_c90 = FUN_00b74200(1,local_c5c,8,local_c88,&local_c8c);
        if (local_c90 == 0) {
          _memcpy(local_c5c,local_c88,8);
        }
      }
      local_c94 = operator_new(8);
      if (local_c94 != (void *)0x0) {
        local_c98 = 8;
        local_c9c = FUN_00b74200(1,local_b58,8,local_c94,&local_c98);
        if (local_c9c == 0) {
          _memcpy(local_b58,local_c94,8);
        }
      }
      local_c64 = FUN_00b7fde0(local_c6c,local_c68,&local_c60,local_b5c);
      if (local_c64 == 0) {
        local_954 = '\x01';
      }
    }
    local_953 = '\0';
    for (local_ca0 = 0; local_ca0 < 8; local_ca0 = local_ca0 + 1) {
      local_ca1 = 0;
      for (local_ca8 = 0; local_ca8 < 8; local_ca8 = local_ca8 + 1) {
        (*DAT_0104d5be)(local_cb4);
        local_ca1 = local_ca1 | (byte)((local_cb4[0] & 1) << ((byte)local_ca8 & 0x1f));
      }
      local_c5c[local_ca0] = local_ca1;
    }
    local_c60 = 8;
    local_c64 = FUN_00b7fe70(local_c6c,local_c68,&local_c60);
    if ((local_c64 == 0) &&
       (local_c64 = FUN_00b7fec0(local_c6c,local_c68,local_dbc,local_a58), local_c64 == 0)) {
      local_dc0 = operator_new(8);
      if (local_dc0 != (void *)0x0) {
        local_dc4 = 8;
        local_dc8 = FUN_00b74200(2,local_db8,8,local_dc0,&local_dc4);
        if (local_dc8 == 0) {
          _memcpy(local_db8,local_dc0,8);
        }
      }
      iVar1 = _memcmp(local_db8,local_c5c,8);
      if (iVar1 == 0) {
        local_953 = '\x01';
      }
    }
    if ((local_954 != '\0') && (local_953 != '\0')) {
      local_c64 = FUN_00b7ff40(local_c6c,local_c68);
    }
  }
  if ((local_954 == '\0') || (local_953 == '\0')) {
    local_138 = 0x4b630fe3;
  }
  local_ff0 = 8;
  FUN_00b74200(2,local_a54,8,&local_10f8,&local_ff0);
  local_ff0 = 8;
  FUN_00b74200(2,local_b58,8,&local_fe8,&local_ff0);
  local_ed0 = local_10f8 ^ local_fe8;
  local_ecc = local_10f4 ^ local_fe4;
  _memset(local_10fc,0,0x104);
  _memset(local_fec,0,0x104);
  local_ed8[0] = 0x81b;
  local_dcc = operator_new(0x81b);
  local_ee0 = local_134 + 0xb;
  local_edc = operator_new(local_ee0);
  FUN_00b7ffb0(1,&local_ed0,8,&local_94c,0x810,local_dcc,local_ed8);
  local_c64 = FUN_00b7ff80(local_c6c,local_c68,local_dcc,local_ed8[0],local_edc,&local_ee0);
  if (&stack0x00000000 != (undefined1 *)0x130) {
    local_c64 = FUN_00b7ffb0(2,&local_ed0,8,local_edc,local_ee0,local_130,&local_134);
  }
  _free(local_dcc);
  _free(local_edc);
  if (local_c64 != 0) {
    local_138 = 0x6ddb58ec;
  }
  local_c64 = FUN_00b7fd50(local_c6c,local_c68);
  _memset(&local_c6c,0,0x31c);
  return local_d;
}

