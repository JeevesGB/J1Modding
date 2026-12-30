// FUN_0057c9b0 at 0057c9b0

int FUN_0057c9b0(char *param_1,int param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  while( true ) {
    iVar2 = iVar2 + -1;
    iVar1 = send(in_EAX[299],param_1,param_2,0);
    if (0 < iVar1) {
      return 0;
    }
    if (iVar2 < 0) break;
    if ((void *)in_EAX[0x1d] != (void *)0x0) {
      _free((void *)in_EAX[0x1d]);
    }
    in_EAX[0x1d] = 0;
    in_EAX[0x1e] = 0;
    if (in_EAX[299] != 0xffffffff) {
      closesocket(in_EAX[299]);
    }
    in_EAX[299] = 0xffffffff;
    *in_EAX = 1;
    FUN_0057ccf0();
    in_EAX[0x11f] = 0xffffffff;
    iVar1 = 0;
    if (0 < (int)in_EAX[0x11e]) {
      do {
        FUN_0057c4d0();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)in_EAX[0x11e]);
    }
    in_EAX[0x11e] = 0;
    iVar1 = FUN_0057caa0(0,2,0);
    if (iVar1 != 0) {
      FUN_0057c6e0();
      return iVar1;
    }
  }
  return 3;
}

