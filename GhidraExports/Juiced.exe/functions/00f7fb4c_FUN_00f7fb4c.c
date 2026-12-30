// FUN_00f7fb4c at 00f7fb4c

undefined4 * __fastcall FUN_00f7fb4c(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10010b28;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00f8056c();
  local_8 = 0;
  *param_1 = 0x10011550;
  FUN_00f7fbac();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

