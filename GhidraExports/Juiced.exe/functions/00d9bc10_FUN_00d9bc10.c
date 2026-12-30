// FUN_00d9bc10 at 00d9bc10

undefined4 * __thiscall FUN_00d9bc10(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00def318;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00c563b4();
  local_8 = 0;
  *param_1 = &PTR_FUN_01045074;
  FUN_00d9bc70(param_2,0,0);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

