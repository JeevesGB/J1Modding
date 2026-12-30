// FUN_00f7f5ec at 00f7f5ec

undefined4 FUN_00f7f5ec(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00f7f93c(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00f7f66c(iVar1);
    uVar2 = *puVar3;
  }
  return uVar2;
}

