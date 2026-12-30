// FUN_00ccb830 at 00ccb830

bool FUN_00ccb830(char *param_1,int param_2,char *param_3)

{
  bool bVar1;
  size_t sVar2;
  size_t sVar3;
  
  sVar2 = _strlen(param_1);
  sVar3 = _strlen(param_3);
  bVar1 = (int)(sVar2 + sVar3) < param_2;
  if (bVar1) {
    FUN_00c55fc0(param_1,param_3);
  }
  return bVar1;
}

