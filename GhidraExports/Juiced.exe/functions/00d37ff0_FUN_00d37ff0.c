// FUN_00d37ff0 at 00d37ff0

undefined4 __fastcall FUN_00d37ff0(undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00ddbae8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00d39010();
  local_8 = 0;
  FUN_00932620(0);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

