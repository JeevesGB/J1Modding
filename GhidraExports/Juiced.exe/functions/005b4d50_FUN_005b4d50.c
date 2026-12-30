// FUN_005b4d50 at 005b4d50

void FUN_005b4d50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_EAX;
  
  FUN_005b1290(param_1,param_2,param_3,param_4,param_5,param_6);
  in_EAX[0x55] = 0;
  in_EAX[0x56] = 0;
  *in_EAX = &PTR_FUN_006fd540;
  in_EAX[3] = 8;
  in_EAX[0x57] = 0x3e800000;
  return;
}

