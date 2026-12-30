// thunk_FUN_01064700 at 004a4630

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_01064700(void)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar2 = *(int *)(SUB_0075dc74 + 0x3c);
  piVar1 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  if (((iVar2 == 0) && (iVar2 = *(int *)(SUB_0075dc74 + 0x38), iVar2 == 0)) ||
     (*(int *)(iVar2 + 8) == 0)) {
    return 1;
  }
  if ((piVar1[1] - *piVar1 & 0xfffffffcU) != 0) {
    iVar2 = *(int *)(unaff_ESI + 8);
    if (100 < iVar2) {
      iVar2 = 1;
    }
    if (iVar2 <= *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x510)) {
      LOCK();
      UNLOCK();
      return *(undefined4 *)(unaff_ESI + 0xc);
    }
  }
  FUN_00429e20();
  FUN_005a7f40(1);
  return 0;
}

