// FUN_00c39360 at 00c39360

undefined4 * __thiscall
FUN_00c39360(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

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
  FUN_00c393f0(param_1 + 2,param_2);
  FUN_00c393f0(param_1 + 0x42,param_3);
  *param_1 = param_4;
  param_1[1] = param_5;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

