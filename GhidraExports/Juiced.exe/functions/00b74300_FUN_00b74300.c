// FUN_00b74300 at 00b74300

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00b74a21) */

uint FUN_00b74300(void)

{
  int iVar1;
  undefined1 local_fec [4];
  uint local_fe8;
  uint local_fe4;
  undefined4 local_ee0;
  undefined1 local_edc [4];
  uint local_ed8;
  uint local_ed4;
  uint local_dd0;
  void *local_dcc;
  undefined4 local_dc8 [2];
  uint local_dc0;
  uint local_dbc;
  void *local_cbc;
  int local_cb8;
  undefined4 local_cb4;
  void *local_cb0;
  undefined1 local_cac [4];
  undefined1 local_ca8 [260];
  uint local_ba4 [3];
  int local_b98;
  byte local_b91;
  int local_b90;
  int local_b8c;
  undefined4 local_b88;
  void *local_b84;
  int local_b80;
  undefined4 local_b7c;
  void *local_b78;
  uint local_b74 [3];
  int local_b68;
  byte local_b61;
  int local_b60;
  undefined *local_b5c;
  undefined1 local_b58 [4];
  int local_b54;
  undefined4 local_b50;
  byte local_b4c [256];
  undefined1 local_a4c [4];
  byte local_a48 [256];
  undefined1 local_948 [4];
  undefined1 local_944 [256];
  char local_844;
  char local_843;
  undefined4 local_83c;
  undefined4 local_838;
  undefined4 local_834;
  undefined4 local_830;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  int local_20;
  undefined4 local_8;
  
  local_8 = 0;
  local_28 = 0x18;
  local_83c = 0x1e;
  local_838 = DAT_00f4c8e4;
  local_834 = DAT_00f4c8e8;
  local_830 = 0;
  local_844 = '\0';
  local_843 = '\0';
  local_b5c = PTR_DAT_00e8c094;
  local_b54 = FUN_00b7fd10(PTR_DAT_00e8c094,local_b58);
  if (local_b54 == 0) {
    local_844 = '\0';
    local_b54 = FUN_00b7fd90(local_b5c,local_b58,&local_b50);
    if (local_b54 == 0) {
      local_b54 = 0;
      for (local_b60 = 0; local_b60 < 8; local_b60 = local_b60 + 1) {
        local_b61 = 0;
        for (local_b68 = 0; local_b68 < 8; local_b68 = local_b68 + 1) {
          (*DAT_0104d5be)(local_b74);
          local_b61 = local_b61 | (byte)((local_b74[0] & 1) << ((byte)local_b68 & 0x1f));
        }
        local_a48[local_b60] = local_b61;
      }
      local_b78 = operator_new(8);
      if (local_b78 != (void *)0x0) {
        local_b7c = 8;
        local_b80 = FUN_00b74200(1,local_b4c,8,local_b78,&local_b7c);
        if (local_b80 == 0) {
          _memcpy(local_b4c,local_b78,8);
        }
      }
      local_b84 = operator_new(8);
      if (local_b84 != (void *)0x0) {
        local_b88 = 8;
        local_b8c = FUN_00b74200(1,local_a48,8,local_b84,&local_b88);
        if (local_b8c == 0) {
          _memcpy(local_a48,local_b84,8);
        }
      }
      local_b54 = FUN_00b7fde0(local_b5c,local_b58,&local_b50,local_a4c);
      if (local_b54 == 0) {
        local_844 = '\x01';
      }
    }
    local_843 = '\0';
    for (local_b90 = 0; local_b90 < 8; local_b90 = local_b90 + 1) {
      local_b91 = 0;
      for (local_b98 = 0; local_b98 < 8; local_b98 = local_b98 + 1) {
        (*DAT_0104d5be)(local_ba4);
        local_b91 = local_b91 | (byte)((local_ba4[0] & 1) << ((byte)local_b98 & 0x1f));
      }
      local_b4c[local_b90] = local_b91;
    }
    local_b50 = 8;
    local_b54 = FUN_00b7fe70(local_b5c,local_b58,&local_b50);
    if ((local_b54 == 0) &&
       (local_b54 = FUN_00b7fec0(local_b5c,local_b58,local_cac,local_948), local_b54 == 0)) {
      local_cb0 = operator_new(8);
      if (local_cb0 != (void *)0x0) {
        local_cb4 = 8;
        local_cb8 = FUN_00b74200(2,local_ca8,8,local_cb0,&local_cb4);
        if (local_cb8 == 0) {
          _memcpy(local_ca8,local_cb0,8);
        }
      }
      iVar1 = _memcmp(local_ca8,local_b4c,8);
      if (iVar1 == 0) {
        local_843 = '\x01';
      }
    }
    if ((local_844 != '\0') && (local_843 != '\0')) {
      local_b54 = FUN_00b7ff40(local_b5c,local_b58);
    }
  }
  if ((local_844 == '\0') || (local_843 == '\0')) {
    local_2c = 0x4b630fe3;
  }
  local_ee0 = 8;
  FUN_00b74200(2,local_944,8,&local_fe8,&local_ee0);
  local_ee0 = 8;
  FUN_00b74200(2,local_a48,8,&local_ed8,&local_ee0);
  local_dc0 = local_fe8 ^ local_ed8;
  local_dbc = local_fe4 ^ local_ed4;
  _memset(local_fec,0,0x104);
  _memset(local_edc,0,0x104);
  local_dc8[0] = 0x81b;
  local_cbc = operator_new(0x81b);
  local_dd0 = local_28 + 0xb;
  local_dcc = operator_new(local_dd0);
  FUN_00b7ffb0(1,&local_dc0,8,&local_83c,0x810,local_cbc,local_dc8);
  local_b54 = FUN_00b7ff80(local_b5c,local_b58,local_cbc,local_dc8[0],local_dcc,&local_dd0);
  if (&stack0x00000000 != (undefined1 *)0x24) {
    local_b54 = FUN_00b7ffb0(2,&local_dc0,8,local_dcc,local_dd0,&local_24,&local_28);
  }
  _free(local_cbc);
  _free(local_dcc);
  if (local_b54 != 0) {
    local_2c = 0x6ddb58ec;
  }
  local_b54 = FUN_00b7fd50(local_b5c,local_b58);
  _memset(&local_b5c,0,0x31c);
  local_2c = 0xb502cbf7;
  if (local_20 == 5) {
    local_24 = FUN_00b75240();
  }
  else {
    local_24 = local_24 & 0xffffff00;
  }
  return local_24;
}

