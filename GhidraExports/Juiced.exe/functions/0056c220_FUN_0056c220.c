// FUN_0056c220 at 0056c220

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056c220(void)

{
  char cVar1;
  char *pcVar2;
  u_short uVar3;
  u_long uVar4;
  int iVar5;
  char *pcVar6;
  SOCKET s;
  DWORD DVar7;
  SOCKET *unaff_ESI;
  int local_70;
  undefined4 local_6c;
  undefined2 local_68;
  undefined1 local_66;
  undefined1 local_65;
  u_long local_64;
  undefined1 local_60;
  undefined1 local_5f;
  char local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  char acStack_57 [67];
  sockaddr local_14;
  undefined4 local_4;
  
  local_5f = (undefined1)unaff_ESI[3];
  local_4 = DAT_0070374c;
  local_6c = DAT_0071a1b0;
  local_68 = DAT_0071a1b4;
  local_66 = 2;
  local_65 = 0;
  local_64 = htonl(unaff_ESI[2]);
  local_5e = unaff_ESI[1] != 0xffffffff;
  uVar4 = FUN_0056c190();
  uVar4 = ntohl(uVar4);
  local_5d = (undefined1)(uVar4 >> 0x18);
  local_5a = (undefined1)uVar4;
  local_5c = (undefined1)(uVar4 >> 0x10);
  local_5b = (undefined1)(uVar4 >> 8);
  local_59 = 0;
  local_58 = 0;
  iVar5 = 0;
  do {
    cVar1 = (&DAT_007a3360)[iVar5];
    acStack_57[iVar5] = cVar1;
    iVar5 = iVar5 + 1;
  } while (cVar1 != '\0');
  pcVar2 = &DAT_007a3360;
  do {
    pcVar6 = pcVar2;
    pcVar2 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  pcVar6 = pcVar6 + -0x7a334a;
  if ((local_5e != '\0') && (unaff_ESI[5] == 0)) {
    local_60 = 0;
    FUN_0056c130(unaff_ESI[1],DAT_0075e4ac,0x6cfd,&local_6c,pcVar6);
  }
  if (unaff_ESI[6] == 0) {
    local_60 = 1;
    FUN_0056c130(*unaff_ESI,DAT_0075e4ac,0x6cfd,&local_6c,pcVar6);
  }
  if (local_5e == '\0') {
    s = *unaff_ESI;
  }
  else {
    s = unaff_ESI[1];
  }
  local_70 = 0x10;
  iVar5 = getsockname(s,&local_14,&local_70);
  uVar3 = ntohs(-(ushort)(iVar5 != -1) & local_14.sa_data._0_2_);
  local_59 = (undefined1)(uVar3 >> 8);
  local_58 = (undefined1)uVar3;
  if (unaff_ESI[7] == 0) {
    local_60 = 2;
    FUN_0056c130(*unaff_ESI,DAT_0075e4b0,0x6cfd,&local_6c,pcVar6);
  }
  DVar7 = GetTickCount();
  unaff_ESI[10] = DVar7 + 500;
  unaff_ESI[9] = 0x1e;
  return;
}

