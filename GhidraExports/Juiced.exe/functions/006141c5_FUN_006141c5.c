// FUN_006141c5 at 006141c5

int FUN_006141c5(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = iVar2 + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar2 == 1) {
    FUN_005dcf4e(1);
  }
  return iVar1;
}

