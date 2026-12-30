// FUN_00f556bc at 00f556bc

undefined4 __thiscall
FUN_00f556bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41ca08;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  basic_string<>();
  local_8 = 0;
  FUN_00f5571c(param_2,param_3,param_4);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

