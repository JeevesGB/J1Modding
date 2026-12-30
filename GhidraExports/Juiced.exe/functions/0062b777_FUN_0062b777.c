// FUN_0062b777 at 0062b777

undefined4 __thiscall FUN_0062b777(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = param_3;
  if (param_4 != (int *)0x0) {
    iVar5 = *(int *)(param_4[2] + param_3 * 4);
  }
  iVar5 = *(int *)(param_1 + 0x18) + iVar5 * 0x18;
  if (param_2 != *(int **)(iVar5 + 4)) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))(param_2);
    }
    piVar2 = *(int **)(iVar5 + 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(iVar5 + 4) = 0;
    }
    *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) | 1;
    *(int **)(iVar5 + 4) = param_2;
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x40;
    if (param_4 != (int *)0x0) {
      for (piVar2 = (int *)param_4[4]; piVar2 != param_4; piVar2 = (int *)piVar2[4]) {
        if (*piVar2 != 0) {
          iVar1 = *(int *)(*piVar2 + 0x18) + *(int *)(piVar2[2] + param_3 * 4) * 0x18;
          piVar3 = *(int **)(iVar5 + 4);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))(piVar3);
          }
          piVar3 = *(int **)(iVar1 + 4);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))(piVar3);
            *(undefined4 *)(iVar1 + 4) = 0;
          }
          uVar4 = *(undefined4 *)(iVar5 + 4);
          *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 1;
          *(undefined4 *)(iVar1 + 4) = uVar4;
        }
      }
    }
  }
  return 0;
}

