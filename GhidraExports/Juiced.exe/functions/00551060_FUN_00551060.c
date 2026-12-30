// FUN_00551060 at 00551060

void FUN_00551060(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  
  FUN_00551220(in_EAX,param_3);
  for (; param_1 < param_2; param_1 = param_1 + 2) {
    if ((float)in_EAX[1] < (float)param_1[1]) {
      uVar1 = *param_1;
      uVar2 = param_1[1];
      *param_1 = *in_EAX;
      param_1[1] = in_EAX[1];
      FUN_00551290(uVar1,uVar2,param_3);
    }
  }
  FUN_00551190(param_3);
  return;
}

