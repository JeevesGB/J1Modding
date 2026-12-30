// FUN_0056c0c0 at 0056c0c0

void FUN_0056c0c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  piVar4 = DAT_0075e4a8;
  iVar1 = *DAT_0075e4a8;
  iVar5 = 0;
  if (0 < iVar1) {
    iVar2 = DAT_0075e4a8[2];
    iVar3 = DAT_0075e4a8[5];
    iVar6 = iVar3;
    while (param_1 != iVar6) {
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + iVar2;
      if (*DAT_0075e4a8 <= iVar5) {
        return;
      }
    }
    if (iVar5 < iVar1 + -1) {
      _memmove((void *)(iVar2 * iVar5 + iVar3),(void *)((iVar5 + 1) * iVar2 + iVar3),
               ((iVar1 - iVar5) + -1) * iVar2);
    }
    *piVar4 = *piVar4 + -1;
  }
  return;
}

