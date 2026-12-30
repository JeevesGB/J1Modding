// FUN_004262e0 at 004262e0

void FUN_004262e0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004972c0(*(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    thunk_FUN_0105b3e0(*(int *)(param_1 + 0xc));
  }
  if (DAT_0075e840 != 0) {
    (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x1c) + 0x2c))();
  }
  if (*(int *)(SUB_0075dc74 + 0x4c) != 0) {
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x4c) + 0x24) = 0;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  if ((*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) & 0xfffffffcU) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = **(int **)(iVar5 + 8);
  }
  iVar6 = iVar5;
  if (iVar5 != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x10);
      if ((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) & 0xfffffffcU) != 0) {
        iVar4 = 0;
        piVar2 = *(int **)(iVar1 + 8);
        for (piVar3 = piVar2; piVar3 != *(int **)(iVar1 + 0xc); piVar3 = piVar3 + 1) {
          iVar4 = iVar4 + 1;
          if (iVar6 == *piVar3) {
            if (iVar4 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) {
              iVar6 = piVar2[iVar4];
            }
            else {
              iVar6 = *piVar2;
            }
            goto LAB_00426380;
          }
        }
      }
      iVar6 = 0;
LAB_00426380:
      if (*(int *)(iVar6 + 100) != 0) {
        FUN_00492370(*(int *)(iVar6 + 100));
      }
    } while (iVar6 != iVar5);
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}

