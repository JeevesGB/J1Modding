// FUN_0064b1ad at 0064b1ad

undefined4 FUN_0064b1ad(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0064adea();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0068bf5c();
  }
  if (iVar1 != 0) {
    iVar1 = FUN_0064ac69(param_1,param_2,param_3,param_4);
    if (-1 < iVar1) {
      uVar2 = FUN_0064af36();
      return uVar2;
    }
    FUN_006011fd();
  }
  return 0xffffffff;
}

