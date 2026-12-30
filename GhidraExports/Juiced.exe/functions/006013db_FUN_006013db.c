// FUN_006013db at 006013db

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_006013db(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  undefined8 uVar1;
  undefined *puVar2;
  char *pcVar3;
  char local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  __vsnprintf(local_108,0x100,param_4,&stack0x00000014);
  pcVar3 = local_108;
  puVar2 = &DAT_006f0970;
  local_9 = 0;
  uVar1 = FUN_006012f7(param_2);
  FUN_005fb49d(*(int *)((ulonglong)uVar1 >> 0x20) + 0x18,(int)uVar1,param_3,puVar2,pcVar3);
  return 0;
}

