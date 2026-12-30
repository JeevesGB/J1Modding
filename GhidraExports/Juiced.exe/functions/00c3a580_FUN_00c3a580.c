// FUN_00c3a580 at 00c3a580

undefined4 __thiscall FUN_00c3a580(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db834e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00932970(0);
  local_8 = 0;
  FUN_00c3a5e0(param_2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

