// FUN_00c52e80 at 00c52e80

int FUN_00c52e80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00c52290();
  iVar3 = 0;
  do {
    iVar2 = FUN_00c52a50(param_1,iVar1 + 2,param_3);
    if (0 < iVar2) {
      return iVar2;
    }
    (*DAT_0104d5b6)(300);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  return iVar2;
}

