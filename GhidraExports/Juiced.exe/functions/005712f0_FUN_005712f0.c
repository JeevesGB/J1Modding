// FUN_005712f0 at 005712f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_005712f0(undefined4 *param_1,u_long param_2)

{
  char *pcVar1;
  u_long uVar2;
  u_short uVar3;
  void *pvVar4;
  SOCKET s;
  int iVar5;
  hostent *phVar6;
  int iVar7;
  sockaddr local_14;
  undefined4 local_4;
  
  uVar2 = param_2;
  iVar7 = *(int *)(param_2 + 4);
  local_4 = DAT_0070374c;
  *(undefined4 *)(iVar7 + 0xc) = 0x1000;
  pvVar4 = _malloc(0x1001);
  *(void **)(iVar7 + 8) = pvVar4;
  if (pvVar4 == (void *)0x0) {
    pcVar1 = (char *)*param_1;
    _strncpy(pcVar1,"Out of memory.",0x100);
    pcVar1[0xff] = '\0';
    FUN_00579720(pcVar1 + 0x4aa);
    return 1;
  }
  s = socket(2,1,6);
  *(SOCKET *)(iVar7 + 4) = s;
  if (s == 0xffffffff) {
    pcVar1 = (char *)*param_1;
    _strncpy(pcVar1,"There was an error creating a socket.",0x100);
    pcVar1[0xff] = '\0';
    FUN_00579720(pcVar1 + 0x4aa);
    pcVar1[0x434] = '\x05';
    pcVar1[0x435] = '\0';
    pcVar1[0x436] = '\0';
    pcVar1[0x437] = '\0';
    FUN_0057bd90(param_1,3);
    return 3;
  }
  param_2 = 1;
  iVar5 = ioctlsocket(s,-0x7ffb9982,&param_2);
  if (iVar5 != 0) {
    FUN_00579c60(5);
    FUN_0057bd90(param_1,3);
    return 3;
  }
  phVar6 = gethostbyname(s_gpsp_gamespy_com_0071a210);
  if (phVar6 == (hostent *)0x0) {
    FUN_00579c60(5);
    FUN_0057bd90(param_1,3);
    return 3;
  }
  local_14.sa_data[6] = '\0';
  local_14.sa_data[7] = '\0';
  local_14.sa_data[8] = '\0';
  local_14.sa_data[9] = '\0';
  local_14.sa_data[10] = '\0';
  local_14.sa_data[0xb] = '\0';
  local_14.sa_data[0xc] = '\0';
  local_14.sa_data[0xd] = '\0';
  local_14.sa_family = 2;
  local_14.sa_data[0] = '\0';
  local_14.sa_data[1] = '\0';
  local_14.sa_data._2_4_ = *(undefined4 *)*phVar6->h_addr_list;
  uVar3 = htons(0x74cd);
  local_14.sa_data._0_2_ = uVar3;
  iVar7 = connect(*(SOCKET *)(iVar7 + 4),&local_14,0x10);
  if (iVar7 == -1) {
    iVar7 = WSAGetLastError();
    if (((iVar7 != 0x2733) && (iVar7 != 0x2734)) && (iVar7 != 0x274c)) {
      FUN_00579c60(5);
      FUN_0057bd90(param_1,3);
      return 3;
    }
  }
  *(undefined4 *)(uVar2 + 0x14) = 1;
  return 0;
}

