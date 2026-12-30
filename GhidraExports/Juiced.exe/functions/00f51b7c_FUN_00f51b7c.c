// FUN_00f51b7c at 00f51b7c

void FUN_00f51b7c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x41c7f0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00f51d0c(param_1,param_3);
    param_1 = param_1 + 0x1fe;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

