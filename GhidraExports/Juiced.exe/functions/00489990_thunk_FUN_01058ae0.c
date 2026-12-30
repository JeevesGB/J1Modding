// thunk_FUN_01058ae0 at 00489990

void thunk_FUN_01058ae0(void)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *unaff_ESI;
  iVar2 = 0;
  if (iVar1 != unaff_ESI[1]) {
    while (iVar2 != unaff_EDI) {
      iVar1 = iVar1 + 4;
      iVar2 = iVar2 + 1;
      if (iVar1 == unaff_ESI[1]) {
        return;
      }
    }
    if (unaff_ESI[1] != iVar1 + 4) {
      LOCK();
      UNLOCK();
      return;
    }
    unaff_ESI[1] = unaff_ESI[1] + -4;
  }
  return;
}

