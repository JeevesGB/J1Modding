// FUN_01060620 at 01060620

void FUN_01060620(undefined1 param_1)

{
  int *in_EAX;
  int *piVar1;
  int local_8;
  int local_4;
  
  piVar1 = &local_8;
  if (in_EAX[1] + 1 == in_EAX[3]) {
    local_4 = in_EAX[1] - *in_EAX;
    local_8 = 1;
    if (local_4 != 0) {
      piVar1 = &local_4;
    }
    thunk_FUN_010573a0(*piVar1 + local_4);
  }
  *(undefined1 *)(in_EAX[1] + 1) = 0;
  *(undefined1 *)in_EAX[1] = param_1;
  in_EAX[1] = in_EAX[1] + 1;
  return;
}

