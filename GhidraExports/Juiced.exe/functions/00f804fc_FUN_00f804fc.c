// FUN_00f804fc at 00f804fc

void __fastcall FUN_00f804fc(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  uint local_8;
  
  uStack_c = 0x10010b83;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = 0x10011550;
  local_8 = 1;
  param_1[1] = 0xc0000001;
  FUN_00f7f8cc();
  local_8 = local_8 & 0xffffff00;
  FUN_00f7fe5c();
  local_8 = 0xffffffff;
  FUN_00f7fcdc();
  *unaff_FS_OFFSET = local_10;
  return;
}

