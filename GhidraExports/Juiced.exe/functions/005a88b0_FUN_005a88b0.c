// FUN_005a88b0 at 005a88b0

int FUN_005a88b0(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)param_1[1]) {
    do {
      iVar1 = *piVar4;
      if ((*param_2 != '\0') &&
         (piVar5 = *(int **)(iVar1 + 0x5c), piVar5 != *(int **)(iVar1 + 0x60))) {
        do {
          iVar2 = *piVar5;
          iVar3 = FUN_005cbe06(iVar2 + 0x38,param_2);
          if (iVar3 == 0) {
            if (iVar2 != 0) {
              return iVar2;
            }
            break;
          }
          piVar5 = piVar5 + 1;
        } while (piVar5 != *(int **)(iVar1 + 0x60));
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)param_1[1]);
  }
  return 0;
}

