// FUN_005645a0 at 005645a0

undefined4 FUN_005645a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_00564740();
  piVar2 = *(int **)(param_1 + 4);
  if (piVar3 != piVar2) {
    piVar4 = piVar3 + 7;
    do {
      if (*piVar4 != 0) {
        FUN_0059ade0();
      }
      piVar1 = piVar4 + 5;
      piVar4 = piVar4 + 0xc;
    } while (piVar1 != piVar2);
    *(int **)(param_1 + 4) = piVar3;
    return param_2;
  }
  *(int **)(param_1 + 4) = piVar3;
  return param_2;
}

