// FUN_0053e820 at 0053e820

void FUN_0053e820(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int unaff_ESI;
  
  iVar3 = param_2;
  iVar2 = param_1;
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x74) != 0) {
      piVar4 = *(int **)(unaff_ESI + 100);
      piVar1 = *(int **)(unaff_ESI + 0x68);
      if (piVar4 != piVar1) {
        while (*piVar4 != param_1) {
          piVar4 = piVar4 + 1;
          if (piVar4 == piVar1) {
            *(undefined4 *)(param_1 + 0x74) = 0;
            return;
          }
        }
        *piVar4 = piVar1[-1];
        *(int *)(unaff_ESI + 0x68) = *(int *)(unaff_ESI + 0x68) + -4;
      }
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
  }
  else if (*(int *)(param_1 + 0x74) == 0) {
    piVar4 = *(int **)(unaff_ESI + 0x68);
    if (piVar4 == *(int **)(unaff_ESI + 0x70)) {
      FUN_00596120(piVar4,&param_1,1,1);
      FUN_0053e8c0();
      *(int *)(iVar2 + 0x74) = iVar3;
      return;
    }
    if (piVar4 != (int *)0x0) {
      *piVar4 = param_1;
    }
    *(int *)(unaff_ESI + 0x68) = *(int *)(unaff_ESI + 0x68) + 4;
    FUN_0053e8c0();
    *(int *)(iVar2 + 0x74) = iVar3;
    return;
  }
  return;
}

