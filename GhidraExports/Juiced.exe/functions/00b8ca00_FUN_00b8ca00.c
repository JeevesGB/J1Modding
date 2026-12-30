// FUN_00b8ca00 at 00b8ca00

undefined4 __thiscall
FUN_00b8ca00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db8118;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  basic_string<>();
  local_8 = 0;
  FUN_00b8ca60(param_2,param_3,param_4);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

