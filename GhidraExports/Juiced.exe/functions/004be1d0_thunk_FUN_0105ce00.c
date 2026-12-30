// thunk_FUN_0105ce00 at 004be1d0

undefined4 thunk_FUN_0105ce00(void)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004015d0();
  if (iVar1 == 0) {
    iVar1 = FUN_004015d0();
    if (iVar1 == 0) {
      LOCK();
      UNLOCK();
      return *(undefined4 *)(*(int *)(in_EAX + 0x60) + 0x80);
    }
  }
  *(undefined4 *)(in_EAX + 4) = 1;
  if (*(int *)(in_EAX + 0x14) == 0) {
    thunk_FUN_01059190();
    *(undefined4 *)(in_EAX + 0x14) = 1;
  }
  thunk_FUN_0105a540();
  thunk_FUN_01062d50();
  uVar2 = FUN_004be660(in_EAX);
  *(undefined4 *)(in_EAX + 8) = 0x40a00000;
  return uVar2;
}

