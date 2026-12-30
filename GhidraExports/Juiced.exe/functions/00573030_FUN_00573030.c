// FUN_00573030 at 00573030

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00573030(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  char local_14 [16];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  _sprintf(local_14,"%d",param_3);
  pcVar2 = local_14;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00572f60(param_1,(int)pcVar2 - (int)(local_14 + 1));
  return;
}

