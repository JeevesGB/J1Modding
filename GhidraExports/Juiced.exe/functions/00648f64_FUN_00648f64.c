// FUN_00648f64 at 00648f64

undefined4 * FUN_00648f64(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *extraout_EDX;
  
  FUN_0064836e(0x10);
  extraout_EDX[4] = param_1;
  extraout_EDX[5] = param_2;
  extraout_EDX[6] = param_3;
  *extraout_EDX = &PTR_FUN_006e0044;
  return extraout_EDX;
}

