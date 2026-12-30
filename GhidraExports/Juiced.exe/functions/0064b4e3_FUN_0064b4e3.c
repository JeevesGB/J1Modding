// FUN_0064b4e3 at 0064b4e3

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0064b4e3(int param_1,char *param_2,size_t param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  char local_48 [63];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  _strncpy(local_48,*(char **)(*(int *)(param_1 + 0x68) + 0x18),0x3f);
  pcVar2 = local_48;
  local_9 = 0;
  uVar1 = FUN_0064b355(param_1);
  __snprintf(param_2,param_3,"%s semantic \'%s\'",uVar1,pcVar2);
  param_2[param_3 - 1] = '\0';
  return 0;
}

