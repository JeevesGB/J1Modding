// FUN_005b5ac0 at 005b5ac0

void FUN_005b5ac0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_EAX;
  
  FUN_005b2650(param_3,param_4,param_5,param_6);
  in_EAX[0x33] = 0;
  in_EAX[0x36] = 0;
  in_EAX[0x37] = 0;
  *in_EAX = &PTR_FUN_006fd57c;
  in_EAX[3] = 7;
  in_EAX[0x30] = 0x3f000000;
  in_EAX[0x32] = 0xffffffff;
  in_EAX[0x34] = 0x40c00000;
  in_EAX[0x31] = 0x3ccccccd;
  in_EAX[0x35] = 1;
  FUN_005a8920(*(undefined4 *)(in_EAX[0xc] + 0x40),"ui_sliderhandle",in_EAX + 0x37);
  return;
}

