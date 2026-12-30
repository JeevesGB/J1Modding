// FUN_006788b1 at 006788b1

bool FUN_006788b1(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = param_1;
  bVar3 = true;
  if ((*(byte *)(param_1 + 0x10c) & 0x20) == 0) {
    if ((*(byte *)(param_1 + 0x5d) & 8) == 0) goto LAB_006788df;
  }
  else if ((*(uint *)(param_1 + 0x5c) & 0x300) != 0x300) goto LAB_006788df;
  bVar3 = false;
LAB_006788df:
  FUN_00645db9(param_1,&param_1,4);
  if (bVar3) {
    iVar2 = FUN_00678854(&param_1);
    bVar3 = iVar2 != *(int *)(iVar1 + 0x100);
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

