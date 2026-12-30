// FUN_00b80fe0 at 00b80fe0

void __thiscall FUN_00b80fe0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int local_98;
  undefined1 local_94 [128];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_00b80b50(param_1 + 4,local_94);
  for (local_98 = 0; local_98 < param_3; local_98 = local_98 + 8) {
    _memset(local_14,0,8);
    _memset(local_c,0,8);
    if (param_3 - local_98 < 8) {
      _memcpy(local_14,(void *)(param_2 + local_98),param_3 - local_98);
    }
    else {
      _memcpy(local_14,(void *)(param_2 + local_98),8);
    }
    FUN_00b80930(local_14,local_c,local_94,param_5);
    _memcpy((void *)(param_4 + local_98),local_c,8);
  }
  return;
}

