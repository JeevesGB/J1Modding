// FUN_005667f6 at 005667f6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_005667f6(undefined4 param_1,undefined4 param_2,ulong param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  u_short uVar2;
  ulong uVar3;
  int iVar4;
  char *pcVar5;
  hostent *phVar6;
  uint uVar7;
  char *pcVar8;
  undefined2 *puVar9;
  char *pcVar10;
  int in_stack_0000022c;
  
  DAT_0075e490 = param_1;
  if (in_stack_0000022c != 0) {
    DAT_00719bfc = in_stack_0000022c;
  }
  if (DAT_007a3340 != 1) {
    return 1;
  }
  if (DAT_0075e47c == 0) {
    DAT_0075e47c = 1;
    DAT_00719bac = 0x47;
    DAT_00719bbc = 0x49;
    DAT_00719bcc = 0x50;
    DAT_00719bdc = 0x67;
    DAT_00719bec._0_1_ = 0x5c;
  }
  WSAStartup(0x101,(LPWSADATA)&stack0x00000094);
  DAT_0075e478 = GetTickCount();
  if (DAT_00719ba8 != -1) {
    FUN_00566cd0();
  }
  DAT_0075e488 = 0;
  uVar3 = inet_addr(s_gamestats_gamespy_com_00719c00);
  if (uVar3 == 0xffffffff) {
    iVar4 = 0;
    do {
      cVar1 = (&DAT_0075e270)[iVar4];
      (&stack0x00000014)[iVar4] = cVar1;
      iVar4 = iVar4 + 1;
    } while (cVar1 != '\0');
    puVar9 = (undefined2 *)((int)&param_5 + 3);
    do {
      pcVar10 = (char *)((int)puVar9 + 1);
      puVar9 = (undefined2 *)((int)puVar9 + 1);
    } while (*pcVar10 != '\0');
    *puVar9 = 0x2e;
    pcVar10 = s_gamestats_gamespy_com_00719c00;
    do {
      pcVar5 = pcVar10;
      pcVar10 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    pcVar10 = (char *)((int)&param_5 + 3);
    do {
      pcVar8 = pcVar10 + 1;
      pcVar10 = pcVar10 + 1;
    } while (*pcVar8 != '\0');
    pcVar8 = s_gamestats_gamespy_com_00719c00;
    for (uVar7 = (uint)(pcVar5 + -0x719bff) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = (uint)(pcVar5 + -0x719bff) & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  else {
    iVar4 = 0;
    do {
      cVar1 = s_gamestats_gamespy_com_00719c00[iVar4];
      (&stack0x00000014)[iVar4] = cVar1;
      iVar4 = iVar4 + 1;
    } while (cVar1 != '\0');
  }
  param_3._0_1_ = '\0';
  param_3._1_1_ = '\0';
  param_3._2_1_ = '\0';
  param_3._3_1_ = '\0';
  param_4._0_1_ = '\0';
  param_4._1_1_ = '\0';
  param_4._2_1_ = '\0';
  param_4._3_1_ = '\0';
  param_5._0_1_ = '\0';
  param_5._1_1_ = '\0';
  param_5._2_1_ = '\0';
  param_5._3_1_ = '\0';
  param_2._0_2_ = 2;
  param_2._2_1_ = '\0';
  param_2._3_1_ = '\0';
  uVar2 = htons(0x74e0);
  param_2._2_2_ = uVar2;
  param_3 = inet_addr(&stack0x00000014);
  if (param_3 == 0xffffffff) {
    phVar6 = gethostbyname(&stack0x00000014);
    if (phVar6 == (hostent *)0x0) {
      return 2;
    }
    param_3 = *(ulong *)*phVar6->h_addr_list;
  }
  DAT_00719ba8 = socket(2,1,6);
  if (DAT_00719ba8 != 0xffffffff) {
    ioctlsocket(DAT_00719ba8,-0x7ffb9982,(u_long *)&stack0x00000000);
    iVar4 = connect(DAT_00719ba8,(sockaddr *)&param_2,0x10);
    if ((((iVar4 == -1) && (iVar4 = WSAGetLastError(), iVar4 != 0x2733)) && (iVar4 != 0x274c)) &&
       (iVar4 != 0x2734)) {
      DAT_0075e48c = 1;
      closesocket(DAT_00719ba8);
    }
    else {
      DAT_0075e480 = _malloc(0x40);
      if (DAT_0075e480 != (void *)0x0) {
        DAT_0075e484 = 0x40;
        DAT_0075e488 = 0;
        _DAT_0075e494 = GetTickCount();
        DAT_0075e48c = 2;
        return 6;
      }
    }
    return 3;
  }
  return 1;
}

