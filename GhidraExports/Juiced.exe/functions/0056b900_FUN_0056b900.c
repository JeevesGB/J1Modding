// FUN_0056b900 at 0056b900

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056b900(void)

{
  DWORD DVar1;
  SOCKET *unaff_ESI;
  char local_808;
  SOCKET local_807;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_807 = unaff_ESI[0x21];
  local_808 = '\b';
  local_8 = 5;
  sendto(*unaff_ESI,&local_808,5,0,(sockaddr *)(unaff_ESI + 0x33),0x10);
  DVar1 = GetTickCount();
  unaff_ESI[0x2c] = DVar1;
  return;
}

