// FUN_00f5193c at 00f5193c

undefined4 *
FUN_00f5193c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  while (cVar1 = const_iterator__operator__(&param_3), cVar1 != '\0') {
    uVar2 = *param_4;
    FUN_00f5092c(uVar2);
    cVar1 = FUN_00f4dddc(uVar2);
    if (cVar1 != '\0') break;
    FUN_00f5090c();
  }
  *param_1 = param_2;
  return param_1;
}

