// FUN_00c64800 at 00c64800

undefined4 FUN_00c64800(char *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  
  iVar1 = FUN_00c647d0(param_1);
  if ((iVar1 == 0) || (param_2 == 0)) {
    sVar3 = _strlen(param_1);
    (*DAT_0104d65a)(0,0,param_1,0xffffffff,param_2,sVar3 * 2 + 2);
    uVar2 = 0;
  }
  else {
    FUN_00d99c30(param_1 + 2,param_2);
    uVar2 = 1;
  }
  return uVar2;
}

