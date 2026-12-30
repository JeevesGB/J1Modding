// FUN_005a9910 at 005a9910

int FUN_005a9910(char *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int *piVar3;
  
  if ((*param_1 != '\0') &&
     (piVar3 = *(int **)(unaff_EBX + 0x5c), piVar3 != *(int **)(unaff_EBX + 0x60))) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_005cbe06(iVar1 + 0x38,param_1);
      if (iVar2 == 0) {
        return iVar1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_EBX + 0x60));
  }
  return 0;
}

