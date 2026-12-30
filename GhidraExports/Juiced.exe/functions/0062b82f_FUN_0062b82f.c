// FUN_0062b82f at 0062b82f

undefined4 __thiscall FUN_0062b82f(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = param_3;
  if (param_4 != (int *)0x0) {
    iVar3 = *(int *)(param_4[2] + param_3 * 4);
  }
  iVar3 = *(int *)(param_1 + 0x18) + iVar3 * 0x18;
  if (param_2 != *(int **)(iVar3 + 4)) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))(param_2);
    }
    piVar4 = *(int **)(iVar3 + 4);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      *(undefined4 *)(iVar3 + 4) = 0;
    }
    *(int **)(iVar3 + 4) = param_2;
    if (param_4 != (int *)0x0) {
      for (piVar4 = (int *)param_4[4]; piVar4 != param_4; piVar4 = (int *)piVar4[4]) {
        if (*piVar4 != 0) {
          iVar1 = *(int *)(*piVar4 + 0x18) + *(int *)(piVar4[2] + param_3 * 4) * 0x18;
          piVar2 = *(int **)(iVar3 + 4);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))(piVar2);
          }
          piVar2 = *(int **)(iVar1 + 4);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 8))(piVar2);
            *(undefined4 *)(iVar1 + 4) = 0;
          }
          *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar3 + 4);
        }
      }
    }
  }
  return 0;
}

