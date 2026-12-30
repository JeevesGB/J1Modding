// FUN_0055f9a6 at 0055f9a6

void __fastcall FUN_0055f9a6(undefined4 *param_1)

{
  uint uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = param_1[1] + -1;
    uVar1 = param_1[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*param_1)(0);
        DAT_0075e264 = 0;
        return;
      }
      (**(code **)*param_1)(1);
    }
    DAT_0075e264 = 0;
  }
  return;
}

