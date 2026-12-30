// thunk_FUN_01057320 at 00408e10

void thunk_FUN_01057320(void)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(SUB_0075dc74 + 100);
  if (iVar1 != 0) {
    *(undefined4 *)(in_EAX + 0x24) = *(undefined4 *)(iVar1 + 0x25c);
    *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(iVar1 + 0x260);
    *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(iVar1 + 0x264);
    *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(iVar1 + 0x268);
    *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(iVar1 + 0x26c);
    return;
  }
  *(undefined4 *)(in_EAX + 0x24) = 0xffffffff;
  *(undefined4 *)(in_EAX + 0x28) = 0xffffffff;
  *(undefined4 *)(in_EAX + 0x2c) = 0xffffffff;
  *(undefined4 *)(in_EAX + 0x30) = 0xffffffff;
  return;
}

