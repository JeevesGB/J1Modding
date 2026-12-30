// FUN_005b87c0 at 005b87c0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_005b87c0(undefined4 param_1,undefined4 param_2)

{
  CHAR local_84 [128];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  wsprintfA(local_84,"%s : %x\n",param_1,param_2);
  OutputDebugStringA(local_84);
  return;
}

