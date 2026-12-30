// thunk_FUN_01060620 at 0040ad80

void thunk_FUN_01060620(undefined1 param_1)

{
  int *in_EAX;
  int *piVar1;
  int iStack_8;
  int iStack_4;
  
  piVar1 = &iStack_8;
  if (in_EAX[1] + 1 == in_EAX[3]) {
    iStack_4 = in_EAX[1] - *in_EAX;
    iStack_8 = 1;
    if (iStack_4 != 0) {
      piVar1 = &iStack_4;
    }
    thunk_FUN_010573a0(*piVar1 + iStack_4);
  }
  *(undefined1 *)(in_EAX[1] + 1) = 0;
  *(undefined1 *)in_EAX[1] = param_1;
  in_EAX[1] = in_EAX[1] + 1;
  return;
}

