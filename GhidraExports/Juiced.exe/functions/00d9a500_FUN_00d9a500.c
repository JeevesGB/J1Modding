// FUN_00d9a500 at 00d9a500

int FUN_00d9a500(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int local_14;
  undefined **local_10;
  int local_c;
  void *local_8;
  
  iVar1 = FUN_00d9a390();
  if (param_1 < iVar1) {
    local_10 = &PTR_LAB_0102aec4 + param_1 * 3;
    FUN_00d9a150();
    if (param_3 == (int *)0x0) {
      param_3 = &local_14;
    }
    local_8 = (void *)(**(code **)*param_3)(local_10[1]);
    if (local_8 == (void *)0x0) {
      local_c = 0;
    }
    else {
      _memcpy(local_8,*local_10,(size_t)local_10[1]);
      local_c = 0;
      switch(local_10[2]) {
      case (undefined *)0x0:
        local_c = FUN_00d9a3a0(local_8,local_10[1],param_2);
        break;
      case (undefined *)0x1:
        local_c = FUN_00d9a3e0(local_8,local_10[1],param_2);
        break;
      case (undefined *)0x2:
        local_c = FUN_00d9a440(local_8,local_10[1],param_2);
        break;
      case (undefined *)0x3:
        local_c = FUN_00d9a4a0(local_8,local_10[1],param_2);
        break;
      default:
        FUN_00d9a7a0(3);
        local_c = 0;
      }
      if (local_c == 0) {
        (**(code **)(*param_3 + 4))(local_8);
      }
    }
  }
  else {
    FUN_00d9a7a0(4);
    local_c = 0;
  }
  return local_c;
}

