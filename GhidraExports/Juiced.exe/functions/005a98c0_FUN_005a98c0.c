// FUN_005a98c0 at 005a98c0

int FUN_005a98c0(char *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int *piVar3;
  
  if ((*param_1 != '\0') &&
     (piVar3 = *(int **)(unaff_EBX + 0x6c), piVar3 != *(int **)(unaff_EBX + 0x70))) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_005cbe06(iVar1 + 0x38,param_1);
      if ((iVar2 == 0) && ((*(int *)(unaff_EBX + 0x80) != 0 || (*(int *)(iVar1 + 0x58) == 0)))) {
        return iVar1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_EBX + 0x70));
  }
  return 0;
}

