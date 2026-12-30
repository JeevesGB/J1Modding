// FUN_0064b2b4 at 0064b2b4

undefined4 FUN_0064b2b4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0064adea(0x80);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0068bf5c();
  }
  if (iVar1 != 0) {
    iVar2 = FUN_0064acd9(param_1);
    if (-1 < iVar2) {
      uVar3 = FUN_0064af36(iVar1);
      return uVar3;
    }
    FUN_006011fd(1);
  }
  return 0xffffffff;
}

