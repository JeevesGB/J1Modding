// thunk_FUN_0105cb40 at 004ee000

int * thunk_FUN_0105cb40(int param_1,int *param_2)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = *(int *)(param_1 + 4) - in_EAX >> 4;
  piVar4 = param_2;
  if (0 < iVar2) {
    do {
      FUN_004ee5e0((int)piVar4 + (in_EAX - (int)param_2));
      piVar4 = piVar4 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  piVar1 = *(int **)(param_1 + 4);
  piVar3 = piVar4;
  if (piVar4 == piVar1) {
    *(int **)(param_1 + 4) = piVar4;
    return param_2;
  }
  do {
    if (*piVar3 != 0) {
      FUN_0059ade0();
    }
    piVar3 = piVar3 + 4;
  } while (piVar3 != piVar1);
  *(int **)(param_1 + 4) = piVar4;
  return param_2;
}

