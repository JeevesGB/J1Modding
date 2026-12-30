// FUN_00f9e6ac at 00f9e6ac

int FUN_00f9e6ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 local_66c [4];
  uint local_668;
  uint local_664;
  undefined4 local_560;
  undefined1 local_55c [4];
  uint local_558;
  uint local_554;
  uint local_450;
  uint local_44c;
  void *local_348;
  undefined1 local_344 [4];
  uint local_340;
  uint local_33c;
  undefined4 local_238;
  undefined1 local_234 [4];
  uint local_230;
  uint local_22c;
  uint local_128;
  uint local_124;
  uint local_24;
  int local_20;
  int local_1c;
  void *local_18;
  void *local_14;
  int local_10;
  uint local_c;
  void *local_8;
  
  local_1c = 0;
  local_20 = FUN_00f9fb3c(0x41c5d8,param_1,&local_1c);
  if (local_20 == 0) {
    if (param_4 == 0) {
      local_20 = 3;
    }
    else {
      local_c = param_4;
      local_14 = operator_new(param_4);
      local_24 = 0;
      local_18 = (void *)0x0;
      local_238 = 8;
      FUN_00f9864c(2,local_1c + 0x210,8,&local_340,&local_238);
      local_238 = 8;
      FUN_00f9864c(2,local_1c + 0x314,8,&local_230,&local_238);
      local_128 = local_340 ^ local_230;
      local_124 = local_33c ^ local_22c;
      _memset(local_344,0,0x104);
      _memset(local_234,0,0x104);
      local_20 = FUN_00fa029c(2,&local_128,8,param_3,param_4,local_14,&local_c);
      _memset(&local_128,0,0x100);
      if (local_20 == 0) {
        local_8 = local_14;
        local_10 = (int)local_14 + 0x10;
        iVar1 = FUN_00f9ea6c(local_14);
        if (iVar1 == 0) {
          *(undefined4 *)((int)local_8 + 4) = 4;
          *(undefined4 *)((int)local_8 + 0xc) = 0;
        }
        else {
          if (*(int *)((int)local_8 + 0xc) == 0) {
            local_348 = (void *)0x0;
          }
          else {
            local_348 = operator_new(*(uint *)((int)local_8 + 0xc));
          }
          FUN_00f9eafc(local_8,local_10,local_348);
          local_24 = *(int *)((int)local_8 + 0xc) + 0x10;
          local_18 = operator_new(local_24);
          FUN_00fa63bc(local_18,local_8,0x10);
          FUN_00fa63bc((int)local_18 + 0x10,local_348,*(undefined4 *)((int)local_8 + 0xc));
          _free(local_348);
        }
        local_560 = 8;
        FUN_00f9864c(2,local_1c + 0x210,8,&local_668,&local_560);
        local_560 = 8;
        FUN_00f9864c(2,local_1c + 0x314,8,&local_558,&local_560);
        local_450 = local_668 ^ local_558;
        local_44c = local_664 ^ local_554;
        _memset(local_66c,0,0x104);
        _memset(local_55c,0,0x104);
        local_20 = FUN_00fa029c(1,&local_450,8,local_18,local_24,param_5,param_6);
        _memset(&local_450,0,0x100);
        if (local_14 != (void *)0x0) {
          _free(local_14);
        }
        if (local_18 != (void *)0x0) {
          _free(local_18);
        }
        local_20 = 0;
      }
    }
  }
  return local_20;
}

