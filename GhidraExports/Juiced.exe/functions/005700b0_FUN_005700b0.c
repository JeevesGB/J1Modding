// FUN_005700b0 at 005700b0

int __fastcall FUN_005700b0(char *param_1)

{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  
  iVar1 = send(*(SOCKET *)(unaff_ESI + 0x44),param_1,in_EAX,0);
  if (iVar1 != -1) {
    if (*(int *)(unaff_ESI + 0x10) == 3) {
      *(int *)(unaff_ESI + 0x118) = *(int *)(unaff_ESI + 0x118) + iVar1;
    }
    return iVar1;
  }
  iVar1 = WSAGetLastError();
  if (((iVar1 != 0x2733) && (iVar1 != 0x2734)) && (iVar1 != 0x274c)) {
    *(int *)(unaff_ESI + 0x48) = iVar1;
    *(undefined4 *)(unaff_ESI + 0xc0) = 1;
    *(undefined4 *)(unaff_ESI + 0x34) = 5;
    return -1;
  }
  return 0;
}

