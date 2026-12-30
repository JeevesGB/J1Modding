// FUN_00d9a840 at 00d9a840

void * FUN_00d9a840(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined4 local_c;
  void *local_8;
  
  FUN_00d9a150();
  if (param_2 == (undefined4 *)0x0) {
    param_2 = &local_18;
  }
  local_10 = (void *)(**(code **)*param_2)(param_1[1]);
  if (local_10 == (void *)0x0) {
    local_10 = (void *)0x0;
  }
  else {
    local_c = param_1[1];
    local_14 = *param_1;
    local_8 = local_10;
    _memcpy(local_10,(void *)*param_1,param_1[1]);
  }
  return local_10;
}

