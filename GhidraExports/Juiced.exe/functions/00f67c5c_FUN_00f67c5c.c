// FUN_00f67c5c at 00f67c5c

undefined4 * __fastcall FUN_00f67c5c(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41cb3e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &DAT_00421eb0;
  FUN_00f680dc();
  local_8 = 0;
  FUN_00f681bc();
  FUN_00f67c0c();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

