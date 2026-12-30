// FUN_00c47fd0 at 00c47fd0

uint FUN_00c47fd0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint extraout_EAX;
  undefined1 local_7b4 [4];
  uint local_7b0;
  uint local_7ac;
  undefined4 local_6a8;
  undefined1 local_6a4 [4];
  uint local_6a0;
  uint local_69c;
  uint local_598;
  void *local_594;
  uint local_590 [2];
  uint local_588;
  uint local_584;
  void *local_484;
  int local_480;
  undefined4 local_47c;
  void *local_478;
  undefined1 local_474 [4];
  undefined1 local_470 [260];
  uint local_36c [3];
  int local_360;
  byte local_359;
  int local_358;
  int local_354;
  undefined4 local_350;
  void *local_34c;
  int local_348;
  undefined4 local_344;
  void *local_340;
  uint local_33c [3];
  int local_330;
  byte local_329;
  int local_328;
  code *local_324;
  undefined1 local_320 [4];
  int local_31c;
  undefined4 local_318;
  byte local_314 [256];
  undefined1 local_214 [4];
  byte local_210 [256];
  undefined1 local_110 [4];
  undefined1 local_10c [256];
  char local_c;
  char local_b;
  
  local_c = '\0';
  local_b = '\0';
  local_324 = FUN_00c4e6e0;
  local_31c = FUN_00b7fd10(FUN_00c4e6e0,local_320);
  if (local_31c == 0) {
    local_c = '\0';
    local_31c = FUN_00b7fd90(local_324,local_320,&local_318);
    if (local_31c == 0) {
      local_31c = 0;
      for (local_328 = 0; local_328 < 8; local_328 = local_328 + 1) {
        local_329 = 0;
        for (local_330 = 0; local_330 < 8; local_330 = local_330 + 1) {
          (*DAT_0104d5be)(local_33c);
          local_329 = local_329 | (byte)((local_33c[0] & 1) << ((byte)local_330 & 0x1f));
        }
        local_210[local_328] = local_329;
      }
      local_340 = operator_new(8);
      if (local_340 != (void *)0x0) {
        local_344 = 8;
        local_348 = FUN_00c48680(1,local_314,8,local_340,&local_344);
        if (local_348 == 0) {
          _memcpy(local_314,local_340,8);
        }
      }
      local_34c = operator_new(8);
      if (local_34c != (void *)0x0) {
        local_350 = 8;
        local_354 = FUN_00c48680(1,local_210,8,local_34c,&local_350);
        if (local_354 == 0) {
          _memcpy(local_210,local_34c,8);
        }
      }
      local_31c = FUN_00b7fde0(local_324,local_320,&local_318,local_214);
      if (local_31c == 0) {
        local_c = '\x01';
      }
    }
    local_b = '\0';
    for (local_358 = 0; local_358 < 8; local_358 = local_358 + 1) {
      local_359 = 0;
      for (local_360 = 0; local_360 < 8; local_360 = local_360 + 1) {
        (*DAT_0104d5be)(local_36c);
        local_359 = local_359 | (byte)((local_36c[0] & 1) << ((byte)local_360 & 0x1f));
      }
      local_314[local_358] = local_359;
    }
    local_318 = 8;
    local_31c = FUN_00b7fe70(local_324,local_320,&local_318);
    if ((local_31c == 0) &&
       (local_31c = FUN_00b7fec0(local_324,local_320,local_474,local_110), local_31c == 0)) {
      local_478 = operator_new(8);
      if (local_478 != (void *)0x0) {
        local_47c = 8;
        local_480 = FUN_00c48680(2,local_470,8,local_478,&local_47c);
        if (local_480 == 0) {
          _memcpy(local_470,local_478,8);
        }
      }
      iVar1 = _memcmp(local_470,local_314,8);
      if (iVar1 == 0) {
        local_b = '\x01';
      }
    }
    if ((local_c != '\0') && (local_b != '\0')) {
      local_31c = FUN_00b7ff40(local_324,local_320);
    }
  }
  if ((local_c == '\0') || (local_b == '\0')) {
    uVar2 = 0;
  }
  else {
    local_6a8 = 8;
    FUN_00c48680(2,local_10c,8,&local_7b0,&local_6a8);
    local_6a8 = 8;
    FUN_00c48680(2,local_210,8,&local_6a0,&local_6a8);
    local_588 = local_7b0 ^ local_6a0;
    local_584 = local_7ac ^ local_69c;
    _memset(local_7b4,0,0x104);
    _memset(local_6a4,0,0x104);
    local_590[0] = param_2 + 0xb;
    local_484 = operator_new(local_590[0]);
    local_598 = param_4 + 0xb;
    local_594 = operator_new(local_598);
    FUN_00b7ffb0(1,&local_588,8,param_1,param_2,local_484,local_590);
    local_31c = FUN_00b7ff80(local_324,local_320,local_484,local_590[0],local_594,&local_598);
    if (param_3 != 0) {
      local_31c = FUN_00b7ffb0(2,&local_588,8,local_594,local_598,param_3,&param_4);
    }
    _free(local_484);
    _free(local_594);
    if (local_31c == 0) {
      local_31c = FUN_00b7fd50(local_324,local_320);
      _memset(&local_324,0,0x31c);
      uVar2 = 1;
    }
    else {
      uVar2 = extraout_EAX & 0xffffff00;
    }
  }
  return uVar2;
}

