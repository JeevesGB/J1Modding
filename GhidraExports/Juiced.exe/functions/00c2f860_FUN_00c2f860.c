// FUN_00c2f860 at 00c2f860

int FUN_00c2f860(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (*DAT_0104d616)();
  iVar2 = (*DAT_0104d6fa)(uVar1);
  if (iVar2 == 0x7fffffff) {
    iVar2 = 0;
  }
  else {
    iVar3 = (*DAT_0104d6f6)(uVar1,param_1);
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      (*DAT_0104d6fa)(uVar1);
      if (iVar2 == 0x7fffffff) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

