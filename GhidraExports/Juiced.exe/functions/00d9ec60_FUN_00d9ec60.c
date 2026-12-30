// FUN_00d9ec60 at 00d9ec60

undefined4
FUN_00d9ec60(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            int param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b17630();
  FUN_00b17630();
  local_8 = *param_1;
  while( true ) {
    cVar1 = const_iterator__operator__(&param_2);
    if (cVar1 == '\0') {
      return 0;
    }
    uVar2 = FUN_00d9fbe0();
    puVar3 = (undefined4 *)FUN_00d9f240(local_18,*param_3,param_4,uVar2);
    local_c = *puVar3;
    cVar1 = const_iterator__operator__(&param_4);
    if ((cVar1 == '\0') &&
       (local_10 = FUN_00d9ed20(local_8,param_2,local_c,param_4,param_5), local_10 == param_5))
    break;
    FUN_00b17650(local_14,0);
  }
  *param_1 = local_8;
  *param_3 = local_c;
  return 1;
}

