// FUN_00b194d0 at 00b194d0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00b194d0(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_17ec [4];
  uint local_17e8;
  uint local_17e4;
  undefined4 local_16e0;
  undefined1 local_16dc [4];
  uint local_16d8;
  uint local_16d4;
  uint local_15d0;
  void *local_15cc;
  undefined4 local_15c8 [2];
  uint local_15c0;
  uint local_15bc;
  void *local_14bc;
  int local_14b8;
  undefined4 local_14b4;
  void *local_14b0;
  undefined1 local_14ac [4];
  undefined1 local_14a8 [260];
  uint local_13a4 [3];
  int local_1398;
  byte local_1391;
  int local_1390;
  int local_138c;
  undefined4 local_1388;
  void *local_1384;
  int local_1380;
  undefined4 local_137c;
  void *local_1378;
  uint local_1374 [3];
  int local_1368;
  byte local_1361;
  int local_1360;
  undefined *local_135c;
  undefined1 local_1358 [4];
  int local_1354;
  undefined4 local_1350;
  byte local_134c [256];
  undefined1 local_124c [4];
  byte local_1248 [256];
  undefined1 local_1148 [4];
  undefined1 local_1144 [256];
  char local_1044;
  char local_1043;
  undefined4 local_1038;
  undefined4 local_1034;
  undefined4 local_1030;
  undefined4 local_102c;
  int local_1028;
  int local_1024;
  uint local_1020;
  undefined1 local_101c [4112];
  uint local_c;
  int local_8;
  
  local_8 = 0xb194dd;
  if (param_1 == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    local_c = 0x84;
    local_1028 = 0x1018;
    local_1038 = 0xc;
    local_1034 = DAT_00f4c85c;
    local_1030 = DAT_00f4c860;
    local_102c = 0xc3d5cfef;
    local_1044 = '\0';
    local_1043 = '\0';
    local_135c = PTR_DAT_00e8a9e8;
    local_1354 = FUN_00b7fd10(PTR_DAT_00e8a9e8,local_1358);
    if (local_1354 == 0) {
      local_1044 = '\0';
      local_1354 = FUN_00b7fd90(local_135c,local_1358,&local_1350);
      if (local_1354 == 0) {
        local_1354 = 0;
        for (local_1360 = 0; local_1360 < 8; local_1360 = local_1360 + 1) {
          local_1361 = 0;
          for (local_1368 = 0; local_1368 < 8; local_1368 = local_1368 + 1) {
            (*DAT_0104d5be)(local_1374);
            local_1361 = local_1361 | (byte)((local_1374[0] & 1) << ((byte)local_1368 & 0x1f));
          }
          local_1248[local_1360] = local_1361;
        }
        local_1378 = operator_new(8);
        if (local_1378 != (void *)0x0) {
          local_137c = 8;
          local_1380 = FUN_00b74200(1,local_134c,8,local_1378,&local_137c);
          if (local_1380 == 0) {
            _memcpy(local_134c,local_1378,8);
          }
        }
        local_1384 = operator_new(8);
        if (local_1384 != (void *)0x0) {
          local_1388 = 8;
          local_138c = FUN_00b74200(1,local_1248,8,local_1384,&local_1388);
          if (local_138c == 0) {
            _memcpy(local_1248,local_1384,8);
          }
        }
        local_1354 = FUN_00b7fde0(local_135c,local_1358,&local_1350,local_124c);
        if (local_1354 == 0) {
          local_1044 = '\x01';
        }
      }
      local_1043 = '\0';
      for (local_1390 = 0; local_1390 < 8; local_1390 = local_1390 + 1) {
        local_1391 = 0;
        for (local_1398 = 0; local_1398 < 8; local_1398 = local_1398 + 1) {
          (*DAT_0104d5be)(local_13a4);
          local_1391 = local_1391 | (byte)((local_13a4[0] & 1) << ((byte)local_1398 & 0x1f));
        }
        local_134c[local_1390] = local_1391;
      }
      local_1350 = 8;
      local_1354 = FUN_00b7fe70(local_135c,local_1358,&local_1350);
      if ((local_1354 == 0) &&
         (local_1354 = FUN_00b7fec0(local_135c,local_1358,local_14ac,local_1148), local_1354 == 0))
      {
        local_14b0 = operator_new(8);
        if (local_14b0 != (void *)0x0) {
          local_14b4 = 8;
          local_14b8 = FUN_00b74200(2,local_14a8,8,local_14b0,&local_14b4);
          if (local_14b8 == 0) {
            _memcpy(local_14a8,local_14b0,8);
          }
        }
        iVar1 = _memcmp(local_14a8,local_134c,8);
        if (iVar1 == 0) {
          local_1043 = '\x01';
        }
      }
      if ((local_1044 != '\0') && (local_1043 != '\0')) {
        local_1354 = FUN_00b7ff40(local_135c,local_1358);
      }
    }
    if ((local_1044 == '\0') || (local_1043 == '\0')) {
      local_8 = 0x4b630fe3;
    }
    local_16e0 = 8;
    FUN_00b74200(2,local_1144,8,&local_17e8,&local_16e0);
    local_16e0 = 8;
    FUN_00b74200(2,local_1248,8,&local_16d8,&local_16e0);
    local_15c0 = local_17e8 ^ local_16d8;
    local_15bc = local_17e4 ^ local_16d4;
    _memset(local_17ec,0,0x104);
    _memset(local_16dc,0,0x104);
    local_15c8[0] = 0x1b;
    local_14bc = operator_new(0x1b);
    local_15d0 = local_1028 + 0xb;
    local_15cc = operator_new(local_15d0);
    FUN_00b7ffb0(1,&local_15c0,8,&local_1038,0x10,local_14bc,local_15c8);
    local_1354 = FUN_00b7ff80(local_135c,local_1358,local_14bc,local_15c8[0],local_15cc,&local_15d0)
    ;
    if (&stack0x00000000 != (undefined1 *)0x1024) {
      local_1354 = FUN_00b7ffb0(2,&local_15c0,8,local_15cc,local_15d0,&local_1024,&local_1028);
    }
    _free(local_14bc);
    _free(local_15cc);
    if (local_1354 != 0) {
      local_8 = 0x6ddb58ec;
    }
    local_1354 = FUN_00b7fd50(local_135c,local_1358);
    _memset(&local_135c,0,0x31c);
    if (local_c < local_1020) {
      local_8 = -0x4a43bed0;
    }
    else {
      local_8 = local_1024;
      _memcpy(param_1,local_101c,local_1020);
    }
    if (local_8 == -0x4afd3409) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

