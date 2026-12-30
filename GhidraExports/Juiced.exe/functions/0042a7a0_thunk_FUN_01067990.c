// thunk_FUN_01067990 at 0042a7a0

void thunk_FUN_01067990(void)

{
  int in_EAX;
  
  *(int *)(in_EAX + 0x780) = *(int *)(in_EAX + 0x780) + 1;
  if (*(int *)(in_EAX + (*(int *)(in_EAX + 0x780) + *(int *)(in_EAX + 0x784) * 0x3c) * 4) == 0) {
    *(undefined4 *)(in_EAX + 0x780) = 0;
  }
  return;
}

