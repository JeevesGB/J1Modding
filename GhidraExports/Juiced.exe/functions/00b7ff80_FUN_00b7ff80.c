// FUN_00b7ff80 at 00b7ff80

undefined4
FUN_00b7ff80(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  if (param_1 == (code *)0x0) {
    uVar1 = 3;
  }
  else {
    uVar1 = (*param_1)(param_2,7,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}

