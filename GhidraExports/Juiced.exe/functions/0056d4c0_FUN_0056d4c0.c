// FUN_0056d4c0 at 0056d4c0

undefined4 FUN_0056d4c0(void)

{
  int iVar1;
  int in_EAX;
  undefined4 uVar2;
  
  if (*(int *)(in_EAX + 0x10) != 0) {
    thunk_FUN_0042086b();
    FUN_0057e860();
    if (0 < *(int *)(in_EAX + 0x1c)) {
      FUN_0057e8c0();
    }
    if (*(int *)(in_EAX + 0x10) == 0) {
      (**(code **)(in_EAX + 0x40))();
    }
  }
  FUN_0057c300((int *)(in_EAX + 0x48));
  iVar1 = *(int *)(in_EAX + 0x48);
  if (iVar1 != 0) {
    if ((1 < iVar1) && (iVar1 < 4)) {
      uVar2 = FUN_0057db80();
      return uVar2;
    }
    return 0;
  }
  uVar2 = thunk_FUN_004202f0();
  return uVar2;
}

