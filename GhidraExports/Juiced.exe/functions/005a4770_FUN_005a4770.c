// FUN_005a4770 at 005a4770

undefined4 FUN_005a4770(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)FUN_005a0340();
  piVar1 = *(int **)(param_1 + 4);
  for (piVar3 = piVar2; piVar3 != piVar1; piVar3 = piVar3 + 5) {
    if (*piVar3 != 0) {
      FUN_0059ade0();
    }
  }
  *(int **)(param_1 + 4) = piVar2;
  return param_2;
}

