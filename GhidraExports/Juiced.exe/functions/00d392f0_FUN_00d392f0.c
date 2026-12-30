// FUN_00d392f0 at 00d392f0

undefined4 * __thiscall FUN_00d392f0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00ddbc46;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00933010();
  *param_1 = &PTR_FUN_01042a70;
  FUN_00933060();
  FUN_009330f0();
  local_8 = 0;
  FUN_00d39920();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00d3a110();
  FUN_00d3a140();
  FUN_009335c0(param_2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

