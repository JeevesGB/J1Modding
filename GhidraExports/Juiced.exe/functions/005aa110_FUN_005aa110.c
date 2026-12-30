// FUN_005aa110 at 005aa110

void FUN_005aa110(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_EAX;
  
  FUN_005b2650(param_3,param_4,param_5,param_6);
  in_EAX[0x41] = 0;
  in_EAX[0x40] = 0;
  in_EAX[0x42] = 0;
  in_EAX[0x43] = 0;
  in_EAX[0x44] = 0;
  *in_EAX = &PTR_LAB_006fce68;
  in_EAX[3] = 9;
  in_EAX[0x45] = 0x3f800000;
  return;
}

