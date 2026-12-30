// FUN_00570380 at 00570380

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00570380(void)

{
  u_short uVar1;
  SOCKET s;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  u_long local_1c;
  int local_18;
  sockaddr local_14;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (*(int *)(unaff_ESI + 0x44) == -1) {
    s = socket(2,1,6);
    *(SOCKET *)(unaff_ESI + 0x44) = s;
    if (s != 0xffffffff) {
      local_1c = 1;
      iVar2 = ioctlsocket(s,-0x7ffb9982,&local_1c);
      if (iVar2 == 0) {
        if (*(int *)(unaff_ESI + 0x104) != 0) {
          FUN_0056dff0(DAT_0071a208);
        }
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
        if (*(int *)(unaff_ESI + 300) == 0) {
          uVar1 = DAT_007a32f4;
          if (DAT_007a32f8 == 0) {
            uVar1 = *(u_short *)(unaff_ESI + 0x20);
          }
        }
        else {
          uVar1 = *(u_short *)(unaff_ESI + 0x130);
        }
        uVar1 = htons(uVar1);
        local_14.sa_data._2_4_ = *(undefined4 *)(unaff_ESI + 0x1c);
        local_14.sa_data._0_2_ = uVar1;
        iVar2 = connect(*(SOCKET *)(unaff_ESI + 0x44),&local_14,0x10);
        if ((((iVar2 == -1) && (iVar2 = WSAGetLastError(), iVar2 != 0x2733)) && (iVar2 != 0x2734))
           && (iVar2 != 0x274c)) {
          *(undefined4 *)(unaff_ESI + 0xc0) = 1;
          *(undefined4 *)(unaff_ESI + 0x34) = 6;
          *(int *)(unaff_ESI + 0x48) = iVar2;
          return;
        }
        goto LAB_00570495;
      }
    }
    *(undefined4 *)(unaff_ESI + 0xc0) = 1;
    *(undefined4 *)(unaff_ESI + 0x34) = 5;
  }
  else {
LAB_00570495:
    uVar3 = FUN_0056e020(*(undefined4 *)(unaff_ESI + 0x44),0,&local_18,&local_1c);
    if (((uVar3 & 0xff) != 0xffffffff) && (local_1c == 0)) {
      if (local_18 == 0) {
        return;
      }
      *(undefined4 *)(unaff_ESI + 0x10) = 2;
      FUN_00571260(0,0,0);
      return;
    }
    *(undefined4 *)(unaff_ESI + 0xc0) = 1;
    *(undefined4 *)(unaff_ESI + 0x34) = 6;
    if ((uVar3 & 0xff) != 0) {
      return;
    }
  }
  iVar2 = WSAGetLastError();
  *(int *)(unaff_ESI + 0x48) = iVar2;
  return;
}

