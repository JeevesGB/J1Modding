// FUN_00c38840 at 00c38840

undefined4 __fastcall FUN_00c38840(undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db81be;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00c39f10();
  local_8 = 0;
  FUN_00932970(0);
  local_8._0_1_ = 1;
  FUN_00932970(0);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00c388b0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

