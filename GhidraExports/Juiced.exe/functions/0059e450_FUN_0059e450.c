// FUN_0059e450 at 0059e450

void __fastcall FUN_0059e450(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)param_1[7];
  for (piVar2 = (int *)param_1[6]; piVar2 != piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      FUN_0059e450();
      FUN_0059ade0();
    }
  }
  if (param_1[6] != 0) {
    FUN_0059ade0();
  }
  if (*param_1 != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

