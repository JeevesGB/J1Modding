// FUN_00c30430 at 00c30430

undefined4 FUN_00c30430(void *param_1,int param_2,undefined4 param_3)

{
  undefined1 local_114 [128];
  undefined1 local_94 [8];
  undefined1 local_8c [132];
  int local_8;
  
  local_8 = param_2;
  _memset(param_1,0,0x10);
  _memset(local_94,0,8);
  FUN_00b80b50(local_8,local_8c);
  FUN_00b80b50(local_8 + 8,local_114);
  FUN_00b88020(param_3,param_1,0x10,local_8c,local_114,local_8c,local_94,1);
  return 1;
}

