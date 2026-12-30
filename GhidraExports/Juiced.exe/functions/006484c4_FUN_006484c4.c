// FUN_006484c4 at 006484c4

undefined4 *
FUN_006484c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *extraout_EDX;
  
  FUN_0064836e(2);
  extraout_EDX[4] = param_1;
  extraout_EDX[2] = param_2;
  extraout_EDX[3] = param_3;
  extraout_EDX[5] = param_4;
  *extraout_EDX = &PTR_FUN_006dffa8;
  return extraout_EDX;
}

