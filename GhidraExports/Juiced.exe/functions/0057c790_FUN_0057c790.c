// FUN_0057c790 at 0057c790

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0057c790(void)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  hostent *phVar4;
  SOCKET SVar5;
  int iVar6;
  int unaff_EDI;
  sockaddr local_94;
  char local_84 [128];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  uVar2 = FUN_0056a3d0(0x14);
  if (DAT_0075e5c4 == (char *)0x0) {
    _sprintf(local_84,"%s.ms%d.gamespy.com",unaff_EDI + 0xc,uVar2);
  }
  else {
    pcVar3 = DAT_0075e5c4;
    do {
      cVar1 = *pcVar3;
      pcVar3[(int)(local_84 + -(int)DAT_0075e5c4)] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  local_94.sa_family = 2;
  local_94.sa_data._0_2_ = htons(0x70ee);
  local_94.sa_data._2_4_ = inet_addr(local_84);
  if (local_94.sa_data._2_4_ == 0xffffffff) {
    phVar4 = gethostbyname(local_84);
    if (phVar4 == (hostent *)0x0) {
      return 2;
    }
    local_94.sa_data._2_4_ = *(undefined4 *)*phVar4->h_addr_list;
  }
  if (*(int *)(unaff_EDI + 0x4ac) == -1) {
    SVar5 = socket(2,1,6);
    *(SOCKET *)(unaff_EDI + 0x4ac) = SVar5;
    if (SVar5 == 0xffffffff) {
      return 1;
    }
  }
  iVar6 = connect(*(SOCKET *)(unaff_EDI + 0x4ac),&local_94,0x10);
  if (iVar6 == 0) {
    return 0;
  }
  closesocket(*(SOCKET *)(unaff_EDI + 0x4ac));
  *(undefined4 *)(unaff_EDI + 0x4ac) = 0xffffffff;
  return 3;
}

