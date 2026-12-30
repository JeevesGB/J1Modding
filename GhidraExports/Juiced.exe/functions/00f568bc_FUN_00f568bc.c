// FUN_00f568bc at 00f568bc

undefined4 FUN_00f568bc(uint param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41cab1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = FUN_00f5a58c(0);
  if (iVar1 == 0) {
    iVar1 = FUN_00f598bc();
    if ((param_1 & 1) == 0 && iVar1 != 0) {
      pvVar2 = operator_new(0x138);
      local_8 = 1;
      if (pvVar2 == (void *)0x0) {
        local_3c = 0;
      }
      else {
        local_3c = FUN_00f569fc();
      }
      local_14 = local_3c;
    }
    else {
      pvVar2 = operator_new(0x134);
      local_8 = 2;
      if (pvVar2 == (void *)0x0) {
        local_40 = 0;
      }
      else {
        local_40 = FUN_00f56e3c();
      }
      local_14 = local_40;
    }
  }
  else {
    pvVar2 = operator_new(0x1b8);
    local_8 = 0;
    if (pvVar2 == (void *)0x0) {
      local_38 = 0;
    }
    else {
      local_38 = FUN_00f56cec();
    }
    local_14 = local_38;
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}

