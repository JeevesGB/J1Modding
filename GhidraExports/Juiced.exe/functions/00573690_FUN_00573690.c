// FUN_00573690 at 00573690

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00573690(int param_1)

{
  int iVar1;
  u_short uVar2;
  SOCKET SVar3;
  int iVar4;
  hostent *phVar5;
  int *unaff_ESI;
  char *_Dest;
  u_long local_1c [2];
  sockaddr local_14;
  undefined4 local_4;
  
  iVar1 = *unaff_ESI;
  local_4 = DAT_0070374c;
  if (*(int *)(iVar1 + 0x10c) == 0) {
    SVar3 = socket(2,1,0);
    *(SOCKET *)(iVar1 + 0x220) = SVar3;
    if (SVar3 == 0xffffffff) {
      _Dest = (char *)*unaff_ESI;
      _strncpy(_Dest,"There was an error creating a socket.",0x100);
      goto LAB_00573847;
    }
    local_1c[0] = 1;
    iVar4 = ioctlsocket(SVar3,-0x7ffb9982,local_1c);
    if (iVar4 != 0) goto LAB_005738a3;
    local_14.sa_data[2] = '\0';
    local_14.sa_data[3] = '\0';
    local_14.sa_data[4] = '\0';
    local_14.sa_data[5] = '\0';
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
    iVar4 = bind(*(SOCKET *)(iVar1 + 0x220),&local_14,0x10);
    if (iVar4 == -1) {
      FUN_00579c60();
      FUN_0057bd90();
      return 3;
    }
    iVar4 = listen(*(SOCKET *)(iVar1 + 0x220),5);
    if (iVar4 == -1) {
      FUN_00579c60(5);
      FUN_0057bd90();
      return 3;
    }
    local_1c[1] = 0x10;
    iVar4 = getsockname(*(SOCKET *)(iVar1 + 0x220),&local_14,(int *)(local_1c + 1));
    if (iVar4 == -1) {
      FUN_00579c60(5);
      FUN_0057bd90();
      return 3;
    }
    *(uint *)(iVar1 + 0x224) = (uint)local_14._0_4_ >> 0x10;
  }
  else {
    *(undefined4 *)(iVar1 + 0x220) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x224) = 0;
  }
  SVar3 = socket(2,1,0);
  *(SOCKET *)(iVar1 + 0x1f0) = SVar3;
  if (SVar3 != 0xffffffff) {
    local_1c[0] = 1;
    iVar4 = ioctlsocket(SVar3,-0x7ffb9982,local_1c);
    if (iVar4 == 0) {
      phVar5 = gethostbyname(s_gpcm_gamespy_com_0071a250);
      if (phVar5 == (hostent *)0x0) {
        FUN_00579c60(5);
        FUN_0057bd90();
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
      local_14.sa_data._2_4_ = *(undefined4 *)*phVar5->h_addr_list;
      uVar2 = htons(0x74cc);
      local_14.sa_data._0_2_ = uVar2;
      iVar4 = connect(*(SOCKET *)(iVar1 + 0x1f0),&local_14,0x10);
      if (iVar4 == -1) {
        iVar4 = WSAGetLastError();
        if (((iVar4 != 0x2733) && (iVar4 != 0x2734)) && (iVar4 != 0x274c)) {
          FUN_00579c60(5);
          FUN_0057bd90();
          return 3;
        }
      }
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(iVar1 + 500) = 1;
      return 0;
    }
LAB_005738a3:
    FUN_00579c60(5);
    FUN_0057bd90();
    return 3;
  }
  _Dest = (char *)*unaff_ESI;
  _strncpy(_Dest,"There was an error creating a socket.",0x100);
LAB_00573847:
  _Dest[0xff] = '\0';
  FUN_00579720(_Dest + 0x4aa);
  _Dest[0x434] = '\x05';
  _Dest[0x435] = '\0';
  _Dest[0x436] = '\0';
  _Dest[0x437] = '\0';
  FUN_0057bd90();
  return 3;
}

