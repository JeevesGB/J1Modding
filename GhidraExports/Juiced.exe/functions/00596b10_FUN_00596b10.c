// FUN_00596b10 at 00596b10

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00596b10(LPCSTR param_1)

{
  CHAR local_104 [256];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  wvsprintfA(local_104,param_1,&stack0x00000008);
  OutputDebugStringA(local_104);
  OutputDebugStringA("\r\n");
  return;
}

