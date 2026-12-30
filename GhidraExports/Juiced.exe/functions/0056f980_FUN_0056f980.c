// FUN_0056f980 at 0056f980

undefined4 FUN_0056f980(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_EDI;
  
  iVar3 = *unaff_EDI;
  iVar1 = *(int *)(iVar3 + 0xc);
  if (iVar1 == 0) {
    return 1;
  }
  do {
    iVar1 = iVar1 - unaff_EDI[1];
    if (0x7fff < iVar1) {
      iVar1 = 0x8000;
    }
    iVar2 = send(*(SOCKET *)(unaff_EBX + 0x44),(char *)(*(int *)(iVar3 + 8) + unaff_EDI[1]),iVar1,0)
    ;
    if (iVar2 == -1) {
      iVar3 = WSAGetLastError();
      if (((iVar3 != 0x2733) && (iVar3 != 0x2734)) && (iVar3 != 0x274c)) {
        *(int *)(unaff_EBX + 0x48) = iVar3;
        *(undefined4 *)(unaff_EBX + 0xc0) = 1;
        *(undefined4 *)(unaff_EBX + 0x34) = 5;
        return 0;
      }
      iVar2 = 0;
    }
    else if (*(int *)(unaff_EBX + 0x10) == 3) {
      *(int *)(unaff_EBX + 0x118) = *(int *)(unaff_EBX + 0x118) + iVar2;
    }
    unaff_EDI[1] = unaff_EDI[1] + iVar2;
    iVar3 = *unaff_EDI;
    iVar1 = *(int *)(iVar3 + 0xc);
    if (iVar1 == unaff_EDI[1]) {
      return 1;
    }
  } while (iVar2 != 0);
  return 2;
}

