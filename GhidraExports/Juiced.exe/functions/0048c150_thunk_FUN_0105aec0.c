// thunk_FUN_0105aec0 at 0048c150

void thunk_FUN_0105aec0(int param_1)

{
  int in_EAX;
  
  *(undefined4 *)(*(int *)(in_EAX + 0x8c) + 0x3c) =
       **(undefined4 **)(*(int *)(*(int *)(SUB_0075dc74 + 0x54) + 0x60) + param_1 * 4);
  *(undefined4 *)(*(int *)(in_EAX + 0x8c) + 0x40) = 1;
  FUN_0048c0a0();
  return;
}

