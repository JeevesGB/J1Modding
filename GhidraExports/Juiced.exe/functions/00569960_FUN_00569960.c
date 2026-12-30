// FUN_00569960 at 00569960

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00569960(char *param_1)

{
  char cVar1;
  char *pcVar2;
  hostent *phVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char local_1d4 [64];
  WSADATA local_194;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2[(int)&DAT_007a3360 - (int)param_1] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  DAT_0075a550 = 0xffffffff;
  WSAStartup(0x101,&local_194);
  if (DAT_007a33a0 == '\0') {
    _sprintf(local_1d4,"%s.available.gamespy.com",param_1);
    pcVar2 = local_1d4;
  }
  else {
    pcVar2 = &DAT_007a33a0;
  }
  _DAT_0075a554 = 2;
  DAT_0075a556 = htons(0x6cfc);
  DAT_0075a558 = inet_addr(pcVar2);
  if (DAT_0075a558 == 0xffffffff) {
    phVar3 = gethostbyname(pcVar2);
    if (phVar3 == (hostent *)0x0) {
      return;
    }
    DAT_0075a558 = *(ulong *)*phVar3->h_addr_list;
  }
  DAT_0075a550 = socket(2,2,0x11);
  if (DAT_0075a550 != 0xffffffff) {
    DAT_0075a564 = 9;
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar5 = param_1;
    pcVar6 = (char *)&DAT_0075a569;
    for (uVar4 = (uint)(pcVar2 + (1 - (int)(param_1 + 1))) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    DAT_0075a5a4 = pcVar2 + (6 - (int)(param_1 + 1));
    for (uVar4 = (uint)(pcVar2 + (1 - (int)(param_1 + 1))) & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    sendto(DAT_0075a550,&DAT_0075a564,(int)DAT_0075a5a4,0,(sockaddr *)&DAT_0075a554,0x10);
    DAT_0075a5a8 = GetTickCount();
    DAT_0075a5ac = 0;
  }
  return;
}

