// FUN_00c3a6a0 at 00c3a6a0

undefined4 *
FUN_00c3a6a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  while (cVar1 = const_iterator__operator__(&param_3), cVar1 != '\0') {
    uVar2 = *param_4;
    FUN_00d397d0(uVar2);
    cVar1 = FUN_00c3a6f0(uVar2);
    if (cVar1 != '\0') break;
    FUN_00c3a230();
  }
  *param_1 = param_2;
  return param_1;
}

