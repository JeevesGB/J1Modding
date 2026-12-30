// FUN_00601369 at 00601369

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00601369(int *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  char *pcVar3;
  char local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  param_1[0x13] = 1;
  __vsnprintf(local_108,0x100,param_4,&stack0x00000014);
  pcVar3 = local_108;
  puVar2 = &DAT_006f0970;
  local_9 = 0;
  uVar1 = FUN_006012f7(param_2);
  FUN_005fb3c6(*param_1 + 0x18,uVar1,param_3,puVar2,pcVar3);
  return 0;
}

