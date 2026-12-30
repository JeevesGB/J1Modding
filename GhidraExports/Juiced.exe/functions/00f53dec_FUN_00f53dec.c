// FUN_00f53dec at 00f53dec

void FUN_00f53dec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  
  cVar1 = const_iterator__operator__(&param_2);
  if (cVar1 != '\0') {
    uVar3 = extraout_var;
    cVar1 = const_iterator__operator__(&param_3);
    if (cVar1 != '\0') {
      puVar2 = (undefined1 *)FUN_00f540fc(&stack0xfffffffb,&param_1,uVar3);
      _Rotate<>(param_1,param_2,param_3,*puVar2);
    }
  }
  return;
}

