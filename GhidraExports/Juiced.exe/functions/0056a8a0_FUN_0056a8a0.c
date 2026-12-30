// FUN_0056a8a0 at 0056a8a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056a8a0(void)

{
  int iVar1;
  SOCKET *unaff_ESI;
  int local_1c [2];
  sockaddr local_14;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_1c[1] = 0x10;
  if (unaff_ESI[0x31] != 0) {
    while( true ) {
      local_1c[0] = 0;
      iVar1 = FUN_0056e020(*unaff_ESI,local_1c,0,0);
      if ((iVar1 != 1) || (local_1c[0] == 0)) break;
      iVar1 = recvfrom(*unaff_ESI,&DAT_0075a5c8,0xff,0,&local_14,local_1c + 1);
      if (iVar1 != -1) {
        (&DAT_0075a5c8)[iVar1] = 0;
        FUN_0056b650();
      }
    }
  }
  return;
}

