// thunk_FUN_01059b10 at 004a56f0

undefined4 thunk_FUN_01059b10(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = thunk_FUN_01058130();
  if (0 < iVar1) {
    *(undefined4 *)(in_EAX + 0x14) = 1;
    return 1;
  }
  *(undefined4 *)(in_EAX + 0x14) = 0;
  return 0;
}

