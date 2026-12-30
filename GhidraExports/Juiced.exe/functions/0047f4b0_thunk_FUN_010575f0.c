// thunk_FUN_010575f0 at 0047f4b0

undefined4 thunk_FUN_010575f0(void)

{
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x2c) == 3) && (*(int *)(in_EAX + 0x20) == 0)) {
    *(undefined4 *)(in_EAX + 0x20) = 1;
    return 1;
  }
  if ((*(int *)(in_EAX + 0x2c) == 1) && (*(uint *)(in_EAX + 0x20) < 2)) {
    *(uint *)(in_EAX + 0x20) = *(uint *)(in_EAX + 0x20) + 1;
    return 1;
  }
  if (*(int *)(in_EAX + 0x20) == 3) {
    return 0;
  }
  FUN_0047f380();
  return 1;
}

