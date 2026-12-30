// thunk_FUN_01069aa0 at 004b7cc0

int thunk_FUN_01069aa0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_EAX;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  
  iVar3 = SUB_0075dc74;
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *(char *)(unaff_ESI + 0xc) * 4);
  *unaff_EDI = 6;
  if (*(char *)(unaff_ESI + 1) != '\0') {
    *unaff_EDI = 5;
    return 0;
  }
  piVar2 = *(int **)(*(int *)(iVar3 + 0x80) + 0x84);
  if (((piVar2[1] - *piVar2 & 0xfffffffcU) == 0) && (*(int *)(unaff_ESI + 0x10) == 2)) {
    *unaff_EDI = 2;
    return 0;
  }
  iVar3 = *(int *)(iVar1 + 0x54);
  if (((iVar3 == 0) && (*(char *)(unaff_ESI + 5) == '\0')) &&
     ((*(int *)(unaff_ESI + 0x10) != 2 || ('\x04' < *(char *)(unaff_ESI + 0xc))))) {
    *unaff_EDI = 3;
    return 0;
  }
  if (*(int *)(in_EAX + 0x510) < (int)*(char *)(unaff_ESI + 0x33)) {
    *unaff_EDI = 7;
    return 1;
  }
  if (*(int *)(in_EAX + 0xc) < *(int *)(unaff_ESI + 0x14)) {
    *unaff_EDI = 4;
    return 1;
  }
  if ((*(int *)(iVar1 + 0x58) != 0) || (*(char *)(unaff_ESI + 5) != '\0')) {
    LOCK();
    UNLOCK();
    return iVar3;
  }
  if ((iVar3 != 0) && (*(int *)(unaff_ESI + 0x10) != 2)) {
    *unaff_EDI = 0;
    return 1;
  }
  return 1;
}

