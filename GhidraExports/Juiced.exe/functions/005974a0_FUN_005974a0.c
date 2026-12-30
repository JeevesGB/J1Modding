// FUN_005974a0 at 005974a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005974a0(void)

{
  int iVar1;
  WSADATA local_194;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (DAT_0075e734 != 0) {
    WSACleanup();
    DAT_0075e734 = 0;
  }
  iVar1 = WSAStartup(0x202,&local_194);
  if (iVar1 != 0) {
    return 0;
  }
  DAT_0075e734 = 1;
  DAT_0075e72c = 0;
  return 1;
}

