// FUN_00575670 at 00575670

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00575670(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  char local_db4 [3500];
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  _strncpy(local_db4,param_3,0xdad);
  local_8 = 0;
  FUN_00572f60();
  FUN_00573030();
  FUN_00572f60();
  FUN_00573030();
  FUN_00572f60();
  FUN_00573030();
  FUN_00572f60();
  pcVar2 = local_db4;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00572f60();
  FUN_00572f60();
  return 0;
}

