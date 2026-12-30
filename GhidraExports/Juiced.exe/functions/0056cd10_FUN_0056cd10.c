// FUN_0056cd10 at 0056cd10

void * FUN_0056cd10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  void *pvVar1;
  
  if (DAT_007a3340 != 1) {
    return (void *)0x0;
  }
  pvVar1 = _malloc(0x630);
  if (pvVar1 == (void *)0x0) {
    return (void *)0x0;
  }
  *(undefined4 *)((int)pvVar1 + 0x628) = param_7;
  *(undefined4 *)((int)pvVar1 + 0x62c) = param_8;
  *(undefined4 *)((int)pvVar1 + 0x61c) = 0;
  FUN_0057c570(param_2,param_3,param_4,&LAB_0056cb10,pvVar1);
  FUN_0057e490(param_5,param_6,&LAB_0056cc90,pvVar1);
  return pvVar1;
}

