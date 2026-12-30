// FUN_0056c3b8 at 0056c3b8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056c3b8(void)

{
  SOCKET SVar1;
  DWORD DVar2;
  SOCKET s;
  SOCKET *unaff_ESI;
  undefined2 uStack00000004;
  undefined1 uStack00000006;
  undefined1 uStack00000007;
  undefined1 uStack00000012;
  undefined1 uStack00000013;
  u_short in_stack_00000014;
  u_short uStack00000016;
  SOCKET in_stack_00000018;
  
  uStack00000004 = DAT_0071a1b4;
  uStack00000006 = 2;
  uStack00000007 = 7;
  htonl(unaff_ESI[2]);
  htons((u_short)unaff_ESI[0xc]);
  s = unaff_ESI[1];
  uStack00000012 = *(undefined1 *)((int)unaff_ESI + 0x32);
  uStack00000013 = unaff_ESI[4] != 2;
  if (s == 0xffffffff) {
    s = *unaff_ESI;
  }
  SVar1 = unaff_ESI[0xb];
  in_stack_00000014 = 2;
  uStack00000016 = htons((u_short)unaff_ESI[0xc]);
  in_stack_00000018 = SVar1;
  sendto(s,&stack0x00000000,0x14,0,(sockaddr *)&stack0x00000014,0x10);
  DVar2 = GetTickCount();
  unaff_ESI[10] = DVar2 + 700;
  unaff_ESI[9] = 0x14;
  return;
}

