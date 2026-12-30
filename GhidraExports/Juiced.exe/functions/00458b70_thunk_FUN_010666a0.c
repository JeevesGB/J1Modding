// thunk_FUN_010666a0 at 00458b70

void thunk_FUN_010666a0(void)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = *(int *)*unaff_ESI;
  if ((int *)*unaff_ESI == (int *)(unaff_ESI[2] + -0x10)) {
    if (iVar1 != 0) {
      FUN_0059ade0();
    }
    if (unaff_ESI[1] != 0) {
      FUN_0059ade0();
    }
    iVar1 = unaff_ESI[3];
    unaff_ESI[3] = iVar1 + 4;
    iVar1 = *(int *)(iVar1 + 4);
    unaff_ESI[1] = iVar1;
    unaff_ESI[2] = iVar1 + 0x80;
    *unaff_ESI = unaff_ESI[1];
    return;
  }
  if (iVar1 != 0) {
    LOCK();
    UNLOCK();
    return;
  }
  *unaff_ESI = *unaff_ESI + 0x10;
  return;
}

