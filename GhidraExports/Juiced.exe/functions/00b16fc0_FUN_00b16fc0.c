// FUN_00b16fc0 at 00b16fc0

undefined4 FUN_00b16fc0(void)

{
  size_t _Size;
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c0;
  undefined1 local_a8 [128];
  char *local_28;
  void *local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db76be;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00b171e0();
  local_28 = (char *)FUN_00c2faa0(&DAT_01033260,local_a8,0x80);
  _Size = _strlen(local_28);
  iVar1 = _memcmp(&DAT_00f2c82c,local_28,_Size);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00a6a6b0();
    local_14 = operator_new(DAT_00f2c828);
    if (local_14 == (void *)0x0) {
      uVar2 = 0;
    }
    else {
      FUN_00b88d40(&DAT_00f2c82c,0,DAT_00f2c828,local_14);
      pvVar3 = operator_new(0x102c);
      local_8 = 0;
      if (pvVar3 == (void *)0x0) {
        local_c0 = 0;
      }
      else {
        local_c0 = FUN_00b17150();
      }
      local_8 = 0xffffffff;
      DAT_00e8a5c4 = local_c0;
      FUN_00b17180(local_14);
      DAT_00e8a5c8 = FUN_00c63860(0,&DAT_00e8a5cc);
      if (DAT_00e8a5c8 == 0) {
        _free(local_14);
        uVar2 = 0;
      }
      else {
        _free(local_14);
        uVar2 = 1;
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

