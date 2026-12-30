// thunk_FUN_010609f0 at 0048c230

void thunk_FUN_010609f0(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x11c) != 0) {
    *(undefined4 *)(in_EAX + 0x134) = *(undefined4 *)(*(int *)(in_EAX + 0x8c) + 0x3c);
  }
  if (*(int *)(in_EAX + 0x120) != 0) {
    *(undefined4 *)(in_EAX + 0x138) = *(undefined4 *)(*(int *)(in_EAX + 0x8c) + 0x3c);
  }
  if (*(int *)(in_EAX + 0x124) != 0) {
    *(undefined4 *)(in_EAX + 0x13c) = *(undefined4 *)(*(int *)(in_EAX + 0x8c) + 0x3c);
  }
  if (*(int *)(in_EAX + 0x128) != 0) {
    *(undefined4 *)(in_EAX + 0x140) = *(undefined4 *)(*(int *)(in_EAX + 0x8c) + 0x3c);
  }
  if (*(int *)(in_EAX + 300) != 0) {
    *(undefined4 *)(in_EAX + 0x144) = *(undefined4 *)(*(int *)(in_EAX + 0x8c) + 0x3c);
  }
  return;
}

