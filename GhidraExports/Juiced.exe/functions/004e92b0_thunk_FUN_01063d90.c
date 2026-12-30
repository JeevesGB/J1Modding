// thunk_FUN_01063d90 at 004e92b0

void thunk_FUN_01063d90(void)

{
  undefined4 in_EAX;
  int iVar1;
  int unaff_EDI;
  bool bVar2;
  
  iVar1 = thunk_FUN_0105de20(in_EAX);
  if (iVar1 != 0) {
    if (DAT_0075e004 == 0) {
      LOCK();
      UNLOCK();
      return;
    }
    bVar2 = DAT_0075e008 == 0;
    *(undefined4 *)(iVar1 + 0xd0) = *(undefined4 *)(unaff_EDI + 8);
    *(undefined4 *)(iVar1 + 0xd4) = *(undefined4 *)(unaff_EDI + 0xc);
    *(undefined4 *)(iVar1 + 0xcc) = 1;
    if (bVar2) {
      FUN_004e85d0(iVar1 + 0x14);
      DAT_0075e008 = 1;
    }
  }
  return;
}

