// FUN_009340e0 at 009340e0

undefined4 *
FUN_009340e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  while (cVar1 = const_iterator__operator__(&param_3), cVar1 != '\0') {
    uVar3 = param_4[1];
    uVar2 = *param_4;
    FUN_00d9fbe0(uVar2,uVar3);
    cVar1 = FUN_00934140(uVar2,uVar3);
    if (cVar1 != '\0') break;
    FUN_00933710();
  }
  *param_1 = param_2;
  return param_1;
}

