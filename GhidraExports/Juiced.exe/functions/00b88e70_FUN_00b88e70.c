// FUN_00b88e70 at 00b88e70

undefined4 __thiscall FUN_00b88e70(int param_1,void *param_2,void *param_3)

{
  int local_8;
  
  _memcpy(param_3,param_2,*(size_t *)(param_1 + 4));
  for (local_8 = *(int *)(param_1 + 4) + -2; -1 < local_8; local_8 = local_8 + -1) {
    *(byte *)((int)param_3 + local_8) =
         *(byte *)((int)param_3 + local_8) ^ *(byte *)((int)param_3 + local_8 + 1);
  }
  return 0;
}

