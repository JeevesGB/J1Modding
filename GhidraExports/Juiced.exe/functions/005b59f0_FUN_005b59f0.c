// FUN_005b59f0 at 005b59f0

void FUN_005b59f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_EAX;
  undefined4 unaff_ESI;
  
  FUN_005b1290(unaff_ESI,param_1,param_2,param_3,param_4,param_5);
  *in_EAX = &PTR_FUN_006fd56c;
  in_EAX[3] = 4;
  *(undefined1 *)(in_EAX + 0x55) = 0;
  *(undefined1 *)(in_EAX + 0x5d) = 0;
  *(undefined1 *)(in_EAX + 0x65) = 0;
  *(undefined1 *)(in_EAX + 0x6d) = 0;
  FUN_005a9820(in_EAX);
  in_EAX[0x75] = 0;
  return;
}

