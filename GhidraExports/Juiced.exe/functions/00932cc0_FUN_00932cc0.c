// FUN_00932cc0 at 00932cc0

undefined4 * __thiscall FUN_00932cc0(undefined4 *param_1,int param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00dad02f;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00933010();
  *param_1 = &PTR_FUN_0102fbb0;
  FUN_00933060();
  FUN_009330f0();
  local_8 = 0;
  FUN_00933320();
  FUN_00933730();
  if (param_2 != 0) {
    param_1[10] = param_2;
  }
  FUN_00933410();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

