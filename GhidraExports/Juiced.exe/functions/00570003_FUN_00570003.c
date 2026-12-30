// FUN_00570003 at 00570003

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00570003(void)

{
  DWORD DVar1;
  int iVar2;
  char *unaff_EBX;
  int *unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  
  if (!in_ZF) {
    DVar1 = GetTickCount();
    if (DVar1 < (uint)(*(int *)(unaff_EDI + 0x108) + _DAT_0071a20c)) {
      return 1;
    }
    *(DWORD *)(unaff_EDI + 0x108) = DVar1;
    if (DAT_0071a208 <= unaff_ESI) {
      unaff_ESI = DAT_0071a208;
    }
  }
  iVar2 = recv(*(SOCKET *)(unaff_EDI + 0x44),unaff_EBX,unaff_ESI,0);
  if (iVar2 == -1) {
    iVar2 = WSAGetLastError();
    if (((iVar2 != 0x2733) && (iVar2 != 0x2734)) && (iVar2 != 0x274c)) {
      *(int *)(unaff_EDI + 0x48) = iVar2;
      *(undefined4 *)(unaff_EDI + 0xc0) = 1;
      *(undefined4 *)(unaff_EDI + 0x34) = 5;
      *(undefined4 *)(unaff_EDI + 0x100) = 1;
      return 3;
    }
    return 1;
  }
  if (iVar2 != 0) {
    unaff_EBX[iVar2] = '\0';
    *unaff_EBP = iVar2;
    return 0;
  }
  *(undefined4 *)(unaff_EDI + 0x100) = 1;
  return 2;
}

