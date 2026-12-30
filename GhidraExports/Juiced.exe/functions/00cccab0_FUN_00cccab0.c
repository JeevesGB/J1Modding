// FUN_00cccab0 at 00cccab0

undefined4 FUN_00cccab0(char *param_1,int param_2,char *param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  size_t sVar3;
  
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    sVar2 = _strlen(param_1);
    sVar3 = _strlen(param_3);
    if ((int)(sVar2 + sVar3) < param_2) {
      FUN_00c55fc0(param_1,param_3);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

