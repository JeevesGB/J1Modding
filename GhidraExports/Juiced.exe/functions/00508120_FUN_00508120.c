// FUN_00508120 at 00508120

void __fastcall FUN_00508120(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_006f60dc;
  if (param_1[0x21] != 0) {
    thunk_FUN_00419ca3();
    param_1[0x21] = 0;
  }
  uVar1 = FUN_005082f0();
  param_1[0x51] = uVar1;
  if (param_1[0x50] != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

