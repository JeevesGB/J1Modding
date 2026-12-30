// FUN_005af7a0 at 005af7a0

undefined4 FUN_005af7a0(void)

{
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x120) - *(int *)(in_EAX + 0x11c) & 0xfffffffcU) != 0) {
    if ((uint)(*(int *)(in_EAX + 0x120) - *(int *)(in_EAX + 0x11c) >> 2) <=
        *(uint *)(in_EAX + 0x13c)) {
      *(undefined4 *)(in_EAX + 0x13c) = 0;
    }
    return *(undefined4 *)(*(int *)(in_EAX + 0x11c) + *(int *)(in_EAX + 0x13c) * 4);
  }
  return 0;
}

