// FUN_006488cb at 006488cb

undefined4 * FUN_006488cb(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *extraout_EDX;
  
  FUN_0064836e(7);
  extraout_EDX[4] = param_1;
  extraout_EDX[5] = param_2;
  extraout_EDX[6] = param_3;
  *extraout_EDX = &PTR_FUN_006dffe4;
  return extraout_EDX;
}

