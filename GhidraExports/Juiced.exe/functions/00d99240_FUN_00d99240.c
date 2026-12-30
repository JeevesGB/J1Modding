// FUN_00d99240 at 00d99240

undefined4 __thiscall FUN_00d99240(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00def248;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00d99210();
  local_8 = 0;
  FUN_00d98ff0(param_2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

