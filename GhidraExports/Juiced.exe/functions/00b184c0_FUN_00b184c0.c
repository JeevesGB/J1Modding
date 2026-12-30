// FUN_00b184c0 at 00b184c0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00b184c0(void)

{
  int iVar1;
  undefined1 local_1834 [4];
  uint local_1830;
  uint local_182c;
  undefined4 local_1728;
  undefined1 local_1724 [4];
  uint local_1720;
  uint local_171c;
  uint local_1618;
  void *local_1614;
  undefined4 local_1610 [2];
  uint local_1608;
  uint local_1604;
  void *local_1504;
  int local_1500;
  undefined4 local_14fc;
  void *local_14f8;
  undefined1 local_14f4 [4];
  undefined1 local_14f0 [260];
  uint local_13ec [3];
  int local_13e0;
  byte local_13d9;
  int local_13d8;
  int local_13d4;
  undefined4 local_13d0;
  void *local_13cc;
  int local_13c8;
  undefined4 local_13c4;
  void *local_13c0;
  uint local_13bc [3];
  int local_13b0;
  byte local_13a9;
  int local_13a8;
  undefined *local_13a4;
  undefined1 local_13a0 [4];
  int local_139c;
  undefined4 local_1398;
  byte local_1394 [256];
  undefined1 local_1294 [4];
  byte local_1290 [256];
  undefined1 local_1190 [4];
  undefined1 local_118c [256];
  char local_108c;
  char local_108b;
  undefined4 local_1080;
  undefined4 local_107c;
  undefined4 local_1078;
  undefined4 local_1074;
  int local_1070;
  int local_106c;
  uint local_1068;
  undefined1 local_1064 [4116];
  int local_50;
  undefined1 local_4c [64];
  uint local_c;
  int local_8;
  
  local_8 = 0xb184cd;
  local_c = 0x40;
  if (DAT_00e8a9ec == 0) {
    for (local_50 = 0; local_50 < 2; local_50 = local_50 + 1) {
      local_1070 = 0x1018;
      local_1080 = 0xc;
      local_107c = DAT_00f4c85c;
      local_1078 = DAT_00f4c860;
      local_1074 = *(undefined4 *)(&DAT_00f4c86c + local_50 * 4);
      local_108c = '\0';
      local_108b = '\0';
      local_13a4 = PTR_DAT_00e8a9e8;
      local_139c = FUN_00b7fd10(PTR_DAT_00e8a9e8,local_13a0);
      if (local_139c == 0) {
        local_108c = '\0';
        local_139c = FUN_00b7fd90(local_13a4,local_13a0,&local_1398);
        if (local_139c == 0) {
          local_139c = 0;
          for (local_13a8 = 0; local_13a8 < 8; local_13a8 = local_13a8 + 1) {
            local_13a9 = 0;
            for (local_13b0 = 0; local_13b0 < 8; local_13b0 = local_13b0 + 1) {
              (*DAT_0104d5be)(local_13bc);
              local_13a9 = local_13a9 | (byte)((local_13bc[0] & 1) << ((byte)local_13b0 & 0x1f));
            }
            local_1290[local_13a8] = local_13a9;
          }
          local_13c0 = operator_new(8);
          if (local_13c0 != (void *)0x0) {
            local_13c4 = 8;
            local_13c8 = FUN_00b74200(1,local_1394,8,local_13c0,&local_13c4);
            if (local_13c8 == 0) {
              _memcpy(local_1394,local_13c0,8);
            }
          }
          local_13cc = operator_new(8);
          if (local_13cc != (void *)0x0) {
            local_13d0 = 8;
            local_13d4 = FUN_00b74200(1,local_1290,8,local_13cc,&local_13d0);
            if (local_13d4 == 0) {
              _memcpy(local_1290,local_13cc,8);
            }
          }
          local_139c = FUN_00b7fde0(local_13a4,local_13a0,&local_1398,local_1294);
          if (local_139c == 0) {
            local_108c = '\x01';
          }
        }
        local_108b = '\0';
        for (local_13d8 = 0; local_13d8 < 8; local_13d8 = local_13d8 + 1) {
          local_13d9 = 0;
          for (local_13e0 = 0; local_13e0 < 8; local_13e0 = local_13e0 + 1) {
            (*DAT_0104d5be)(local_13ec);
            local_13d9 = local_13d9 | (byte)((local_13ec[0] & 1) << ((byte)local_13e0 & 0x1f));
          }
          local_1394[local_13d8] = local_13d9;
        }
        local_1398 = 8;
        local_139c = FUN_00b7fe70(local_13a4,local_13a0,&local_1398);
        if ((local_139c == 0) &&
           (local_139c = FUN_00b7fec0(local_13a4,local_13a0,local_14f4,local_1190), local_139c == 0)
           ) {
          local_14f8 = operator_new(8);
          if (local_14f8 != (void *)0x0) {
            local_14fc = 8;
            local_1500 = FUN_00b74200(2,local_14f0,8,local_14f8,&local_14fc);
            if (local_1500 == 0) {
              _memcpy(local_14f0,local_14f8,8);
            }
          }
          iVar1 = _memcmp(local_14f0,local_1394,8);
          if (iVar1 == 0) {
            local_108b = '\x01';
          }
        }
        if ((local_108c != '\0') && (local_108b != '\0')) {
          local_139c = FUN_00b7ff40(local_13a4,local_13a0);
        }
      }
      if ((local_108c == '\0') || (local_108b == '\0')) {
        local_8 = 0x4b630fe3;
      }
      local_1728 = 8;
      FUN_00b74200(2,local_118c,8,&local_1830,&local_1728);
      local_1728 = 8;
      FUN_00b74200(2,local_1290,8,&local_1720,&local_1728);
      local_1608 = local_1830 ^ local_1720;
      local_1604 = local_182c ^ local_171c;
      _memset(local_1834,0,0x104);
      _memset(local_1724,0,0x104);
      local_1610[0] = 0x1b;
      local_1504 = operator_new(0x1b);
      local_1618 = local_1070 + 0xb;
      local_1614 = operator_new(local_1618);
      FUN_00b7ffb0(1,&local_1608,8,&local_1080,0x10,local_1504,local_1610);
      local_139c = FUN_00b7ff80(local_13a4,local_13a0,local_1504,local_1610[0],local_1614,
                                &local_1618);
      if (&stack0x00000000 != (undefined1 *)0x106c) {
        local_139c = FUN_00b7ffb0(2,&local_1608,8,local_1614,local_1618,&local_106c,&local_1070);
      }
      _free(local_1504);
      _free(local_1614);
      if (local_139c != 0) {
        local_8 = 0x6ddb58ec;
      }
      local_139c = FUN_00b7fd50(local_13a4,local_13a0);
      _memset(&local_13a4,0,0x31c);
      if (local_c < local_1068) {
        local_8 = -0x4a43bed0;
      }
      else {
        local_8 = local_106c;
        _memcpy(local_4c,local_1064,local_1068);
      }
      if (local_8 != -0x4afd3409) {
        return local_8;
      }
      local_c = local_1068;
      FUN_00c55fb0(s_Juice_Games_00e8a6d0 + local_50 * 0x204,local_4c);
      FUN_00c55fb0(s__CUSTOMER__00e8a5d0 + local_50 * 0x204,(&PTR_s__CUSTOMER__00f4c864)[local_50]);
    }
    DAT_00e8a9ec = 1;
  }
  return -0x4afd3409;
}

