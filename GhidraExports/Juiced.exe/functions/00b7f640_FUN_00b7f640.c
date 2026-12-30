// FUN_00b7f640 at 00b7f640

undefined4
FUN_00b7f640(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 3;
  }
  else {
    FUN_00b7f510(param_1);
    uVar1 = *param_1;
    switch(param_3) {
    case 0:
      uVar1 = FUN_00b7f7e0(uVar1,param_2,param_3,param_4,param_5,param_6,*param_7,param_8);
      break;
    case 1:
      uVar1 = FUN_00b7f890(uVar1,param_2,param_3,param_4,param_5,param_6,*param_7,param_8);
      break;
    case 2:
      uVar1 = FUN_00b7f9a0(uVar1,param_2,param_3,param_4,param_5,param_6,*param_7,param_8);
      break;
    case 3:
      uVar1 = FUN_00b7fa70(uVar1,param_2,param_3,param_4,param_5,param_6,*param_7,param_8);
      break;
    case 4:
      uVar1 = FUN_00b7fb30(uVar1,param_2,param_3,param_4,param_5,param_6,*param_7,param_8);
      break;
    case 5:
      uVar1 = FUN_00b7fba0(uVar1,param_2,param_3,param_4,param_5,param_6,*param_7,param_8);
      break;
    case 6:
      uVar1 = 2;
      break;
    case 7:
      uVar1 = 2;
      break;
    case 8:
      uVar1 = 2;
      break;
    default:
      uVar1 = 2;
    }
  }
  return uVar1;
}

