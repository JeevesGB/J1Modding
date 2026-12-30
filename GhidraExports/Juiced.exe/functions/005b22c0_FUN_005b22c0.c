// FUN_005b22c0 at 005b22c0

void FUN_005b22c0(undefined2 param_1)

{
  int *in_EAX;
  int *piVar1;
  int local_8;
  int local_4;
  
  piVar1 = &local_8;
  if (in_EAX[1] + 2 == in_EAX[2]) {
    local_8 = 1;
    local_4 = in_EAX[1] - *in_EAX >> 1;
    if (local_4 != 0) {
      piVar1 = &local_4;
    }
    FUN_005b2410(*piVar1 + local_4);
  }
  *(undefined2 *)(in_EAX[1] + 2) = 0;
  *(undefined2 *)in_EAX[1] = param_1;
  in_EAX[1] = in_EAX[1] + 2;
  return;
}

