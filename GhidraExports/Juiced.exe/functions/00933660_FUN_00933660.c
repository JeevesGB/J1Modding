// FUN_00933660 at 00933660

undefined4 FUN_00933660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  iVar1 = FUN_00933620();
  if (iVar1 == 0) {
    local_18 = 0;
  }
  else {
    uVar2 = FUN_00d39090(local_c);
    local_18 = FUN_00933ec0(uVar2);
  }
  local_8 = local_18;
  FUN_00933aa0(param_2,1,param_3);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00d39090(local_10);
  FUN_00933e90(uVar2,uVar3);
  return param_1;
}

