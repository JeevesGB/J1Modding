// FUN_00f5985c at 00f5985c

void FUN_00f5985c(int param_1,int param_2,char *param_3)

{
  undefined4 local_8;
  
  _memset(param_3,0,param_2 << 1);
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    _sprintf(param_3,(char *)0x41e5d0,param_3,(uint)*(byte *)(param_1 + local_8));
  }
  return;
}

