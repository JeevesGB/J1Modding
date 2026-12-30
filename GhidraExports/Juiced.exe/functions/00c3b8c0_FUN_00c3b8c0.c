// FUN_00c3b8c0 at 00c3b8c0

undefined4 * __fastcall FUN_00c3b8c0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db836e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_0103b2d8;
  FUN_00c3bd40();
  local_8 = 0;
  FUN_00b17630();
  FUN_00c3b880();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

