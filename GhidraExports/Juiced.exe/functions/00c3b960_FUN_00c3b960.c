// FUN_00c3b960 at 00c3b960

void __fastcall FUN_00c3b960(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00db836e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_0103b2d8;
  local_8 = 0;
  FUN_00c30370();
  local_8 = 0xffffffff;
  FUN_00c3bd70();
  *unaff_FS_OFFSET = local_10;
  return;
}

