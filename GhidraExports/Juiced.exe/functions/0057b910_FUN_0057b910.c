// FUN_0057b910 at 0057b910

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0057b910(undefined4 *param_1,int *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  SOCKET s;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_30 [7];
  sockaddr local_14;
  undefined4 local_4;
  
  piVar3 = param_2;
  local_30[0] = param_1[3];
  local_4 = DAT_0070374c;
  iVar4 = FUN_0057e1a0(local_30);
  if (iVar4 == 0) {
    pcVar1 = (char *)*piVar3;
    _strncpy(pcVar1,"Error connecting to a peer.",0x100);
    pcVar1[0xff] = '\0';
    FUN_00579720(pcVar1 + 0x4aa);
    return 3;
  }
  s = socket(2,1,0);
  param_1[2] = s;
  if (s == 0xffffffff) {
    pcVar1 = (char *)*piVar3;
    _strncpy(pcVar1,"There was an error creating a socket.",0x100);
    pcVar1[0xff] = '\0';
    FUN_00579720(pcVar1 + 0x4aa);
    pcVar1[0x434] = '\x05';
    pcVar1[0x435] = '\0';
    pcVar1[0x436] = '\0';
    pcVar1[0x437] = '\0';
    iVar4 = *piVar3;
    iVar6 = *(int *)(iVar4 + 0x1c0);
    uVar2 = *(undefined4 *)(iVar4 + 0x1c4);
    if (iVar6 != 0) {
      puVar5 = _malloc(0x10);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 3;
        puVar5[3] = 0;
        puVar5[1] = *(undefined4 *)(iVar4 + 0x434);
        puVar5[2] = iVar4 + 0x4aa;
      }
      FUN_0057be00(iVar6,uVar2,puVar5,0,1);
    }
    return 3;
  }
  param_2 = (int *)0x1;
  iVar6 = ioctlsocket(s,-0x7ffb9982,(u_long *)&param_2);
  if (iVar6 != 0) {
    FUN_00579c60(5);
    FUN_0057bd90(piVar3,3);
    return 3;
  }
  FUN_0057b5a0();
  local_14.sa_data[6] = '\0';
  local_14.sa_data[7] = '\0';
  local_14.sa_data[8] = '\0';
  local_14.sa_data[9] = '\0';
  local_14.sa_data[10] = '\0';
  local_14.sa_data[0xb] = '\0';
  local_14.sa_data[0xc] = '\0';
  local_14.sa_data[0xd] = '\0';
  local_14.sa_data._2_4_ = *(undefined4 *)(*(int *)(iVar4 + 8) + 0x10);
  local_14.sa_data._0_2_ = *(undefined2 *)(*(int *)(iVar4 + 8) + 0x14);
  local_14.sa_family = 2;
  iVar4 = connect(param_1[2],&local_14,0x10);
  if (iVar4 == -1) {
    iVar4 = WSAGetLastError();
    if (((iVar4 != 0x2733) && (iVar4 != 0x2734)) && (iVar4 != 0x274c)) {
      FUN_00579c60(5);
      FUN_0057bd90(piVar3,3);
      return 3;
    }
  }
  *param_1 = 0x67;
  return 0;
}

