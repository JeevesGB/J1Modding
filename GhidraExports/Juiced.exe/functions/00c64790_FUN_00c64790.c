// FUN_00c64790 at 00c64790

void * FUN_00c64790(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  pvVar2 = _memmove(param_3,param_1,iVar1 << 2);
  return (void *)((int)pvVar2 + iVar1 * 4);
}

