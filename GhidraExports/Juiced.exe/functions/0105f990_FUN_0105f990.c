// FUN_0105f990 at 0105f990

void FUN_0105f990(undefined2 param_1)

{
  int *in_EAX;
  int *piVar1;
  int local_8;
  int local_4;
  
  piVar1 = &local_8;
  if (in_EAX[1] + 2 == in_EAX[3]) {
    local_8 = 1;
    local_4 = in_EAX[1] - *in_EAX >> 1;
    if (local_4 != 0) {
      piVar1 = &local_4;
    }
    thunk_FUN_01066160(*piVar1 + local_4);
  }
  *(undefined2 *)(in_EAX[1] + 2) = 0;
  *(undefined2 *)in_EAX[1] = param_1;
  in_EAX[1] = in_EAX[1] + 2;
  return;
}

