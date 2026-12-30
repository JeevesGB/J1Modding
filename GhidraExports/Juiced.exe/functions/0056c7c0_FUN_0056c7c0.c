// FUN_0056c7c0 at 0056c7c0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0056c7c0(int param_1,SOCKET *param_2)

{
  undefined4 uVar1;
  SOCKET s;
  u_short hostshort;
  undefined4 local_2c;
  undefined2 local_28;
  undefined1 local_26;
  undefined1 local_25;
  u_long local_24;
  undefined1 local_1f;
  sockaddr local_14;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_1f = (undefined1)param_2[3];
  local_28 = DAT_0071a1b4;
  local_2c = DAT_0071a1b0;
  local_26 = 2;
  local_25 = 6;
  local_24 = htonl(param_2[2]);
  hostshort = ntohs(*(u_short *)(param_1 + 2));
  uVar1 = *(undefined4 *)(param_1 + 4);
  s = *param_2;
  local_14.sa_family = 2;
  local_14.sa_data._0_2_ = htons(hostshort);
  local_14.sa_data._2_4_ = uVar1;
  sendto(s,(char *)&local_2c,0x15,0,&local_14,0x10);
  return;
}

