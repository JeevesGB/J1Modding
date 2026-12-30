// FUN_005b2390 at 005b2390

void __fastcall FUN_005b2390(int *param_1)

{
  short sVar1;
  short *in_EAX;
  
  if (*param_1 != 0) {
    FUN_0059ade0();
  }
  FUN_004094b0();
  sVar1 = *in_EAX;
  while( true ) {
    if (sVar1 == 0) {
      return;
    }
    sVar1 = *in_EAX;
    if (param_1[1] + 2 == param_1[3]) break;
    *(undefined2 *)(param_1[1] + 2) = 0;
    *(short *)param_1[1] = sVar1;
    param_1[1] = param_1[1] + 2;
    in_EAX = in_EAX + 1;
    sVar1 = *in_EAX;
  }
  FUN_0041d01d();
  return;
}

