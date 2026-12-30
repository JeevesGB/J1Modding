// FUN_0056bff0 at 0056bff0

int FUN_0056bff0(void)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  if (DAT_0075e4a8 == (int *)0x0) {
    return 0;
  }
  iVar2 = 0;
  if (0 < *DAT_0075e4a8) {
    iVar1 = DAT_0075e4a8[5];
    do {
      if (*(int *)(iVar1 + 8) == unaff_EDI) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + DAT_0075e4a8[2];
    } while (iVar2 < *DAT_0075e4a8);
  }
  return 0;
}

