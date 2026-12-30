// FUN_00b80260 at 00b80260

undefined4 FUN_00b80260(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  iVar1 = FUN_00d99510();
  if (iVar1 == 0) {
    local_18 = 0;
  }
  else {
    uVar2 = FUN_00d39090(local_c);
    local_18 = FUN_00d9e5c0(uVar2);
  }
  local_8 = local_18;
  FUN_00b803e0(param_2,1,param_3);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00d39090(local_10);
  iterator__operator_(uVar2,uVar3);
  return param_1;
}

