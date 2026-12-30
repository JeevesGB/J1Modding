// FUN_0064b154 at 0064b154

undefined4 FUN_0064b154(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_004eea60(0x34);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0068bf5c();
  }
  if (iVar1 != 0) {
    iVar2 = FUN_0068bf5f(param_1,param_2,param_3,param_4);
    if (-1 < iVar2) {
      uVar3 = FUN_0064ae7c(iVar1);
      return uVar3;
    }
    FUN_0064ae5b(1);
  }
  return 0xffffffff;
}

