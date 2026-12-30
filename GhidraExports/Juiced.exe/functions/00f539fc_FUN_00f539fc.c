// FUN_00f539fc at 00f539fc

int FUN_00f539fc(int param_1,int param_2,int param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x41c8a0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x400) {
    FUN_00f534ac(param_3,param_1);
    param_3 = param_3 + 0x400;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}

