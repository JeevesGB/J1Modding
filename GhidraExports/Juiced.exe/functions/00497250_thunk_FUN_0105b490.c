// thunk_FUN_0105b490 at 00497250

int thunk_FUN_0105b490(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_ESI;
  
  if ((*(int *)(unaff_ESI + 0xc) - *(int *)(unaff_ESI + 8) & 0xfffffffcU) == 0) {
    return 0;
  }
  if (unaff_EBX == 0) {
    return **(int **)(unaff_ESI + 8);
  }
  piVar1 = *(int **)(unaff_ESI + 8);
  if (piVar1 != *(int **)(unaff_ESI + 0xc)) {
    iVar3 = 0;
    piVar2 = piVar1;
    do {
      iVar3 = iVar3 + 1;
      if (unaff_EBX == *piVar2) {
        if (iVar3 < *(int *)(unaff_ESI + 0xc) - *(int *)(unaff_ESI + 8) >> 2) {
          return piVar1[iVar3];
        }
        if (param_1 == 0) {
          return 0;
        }
        return *piVar1;
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(unaff_ESI + 0xc));
  }
  return 0;
}

