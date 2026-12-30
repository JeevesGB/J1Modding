// FUN_005009e0 at 005009e0

void __thiscall FUN_005009e0(undefined4 *param_1,undefined4 param_2,uint param_3,char param_4)

{
  void *pvVar1;
  
  if ((uint)param_1[4] < param_3) {
    param_3 = param_1[4];
  }
  pvVar1 = _memchr((void *)param_1[3],(int)param_4,param_3);
  if (pvVar1 != (void *)0x0) {
    (**(code **)*param_1)(param_2,(int)pvVar1 + (1 - param_1[3]));
    return;
  }
  (**(code **)*param_1)(param_2,param_3);
  return;
}

