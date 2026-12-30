// FUN_00569b80 at 00569b80

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00569b80(void)

{
  int iVar1;
  DWORD DVar2;
  uint local_5c [2];
  sockaddr local_54;
  char local_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_5c[1] = 0x10;
  if (DAT_0075a550 == 0xffffffff) {
    DAT_007a3340 = 1;
    return 1;
  }
  local_5c[0] = 0;
  iVar1 = FUN_0056e020(DAT_0075a550,local_5c,0,0);
  if ((iVar1 == 1) && (local_5c[0] != 0)) {
    iVar1 = recvfrom(DAT_0075a550,local_44,0x40,0,&local_54,(int *)(local_5c + 1));
    iVar1 = FUN_00569b10(iVar1,local_5c);
    if (iVar1 == 0) {
      closesocket(DAT_0075a550);
      if ((local_5c[0] & 1) == 0) {
        DAT_007a3340 = (uint)((byte)local_5c[0] & 2 | 1);
        return DAT_007a3340;
      }
      DAT_007a3340 = 2;
      return 2;
    }
  }
  DVar2 = GetTickCount();
  if (DAT_0075a5a8 + 2000U < DVar2) {
    if (DAT_0075a5ac == 1) {
      closesocket(DAT_0075a550);
      DAT_007a3340 = 1;
      return 1;
    }
    FUN_00569930();
    DAT_0075a5ac = DAT_0075a5ac + 1;
  }
  return 0;
}

