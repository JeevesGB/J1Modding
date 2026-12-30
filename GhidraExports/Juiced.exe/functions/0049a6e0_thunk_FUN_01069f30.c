// thunk_FUN_01069f30 at 0049a6e0

void thunk_FUN_01069f30(void)

{
  int *in_EAX;
  int aiStack_10 [4];
  
  FUN_004094b0();
  in_EAX[6] = 0;
  in_EAX[5] = 0;
  in_EAX[4] = 0;
  thunk_FUN_01067880();
  FUN_00409510();
  if (aiStack_10 != in_EAX) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  if (aiStack_10[0] != 0) {
    FUN_0059ade0();
  }
  in_EAX[8] = 0;
  in_EAX[7] = 0;
  *(undefined1 *)((int)in_EAX + 0x26) = 0;
  *(undefined1 *)((int)in_EAX + 0x27) = 0;
  *(undefined1 *)(in_EAX + 10) = 0;
  *(undefined1 *)((int)in_EAX + 0x29) = 0;
  *(undefined2 *)(in_EAX + 9) = 0;
  *(undefined1 *)((int)in_EAX + 0x2b) = 0;
  return;
}

