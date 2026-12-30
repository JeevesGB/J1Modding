// FUN_0059f9d0 at 0059f9d0

void FUN_0059f9d0(int *param_1)

{
  int *in_EAX;
  
  while( true ) {
    if (in_EAX == param_1) {
      return;
    }
    if (in_EAX[5] != in_EAX[6]) break;
    if (in_EAX[5] != 0) {
      FUN_0059ade0();
    }
    if (*in_EAX != 0) {
      FUN_0059ade0();
    }
    in_EAX = in_EAX + 9;
  }
  FUN_00408eb4();
  return;
}

