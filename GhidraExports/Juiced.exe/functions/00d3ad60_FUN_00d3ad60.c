// FUN_00d3ad60 at 00d3ad60

undefined4 * FUN_00d3ad60(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  uVar2 = FUN_00d39060(local_8);
  uVar4 = extraout_var;
  cVar1 = const_iterator__operator__(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_00d39090(local_c);
    cVar1 = const_iterator__operator__(uVar2);
    if (cVar1 != '\0') {
      FUN_00d3b790(uVar4);
      FUN_00d39060(param_1);
      return param_1;
    }
  }
  while (cVar1 = const_iterator__operator__(&stack0x0000000c), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_00d397a0(local_10,0);
    FUN_00d3ae80(local_14,*puVar3);
  }
  *param_1 = param_2;
  return param_1;
}

