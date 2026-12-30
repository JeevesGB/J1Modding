// FUN_0040abc0 at 0040abc0

void __fastcall FUN_0040abc0(int *param_1)

{
  char cVar1;
  char *in_EAX;
  int *piVar2;
  int local_8;
  int local_4;
  
  cVar1 = *in_EAX;
  while (cVar1 != '\0') {
    cVar1 = *in_EAX;
    if (param_1[1] + 2 == param_1[3]) {
      local_8 = 1;
      local_4 = param_1[1] - *param_1 >> 1;
      piVar2 = &local_8;
      if (local_4 != 0) {
        piVar2 = &local_4;
      }
      thunk_FUN_01066160(*piVar2 + local_4);
    }
    *(undefined2 *)(param_1[1] + 2) = 0;
    *(short *)param_1[1] = (short)cVar1;
    param_1[1] = param_1[1] + 2;
    in_EAX = in_EAX + 1;
    cVar1 = *in_EAX;
  }
  return;
}

