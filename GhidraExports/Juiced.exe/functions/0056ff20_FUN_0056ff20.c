// FUN_0056ff20 at 0056ff20

undefined4 FUN_0056ff20(void)

{
  int iVar1;
  int unaff_ESI;
  int local_8;
  int local_4;
  
  do {
    iVar1 = FUN_0056e020(*(undefined4 *)(unaff_ESI + 0x44),0,&local_4,&local_8);
    if ((iVar1 == -1) || (local_8 != 0)) {
      *(undefined4 *)(unaff_ESI + 0xc0) = 1;
      *(undefined4 *)(unaff_ESI + 0x34) = 5;
      iVar1 = WSAGetLastError();
      *(int *)(unaff_ESI + 0x48) = iVar1;
      return 0;
    }
    if (local_4 == 0) {
      return 1;
    }
    iVar1 = send(*(SOCKET *)(unaff_ESI + 0x44),
                 (char *)(*(int *)(unaff_ESI + 0x50) + *(int *)(unaff_ESI + 0x5c)),
                 *(int *)(unaff_ESI + 0x58) - *(int *)(unaff_ESI + 0x5c),0);
    if (iVar1 == -1) {
      iVar1 = WSAGetLastError();
      if (((iVar1 != 0x2733) && (iVar1 != 0x2734)) && (iVar1 != 0x274c)) {
        *(int *)(unaff_ESI + 0x48) = iVar1;
        *(undefined4 *)(unaff_ESI + 0xc0) = 1;
        *(undefined4 *)(unaff_ESI + 0x34) = 5;
        return 0;
      }
      iVar1 = 0;
    }
    else if (*(int *)(unaff_ESI + 0x10) == 3) {
      *(int *)(unaff_ESI + 0x118) = *(int *)(unaff_ESI + 0x118) + iVar1;
    }
    *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x5c) + iVar1;
    if (*(int *)(unaff_ESI + 0x58) <= *(int *)(unaff_ESI + 0x5c)) {
      return 1;
    }
  } while( true );
}

