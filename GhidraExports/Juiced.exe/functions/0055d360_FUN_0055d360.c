// FUN_0055d360 at 0055d360

int * FUN_0055d360(int param_1,int *param_2)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = *(int *)(param_1 + 4) - in_EAX >> 4;
  piVar3 = param_2;
  if (0 < iVar2) {
    do {
      FUN_0055dc00();
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  piVar1 = *(int **)(param_1 + 4);
  piVar4 = piVar3;
  if (piVar3 == piVar1) {
    *(int **)(param_1 + 4) = piVar3;
    return param_2;
  }
  do {
    if (*piVar4 != 0) {
      FUN_0059ade0();
    }
    piVar4 = piVar4 + 4;
  } while (piVar4 != piVar1);
  *(int **)(param_1 + 4) = piVar3;
  return param_2;
}

