// thunk_FUN_0105f990 at 00409280

void thunk_FUN_0105f990(undefined2 param_1)

{
  int *in_EAX;
  int *piVar1;
  int iStack_8;
  int iStack_4;
  
  piVar1 = &iStack_8;
  if (in_EAX[1] + 2 == in_EAX[3]) {
    iStack_8 = 1;
    iStack_4 = in_EAX[1] - *in_EAX >> 1;
    if (iStack_4 != 0) {
      piVar1 = &iStack_4;
    }
    thunk_FUN_01066160(*piVar1 + iStack_4);
  }
  *(undefined2 *)(in_EAX[1] + 2) = 0;
  *(undefined2 *)in_EAX[1] = param_1;
  in_EAX[1] = in_EAX[1] + 2;
  return;
}

