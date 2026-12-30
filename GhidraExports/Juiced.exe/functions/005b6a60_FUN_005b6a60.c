// FUN_005b6a60 at 005b6a60

void FUN_005b6a60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_EAX;
  
  FUN_005b2650(param_3,param_4,param_5,param_6);
  in_EAX[0x30] = 0;
  in_EAX[0x31] = 0;
  in_EAX[0x34] = 0;
  in_EAX[0x39] = 0;
  in_EAX[0x35] = 0;
  *in_EAX = &PTR_FUN_006fd5a4;
  in_EAX[3] = 0xc;
  in_EAX[0x32] = 0x41400000;
  in_EAX[0x33] = 0x40e00000;
  in_EAX[0x36] = 0xffbfbfbf;
  in_EAX[0x37] = 0xffbfbfbf;
  in_EAX[0x3a] = 1;
  FUN_005a8920(*(undefined4 *)(in_EAX[0xc] + 0x40),"ui_colourselect",in_EAX + 0x38);
  return;
}

