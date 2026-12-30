// FUN_00d9e790 at 00d9e790

undefined4 *
FUN_00d9e790(undefined4 *param_1,undefined4 param_2,undefined4 param_3,code *param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined1 local_8 [4];
  
  while( true ) {
    cVar1 = const_iterator__operator__(&param_3);
    if (cVar1 == '\0') {
      *param_1 = param_3;
      return param_1;
    }
    cVar1 = (*param_4)(param_2,param_5);
    if (cVar1 != '\0') break;
    FUN_00d9e7f0(local_8,0);
  }
  *param_1 = param_2;
  return param_1;
}

