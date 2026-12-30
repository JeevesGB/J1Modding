// FUN_00d990e0 at 00d990e0

undefined4 FUN_00d990e0(void)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_24;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00def20b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  pvVar1 = operator_new(0x34);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_00d99160();
  }
  local_8 = 0xffffffff;
  local_14 = local_24;
  FUN_00d99550(&local_14);
  *unaff_FS_OFFSET = local_10;
  return local_14;
}

