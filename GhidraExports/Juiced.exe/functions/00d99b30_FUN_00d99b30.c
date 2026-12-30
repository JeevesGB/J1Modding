// FUN_00d99b30 at 00d99b30

void FUN_00d99b30(void *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _memmove((void *)(param_3 + iVar1 * -4),param_1,iVar1 << 2);
  return;
}

