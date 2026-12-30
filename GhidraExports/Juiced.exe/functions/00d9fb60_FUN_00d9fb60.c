// FUN_00d9fb60 at 00d9fb60

void __thiscall FUN_00d9fb60(void *param_1,void *param_2,uint param_3)

{
  if (param_3 < 0x101) {
    _memcpy(param_1,param_2,param_3);
    *(uint *)((int)param_1 + 0x100) = param_3;
  }
  return;
}

