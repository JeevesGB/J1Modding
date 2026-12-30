// FUN_00573090 at 00573090

undefined4 FUN_00573090(SOCKET param_1,char *param_2,char *param_3)

{
  int in_EAX;
  int iVar1;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  
  iVar1 = send(param_1,param_2,in_EAX,0);
  if (iVar1 != -1) {
    if (iVar1 == 0) {
      *unaff_ESI = 0;
      *unaff_EDI = 1;
      return 0;
    }
    *unaff_ESI = iVar1;
    *unaff_EDI = 0;
    return 0;
  }
  iVar1 = WSAGetLastError();
  if (((iVar1 != 0x2733) && (iVar1 != 0x2734)) && (iVar1 != 0x274c)) {
    if ((*param_3 != 'P') || (param_3[1] != 'R')) {
      FUN_00579c60(5);
      FUN_0057bd90();
    }
    return 3;
  }
  *unaff_ESI = 0;
  *unaff_EDI = 0;
  return 0;
}

