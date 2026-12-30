// thunk_FUN_0106a110 at 004b5490

undefined4 thunk_FUN_0106a110(void)

{
  int *in_EAX;
  
  if (in_EAX[2] == 0) {
    if ((*in_EAX != 1) ||
       (*(int *)(in_EAX[1] + 0x1c) <=
        *(int *)(*(int *)(*(int *)(*(int *)(~DAT_01056dfc ^ 0x4c685400) + 0x80) + 4) + 0xc))) {
      return 1;
    }
  }
  return 0;
}

