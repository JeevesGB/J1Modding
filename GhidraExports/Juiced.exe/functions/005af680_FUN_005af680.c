// FUN_005af680 at 005af680

int FUN_005af680(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int *piVar3;
  
  piVar3 = *(int **)(unaff_EBX + 0x11c);
  if (piVar3 != *(int **)(unaff_EBX + 0x120)) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_005cbe06(param_1,iVar1 + 0x28);
      if (iVar2 == 0) {
        return iVar1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_EBX + 0x120));
  }
  return 0;
}

