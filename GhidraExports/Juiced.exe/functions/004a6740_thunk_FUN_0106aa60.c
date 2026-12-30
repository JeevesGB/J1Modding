// thunk_FUN_0106aa60 at 004a6740

undefined4 thunk_FUN_0106aa60(void)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar2 = 0;
  piVar1 = (int *)(in_EAX + 0x18);
  while (((((char)piVar1[-2] == '\0' || (*(char *)((int)piVar1 + -7) != '\0')) ||
          ((unaff_ESI <= *piVar1 &&
           ((*piVar1 != unaff_ESI || (unaff_EDI <= *(char *)((int)piVar1 + -1))))))) ||
         ((*(char *)((int)piVar1 + -3) == '\0' &&
          ((*(char *)((int)piVar1 + -5) == '\0' && (*(char *)((int)piVar1 + -6) == '\0'))))))) {
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 0x21;
    if (0x1d < iVar2) {
      return 0;
    }
  }
  return 1;
}

