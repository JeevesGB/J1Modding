// FUN_00d38210 at 00d38210

void __fastcall FUN_00d38210(undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00ddbae8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_0092f610(param_1);
  local_8 = 0xffffffff;
  FUN_00d38040();
  *unaff_FS_OFFSET = local_10;
  return;
}

