// thunk_FUN_0106b270 at 0040b120

void thunk_FUN_0106b270(void)

{
  undefined4 *in_EAX;
  
  if ((undefined2 *)*in_EAX != (undefined2 *)in_EAX[1]) {
    *(undefined2 *)*in_EAX = 0;
    in_EAX[1] = *in_EAX;
  }
  return;
}

