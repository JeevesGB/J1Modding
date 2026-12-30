// thunk_FUN_01065e30 at 004ea8a0

void thunk_FUN_01065e30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = thunk_FUN_0105de20(0xffffffff);
  if (iVar1 != 0) {
    if (DAT_0075e004 == 0) {
      LOCK();
      UNLOCK();
      return;
    }
    *(undefined4 *)(iVar1 + 0xd0) = param_1;
    *(undefined4 *)(iVar1 + 0xd4) = param_2;
    *(undefined4 *)(iVar1 + 0xcc) = 1;
    auStack_10[0] = 0x13;
    uStack_8 = param_1;
    uStack_4 = param_2;
    FUN_00598f30(0xfffffffe,auStack_10,0x10,1);
    if (DAT_0075e008 == 0) {
      FUN_004e85d0(iVar1 + 0x14);
      DAT_0075e008 = 1;
    }
  }
  return;
}

