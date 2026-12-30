// FUN_005b5500 at 005b5500

void FUN_005b5500(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_EAX;
  
  FUN_005b2650(param_3,param_4,param_5,param_6);
  *in_EAX = &PTR_FUN_006fd550;
  in_EAX[3] = 10;
  in_EAX[0x34] = 0;
  FUN_005a8920(*(undefined4 *)(in_EAX[0xc] + 0x40),"ui_gauge_needle",in_EAX + 0x34);
  in_EAX[0x35] = 0xffffffff;
  in_EAX[0x31] = 0x4016cbe4;
  in_EAX[0x32] = 0x4016cbe4;
  in_EAX[0x39] = 0x3f000000;
  in_EAX[0x3a] = 0x3f000000;
  in_EAX[0x30] = 0xc016cbe4;
  in_EAX[0x33] = 0xc016cbe4;
  in_EAX[0x36] = 0x3ee66666;
  in_EAX[0x37] = 0x3d23d70a;
  in_EAX[0x38] = 0x3da3d70a;
  in_EAX[0x3b] = 0x3e800000;
  return;
}

