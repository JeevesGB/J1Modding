// FUN_00933350 at 00933350

bool __thiscall FUN_00933350(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  if ((int)param_3 <= iVar1) {
    _memcpy(param_1 + 1,param_2,param_3);
  }
  return (int)param_3 <= iVar1;
}

