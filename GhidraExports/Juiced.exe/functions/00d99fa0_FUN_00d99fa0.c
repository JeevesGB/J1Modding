// FUN_00d99fa0 at 00d99fa0

int FUN_00d99fa0(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int local_14;
  undefined **local_10;
  int local_c;
  void *local_8;
  
  iVar1 = FUN_00b8dba0();
  if (param_1 < iVar1) {
    local_10 = &PTR_DAT_0102aeb8 + param_1 * 3;
    FUN_00d9a150();
    if (param_4 == (int *)0x0) {
      param_4 = &local_14;
    }
    local_8 = (void *)(**(code **)*param_4)(local_10[1]);
    if (local_8 == (void *)0x0) {
      local_c = 0;
    }
    else if (local_8 == (void *)0x0) {
      local_c = 0;
    }
    else {
      _memcpy(local_8,*local_10,(size_t)local_10[1]);
      local_c = 0;
      if (local_10[2] == (undefined *)0x5) {
        local_c = FUN_00d9a090(local_8,local_10[1],param_2,param_3);
      }
      else {
        FUN_00d9a7a0(3);
        local_c = 0;
      }
      if (local_c == 0) {
        (**(code **)(*param_4 + 4))(local_8);
      }
    }
  }
  else {
    FUN_00d9a7a0(4);
    local_c = 0;
  }
  return local_c;
}

