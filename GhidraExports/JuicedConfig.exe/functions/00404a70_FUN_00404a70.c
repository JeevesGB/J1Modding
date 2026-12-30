// FUN_00404a70 at 00404a70

void __fastcall FUN_00404a70(void *param_1)

{
  void *local_4;
  
  local_4 = param_1;
  FUN_00404610(param_1,&local_4,(int *)**(int **)((int)param_1 + 4),*(int **)((int)param_1 + 4));
  _free(*(void **)((int)param_1 + 4));
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 8) = 0;
  return;
}

