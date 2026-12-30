// FUN_0064b20d at 0064b20d

undefined4 FUN_0064b20d(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0064a88c(0x74);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0064a3f2();
  }
  if (iVar1 != 0) {
    iVar2 = FUN_0064a8d7(param_1,param_2,param_3,0);
    if (-1 < iVar2) {
      uVar3 = FUN_0064b09a(iVar1);
      return uVar3;
    }
    FUN_005ffaf1(1);
  }
  return 0xffffffff;
}

