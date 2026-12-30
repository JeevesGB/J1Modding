// FUN_0061e18e at 0061e18e

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0061e18e(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  __vsnprintf(local_108,0x100,param_4,&stack0x00000014);
  local_9 = 0;
  FUN_005fb3c6(*(int *)(param_1 + 4) + 0x18,param_2,param_3,&DAT_006f0970,local_108);
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 0x44) = 1;
  return;
}

