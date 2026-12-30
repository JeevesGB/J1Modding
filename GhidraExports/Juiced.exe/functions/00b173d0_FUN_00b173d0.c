// FUN_00b173d0 at 00b173d0

undefined4 FUN_00b173d0(int param_1,undefined1 param_2)

{
  size_t _Size;
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_d8;
  undefined1 local_b0 [131];
  char local_2d;
  char *local_2c;
  void *local_18;
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db76fe;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_2c = (char *)FUN_00c2faa0(&DAT_0103330c,local_b0,0x80);
  _Size = _strlen(local_2c);
  iVar1 = _memcmp(&DAT_00f2c82c,local_2c,_Size);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00a6a6b0();
    local_18 = operator_new(DAT_00f2c828);
    if (local_18 == (void *)0x0) {
      uVar2 = 0;
    }
    else {
      FUN_00b88d40(&DAT_00f2c82c,0,DAT_00f2c828,local_18);
      pvVar3 = operator_new(0x102c);
      local_8 = 0;
      if (pvVar3 == (void *)0x0) {
        local_d8 = 0;
      }
      else {
        local_d8 = FUN_00b17150();
      }
      local_8 = 0xffffffff;
      local_14 = local_d8;
      FUN_00b17180(local_18);
      if (param_1 == 0) {
        local_2d = FUN_00c638a0();
      }
      else {
        local_2d = FUN_00c63b00(param_1,param_2);
      }
      if (local_2d == '\0') {
        _free(local_18);
        if (local_14 != 0) {
          FUN_00b17230(1);
        }
        uVar2 = 0;
      }
      else {
        _free(local_18);
        if (local_14 != 0) {
          FUN_00b17230(1);
        }
        uVar2 = 1;
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

