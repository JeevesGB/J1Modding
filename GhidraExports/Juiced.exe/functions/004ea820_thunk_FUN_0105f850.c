// thunk_FUN_0105f850 at 004ea820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0105f850(void)

{
  int iVar1;
  
  if (DAT_0075df70 < 9) {
    return;
  }
  if (DAT_0075df7c == 0) {
    DAT_0075df70 = 10;
    if ((DAT_0075df6c == 0) || (*(int *)(DAT_0075df6c + 0xc) == 0)) {
      LOCK();
      UNLOCK();
      iVar1 = FUN_00598410(DAT_01056d14 + -0x171a6d17);
      if (iVar1 != 0) {
        thunk_FUN_0041d92b(*(undefined4 *)(iVar1 + 4),1);
      }
    }
    DAT_0075e004 = 1;
    _DAT_0075e000 = 0;
    return;
  }
  DAT_0075df70 = 0xc;
  return;
}

