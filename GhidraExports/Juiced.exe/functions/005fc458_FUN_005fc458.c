// FUN_005fc458 at 005fc458

undefined4
FUN_005fc458(undefined4 param_1,undefined4 param_2,short param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  if (param_3 == 1) {
LAB_005fc49f:
    FUN_005fb49d(*param_6,param_6[0xc],param_4 + 5000,&DAT_006f0970,param_5);
  }
  else {
    if (param_3 != 2) {
      if (param_3 == 5) goto LAB_005fc49f;
      if (param_3 != 6) {
        return 0;
      }
    }
    FUN_005fb3c6(*param_6,param_6[0xc],param_4 + 5000,&DAT_006f0970,param_5);
    param_6[0x13] = 1;
  }
  return 0;
}

