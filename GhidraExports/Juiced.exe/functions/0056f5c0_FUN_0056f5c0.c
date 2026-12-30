// FUN_0056f5c0 at 0056f5c0

void FUN_0056f5c0(void)

{
  int iVar1;
  
  if (DAT_0075a8e8 != (void *)0x0) {
    FUN_0056f4c0();
    iVar1 = 0;
    if (0 < DAT_0075a8e0) {
      do {
        _free(*(void **)((int)DAT_0075a8e8 + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_0075a8e0);
    }
    _free(DAT_0075a8e8);
    DAT_0075a8e8 = (void *)0x0;
    DAT_0075a8e0 = 0;
    DAT_0075a8e4 = 0;
  }
  return;
}

