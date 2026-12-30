// FUN_0084cf30 at 0084cf30

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0084cfb4) */
/* WARNING: Removing unreachable block (ram,0x0084d69e) */

undefined4 FUN_0084cf30(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_17f4 [4];
  uint local_17f0;
  uint local_17ec;
  undefined4 local_16e8;
  undefined1 local_16e4 [4];
  uint local_16e0;
  uint local_16dc;
  uint local_15d8;
  void *local_15d4;
  undefined4 local_15d0 [2];
  uint local_15c8;
  uint local_15c4;
  void *local_14c4;
  int local_14c0;
  undefined4 local_14bc;
  void *local_14b8;
  undefined1 local_14b4 [4];
  undefined1 local_14b0 [260];
  uint local_13ac [3];
  int local_13a0;
  byte local_1399;
  int local_1398;
  int local_1394;
  undefined4 local_1390;
  void *local_138c;
  int local_1388;
  undefined4 local_1384;
  void *local_1380;
  uint local_137c [3];
  int local_1370;
  byte local_1369;
  int local_1368;
  undefined *local_1364;
  undefined1 local_1360 [4];
  int local_135c;
  undefined4 local_1358;
  byte local_1354 [256];
  undefined1 local_1254 [4];
  byte local_1250 [256];
  undefined1 local_1150 [4];
  undefined1 local_114c [256];
  char local_104c;
  char local_104b;
  undefined4 local_1044;
  undefined4 local_1040;
  undefined4 local_103c;
  undefined4 local_1038;
  undefined4 local_1034;
  undefined1 local_1030 [4100];
  undefined4 local_2c;
  int local_28;
  undefined1 local_24 [4];
  int local_20;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 1;
  local_c = 0x95fde750;
  if (DAT_00e89bf8 == '\0') {
    local_28 = 0x18;
    local_1044 = 0x33;
    local_1040 = DAT_00f1c6f0;
    local_103c = DAT_00f1c6f4;
    local_1038 = 0;
    local_1034 = 0;
    _memset(local_1030,0,0x1000);
    local_104c = '\0';
    local_104b = '\0';
    local_1364 = &DAT_00924870;
    local_135c = FUN_00b7fd10(&DAT_00924870,local_1360);
    if (local_135c == 0) {
      local_104c = '\0';
      local_135c = FUN_00b7fd90(local_1364,local_1360,&local_1358);
      if (local_135c == 0) {
        local_135c = 0;
        for (local_1368 = 0; local_1368 < 8; local_1368 = local_1368 + 1) {
          local_1369 = 0;
          for (local_1370 = 0; local_1370 < 8; local_1370 = local_1370 + 1) {
            (*DAT_0104d5be)(local_137c);
            local_1369 = local_1369 | (byte)((local_137c[0] & 1) << ((byte)local_1370 & 0x1f));
          }
          local_1250[local_1368] = local_1369;
        }
        local_1380 = operator_new(8);
        if (local_1380 != (void *)0x0) {
          local_1384 = 8;
          local_1388 = FUN_00b74200(1,local_1354,8,local_1380,&local_1384);
          if (local_1388 == 0) {
            _memcpy(local_1354,local_1380,8);
          }
        }
        local_138c = operator_new(8);
        if (local_138c != (void *)0x0) {
          local_1390 = 8;
          local_1394 = FUN_00b74200(1,local_1250,8,local_138c,&local_1390);
          if (local_1394 == 0) {
            _memcpy(local_1250,local_138c,8);
          }
        }
        local_135c = FUN_00b7fde0(local_1364,local_1360,&local_1358,local_1254);
        if (local_135c == 0) {
          local_104c = '\x01';
        }
      }
      local_104b = '\0';
      for (local_1398 = 0; local_1398 < 8; local_1398 = local_1398 + 1) {
        local_1399 = 0;
        for (local_13a0 = 0; local_13a0 < 8; local_13a0 = local_13a0 + 1) {
          (*DAT_0104d5be)(local_13ac);
          local_1399 = local_1399 | (byte)((local_13ac[0] & 1) << ((byte)local_13a0 & 0x1f));
        }
        local_1354[local_1398] = local_1399;
      }
      local_1358 = 8;
      local_135c = FUN_00b7fe70(local_1364,local_1360,&local_1358);
      if ((local_135c == 0) &&
         (local_135c = FUN_00b7fec0(local_1364,local_1360,local_14b4,local_1150), local_135c == 0))
      {
        local_14b8 = operator_new(8);
        if (local_14b8 != (void *)0x0) {
          local_14bc = 8;
          local_14c0 = FUN_00b74200(2,local_14b0,8,local_14b8,&local_14bc);
          if (local_14c0 == 0) {
            _memcpy(local_14b0,local_14b8,8);
          }
        }
        iVar2 = _memcmp(local_14b0,local_1354,8);
        if (iVar2 == 0) {
          local_104b = '\x01';
        }
      }
      if ((local_104c != '\0') && (local_104b != '\0')) {
        local_135c = FUN_00b7ff40(local_1364,local_1360);
      }
    }
    if ((local_104c == '\0') || (local_104b == '\0')) {
      local_2c = 0x4b630fe3;
    }
    local_16e8 = 8;
    FUN_00b74200(2,local_114c,8,&local_17f0,&local_16e8);
    local_16e8 = 8;
    FUN_00b74200(2,local_1250,8,&local_16e0,&local_16e8);
    local_15c8 = local_17f0 ^ local_16e0;
    local_15c4 = local_17ec ^ local_16dc;
    _memset(local_17f4,0,0x104);
    _memset(local_16e4,0,0x104);
    local_15d0[0] = 0x101f;
    local_14c4 = operator_new(0x101f);
    local_15d8 = local_28 + 0xb;
    local_15d4 = operator_new(local_15d8);
    FUN_00b7ffb0(1,&local_15c8,8,&local_1044,0x1014,local_14c4,local_15d0);
    local_135c = FUN_00b7ff80(local_1364,local_1360,local_14c4,local_15d0[0],local_15d4,&local_15d8)
    ;
    if (&stack0x00000000 != (undefined1 *)0x24) {
      local_135c = FUN_00b7ffb0(2,&local_15c8,8,local_15d4,local_15d8,local_24,&local_28);
    }
    _free(local_14c4);
    _free(local_15d4);
    if (local_135c != 0) {
      local_2c = 0x6ddb58ec;
    }
    local_135c = FUN_00b7fd50(local_1364,local_1360);
    _memset(&local_1364,0,0x31c);
    if (local_20 == 0) {
      DAT_00e89bf8 = '\x01';
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

