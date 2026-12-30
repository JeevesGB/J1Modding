// thunk_FUN_0105f8e0 at 004be9a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0105f8e0(void)

{
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x38) != 0) && (thunk_FUN_01065f00(), *(int *)(in_EAX + 4) == 0)) {
    *(undefined4 *)(in_EAX + 4) = 1;
    if (*(int *)(in_EAX + 0x14) == 0) {
      LOCK();
      UNLOCK();
      return;
    }
    thunk_FUN_0105a540();
    thunk_FUN_01062d50();
    FUN_004be660(in_EAX);
    *(undefined4 *)(in_EAX + 8) = 0x40a00000;
  }
  return;
}

