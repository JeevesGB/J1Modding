// thunk_FUN_01057ce0 at 00462680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint thunk_FUN_01057ce0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = FUN_0059c180();
    if (iVar1 != 0) {
      if (param_1 != 0) {
        FUN_0059ade0();
      }
      return uVar2;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 9);
  if (param_1 != 0) {
    LOCK();
    UNLOCK();
    return 0;
  }
  return 0;
}

