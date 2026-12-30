// FUN_00f51d4c at 00f51d4c

int FUN_00f51d4c(int param_1,int param_2,int param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x41c800;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x1fe) {
    FUN_00f51d0c(param_3,param_1);
    param_3 = param_3 + 0x1fe;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}

