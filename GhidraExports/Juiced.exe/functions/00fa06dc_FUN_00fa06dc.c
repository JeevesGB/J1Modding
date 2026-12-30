// FUN_00fa06dc at 00fa06dc

undefined4 FUN_00fa06dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  iVar1 = FUN_00fa04ac();
  if (iVar1 == 0) {
    local_18 = 0;
  }
  else {
    uVar2 = FUN_00fa046c(local_c);
    local_18 = FUN_00fa12ac(uVar2);
  }
  local_8 = local_18;
  FUN_00fa092c(param_2,1,param_3);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00fa046c(local_10);
  iterator__operator_(uVar2,uVar3);
  return param_1;
}

