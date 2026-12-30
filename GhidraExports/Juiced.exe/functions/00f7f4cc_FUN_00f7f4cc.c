// FUN_00f7f4cc at 00f7f4cc

undefined4 __thiscall FUN_00f7f4cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  
  pvVar1 = _realloc((void *)*param_1,param_1[2] * 4 + 4);
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    *param_1 = pvVar1;
    pvVar1 = _realloc((void *)param_1[1],param_1[2] * 4 + 4);
    if (pvVar1 == (void *)0x0) {
      uVar2 = 0;
    }
    else {
      param_1[1] = pvVar1;
      FUN_00f7f9bc(param_1[2],param_2,param_3);
      param_1[2] = param_1[2] + 1;
      uVar2 = 1;
    }
  }
  return uVar2;
}

