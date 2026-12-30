// FUN_00f8014c at 00f8014c

int FUN_00f8014c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  int *local_30;
  int local_1c;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x10010b40;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  if (param_3 == (undefined4 *)0x0) {
    local_1c = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    local_1c = -0x7ff8fff2;
    local_8 = 0;
    pvVar1 = operator_new(0x28);
    if (pvVar1 == (void *)0x0) {
      local_30 = (int *)0x0;
    }
    else {
      local_30 = (int *)FUN_00f806ac(param_1);
    }
    local_8 = 0xffffffff;
    if (local_30 != (int *)0x0) {
      FUN_00f8029c(param_1);
      FUN_00f802ac();
      local_1c = FUN_00f7b41c();
      if (-1 < local_1c) {
        local_1c = FUN_00f7b41c();
      }
      FUN_00f8030c();
      if (local_1c == 0) {
        local_1c = (**(code **)*local_30)(local_30,param_2,param_3);
      }
      if ((local_1c != 0) && (local_30 != (int *)0x0)) {
        (**(code **)(*local_30 + 0x20))(1);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}

