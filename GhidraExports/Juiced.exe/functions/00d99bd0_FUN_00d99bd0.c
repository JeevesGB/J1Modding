// FUN_00d99bd0 at 00d99bd0

void FUN_00d99bd0(int param_1,int param_2,char *param_3)

{
  int local_8;
  
  _memset(param_3,0,param_2 << 1);
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    _sprintf(param_3,s__s_02X_01044e44,param_3,(uint)*(byte *)(param_1 + local_8));
  }
  return;
}

