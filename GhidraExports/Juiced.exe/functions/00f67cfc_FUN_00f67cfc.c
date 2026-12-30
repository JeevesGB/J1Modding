// FUN_00f67cfc at 00f67cfc

void __fastcall FUN_00f67cfc(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x41cb3e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &DAT_00421eb0;
  local_8 = 0;
  FUN_00f67c4c();
  local_8 = 0xffffffff;
  FUN_00f6819c();
  *unaff_FS_OFFSET = local_10;
  return;
}

