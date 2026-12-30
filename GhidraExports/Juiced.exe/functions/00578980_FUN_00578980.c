// FUN_00578980 at 00578980

undefined4 FUN_00578980(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_1;
  iVar2 = **(int **)(iVar1 + 0x480);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = *(int *)(iVar1 + 0x480);
      FUN_005787e0(*(int *)(iVar3 + 8) * iVar4 + *(int *)(iVar3 + 0x14));
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return 0;
}

