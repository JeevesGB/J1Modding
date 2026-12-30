// FUN_0064908b at 0064908b

undefined4 * FUN_0064908b(undefined4 param_1,undefined4 param_2)

{
  undefined4 *extraout_EDX;
  
  FUN_0064836e(0x11);
  extraout_EDX[4] = param_1;
  extraout_EDX[5] = param_2;
  *extraout_EDX = &PTR_FUN_006e005c;
  return extraout_EDX;
}

