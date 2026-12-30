// FUN_00d9a230 at 00d9a230

void * FUN_00d9a230(void *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  size_t local_2c;
  undefined4 local_24 [3];
  size_t local_18;
  size_t local_10;
  void *local_c;
  size_t local_8;
  
  local_10 = FUN_00d9adb0(param_1,0x100);
  local_8 = FUN_00d9aeb0(param_1,local_10);
  local_2c = local_8;
  if ((int)local_10 < (int)local_8) {
    local_2c = local_10;
  }
  local_18 = local_2c;
  FUN_00d9a150();
  if (param_2 == (undefined4 *)0x0) {
    param_2 = local_24;
  }
  local_c = (void *)(**(code **)*param_2)(local_18 + 5);
  if (local_c == (void *)0x0) {
    local_c = (void *)0x0;
  }
  else {
    iVar1 = FUN_00d9ae30(param_1,local_18,0xcc);
    if (iVar1 < 1) {
      _memcpy(local_c,param_1,local_18);
      puVar2 = (undefined1 *)((int)local_c + local_18);
      *puVar2 = 0xe9;
      *(size_t *)(puVar2 + 1) = (int)param_1 + (local_18 - (int)puVar2) + -5;
    }
    else {
      local_c = (void *)0x0;
    }
  }
  return local_c;
}

