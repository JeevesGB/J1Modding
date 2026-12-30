// FUN_00d9f8e0 at 00d9f8e0

undefined4 __thiscall FUN_00d9f8e0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_00b17630(param_1);
  pcVar4 = FUN_00d9f960;
  puVar2 = (undefined4 *)FUN_00d9ca30(local_c);
  uVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_00d39090(local_10);
  puVar2 = (undefined4 *)FUN_00d9e790(local_14,*puVar2,uVar3,pcVar4,param_2);
  local_8 = *puVar2;
  uVar3 = FUN_00d9ca30(local_18);
  cVar1 = const_iterator__operator__(uVar3);
  if (cVar1 == '\0') {
    uVar3 = FUN_00d9fbe0();
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

