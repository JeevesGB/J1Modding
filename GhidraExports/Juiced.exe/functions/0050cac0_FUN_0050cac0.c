// FUN_0050cac0 at 0050cac0

void __thiscall FUN_0050cac0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *in_EAX;
  undefined4 uVar1;
  undefined4 local_4;
  
  if (param_1 == (undefined4 *)0x0) {
    *in_EAX = 0;
    in_EAX[1] = 0;
    in_EAX[2] = 0;
    in_EAX[5] = 0xff7fffff;
    in_EAX[6] = 0xff7fffff;
    in_EAX[7] = 0xff7fffff;
    uVar1 = 0x7f7fffff;
    in_EAX[3] = local_4;
    in_EAX[8] = 0x7f7fffff;
    in_EAX[9] = 0x7f7fffff;
  }
  else {
    *in_EAX = *param_1;
    in_EAX[1] = param_1[1];
    in_EAX[2] = param_1[2];
    in_EAX[3] = param_1[3];
    in_EAX[5] = *param_1;
    in_EAX[6] = param_1[1];
    in_EAX[7] = param_1[2];
    in_EAX[8] = *param_1;
    in_EAX[9] = param_1[1];
    uVar1 = param_1[2];
  }
  in_EAX[10] = uVar1;
  in_EAX[0xb] = param_2;
  in_EAX[4] = param_2;
  return;
}

