// FUN_00d9f240 at 00d9f240

undefined4 * FUN_00d9f240(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  
  while ((cVar1 = const_iterator__operator__(&param_3), cVar1 != '\0' &&
         (piVar2 = (int *)FUN_00d9fbe0(), *piVar2 != *param_4))) {
    FUN_00b80390();
  }
  *param_1 = param_2;
  return param_1;
}

