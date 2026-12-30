// FUN_00f4e3ac at 00f4e3ac

undefined4 __thiscall FUN_00f4e3ac(int param_1,undefined4 param_2,uint param_3)

{
  void *pvVar1;
  undefined1 local_9;
  void *local_8;
  
  local_8 = operator_new(param_3);
  if (local_8 != (void *)0x0) {
    if (*(int *)(param_1 + 0x224) != 0) {
      _free(*(void **)(param_1 + 0x224));
    }
    pvVar1 = operator_new(param_3 * 2 + 10);
    *(void **)(param_1 + 0x224) = pvVar1;
    if (*(int *)(param_1 + 0x224) != 0) {
      local_9 = 0x60;
      FUN_00f5e24c(local_8,param_2,param_3);
      FUN_00f5b82c(local_8,param_3,&local_9,1,local_8);
      FUN_00f5985c(local_8,param_3,*(undefined4 *)(param_1 + 0x224));
      return *(undefined4 *)(param_1 + 0x224);
    }
    _free(local_8);
  }
  return 0;
}

