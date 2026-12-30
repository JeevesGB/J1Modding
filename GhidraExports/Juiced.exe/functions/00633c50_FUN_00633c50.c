// FUN_00633c50 at 00633c50

undefined4 * __thiscall FUN_00633c50(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 & 2) == 0) {
    FUN_00633c31();
    puVar1 = param_1;
    if ((param_2 & 1) != 0) {
      FUN_004eead0(param_1);
    }
  }
  else {
    puVar1 = param_1 + -1;
    FUN_00418220(param_1,0x38,*puVar1,FUN_00633c31);
    if ((param_2 & 1) != 0) {
      FUN_004eead0(puVar1);
    }
  }
  return puVar1;
}

