// FUN_00932a40 at 00932a40

undefined4 * __thiscall FUN_00932a40(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00dacfde;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00933010();
  *param_1 = &PTR_FUN_0102fb88;
  FUN_00933060();
  FUN_009330f0();
  local_8 = 0;
  FUN_00933320();
  FUN_00933730();
  FUN_00933410();
  FUN_009335c0(param_2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

