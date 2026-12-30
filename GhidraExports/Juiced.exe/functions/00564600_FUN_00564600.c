// FUN_00564600 at 00564600

undefined4 * __thiscall FUN_00564600(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_EAX;
  
  for (; in_EAX != param_2; in_EAX = in_EAX + 0xc) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *in_EAX;
      param_1[1] = in_EAX[1];
      param_1[2] = in_EAX[2];
      param_1[3] = in_EAX[3];
      param_1[4] = in_EAX[4];
      param_1[5] = in_EAX[5];
      param_1[6] = in_EAX[6];
      FUN_005646c0();
      param_1[0xb] = in_EAX[0xb];
    }
    param_1 = param_1 + 0xc;
  }
  return param_1;
}

