// FUN_004261d0 at 004261d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004261d0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  thunk_FUN_010656b0(param_1);
  piVar1 = *(int **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x24) = 0;
  if ((piVar1 != (int *)0x0) && (iVar5 = *piVar1, iVar5 != piVar1[1])) {
    do {
      FUN_0041e0b0();
      iVar5 = iVar5 + 4;
    } while (iVar5 != piVar1[1]);
  }
  if (DAT_0075e840 != 0) {
    (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x1c) + 0x2c))();
    (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x20) + 0x10))
              (_DAT_007106a0 * *(float *)(*(int *)(SUB_0075dc74 + 100) + 0x58));
  }
  iVar5 = SUB_0075dc74;
  if (*(int *)(SUB_0075dc74 + 0x4c) != 0) {
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x4c) + 0x24) = 0;
  }
  *(undefined4 *)(*(int *)(iVar5 + 0x6c) + 0x7c) = 0;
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
      iVar2 = *(int *)(param_1 + 0x10);
      if ((*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) & 0xfffffffcU) != 0) {
        iVar4 = 0;
        piVar1 = *(int **)(iVar2 + 8);
        for (piVar3 = piVar1; piVar3 != *(int **)(iVar2 + 0xc); piVar3 = piVar3 + 1) {
          iVar4 = iVar4 + 1;
          if (iVar6 == *piVar3) {
            if (iVar4 < *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2) {
              iVar6 = piVar1[iVar4];
            }
            else {
              iVar6 = *piVar1;
            }
            goto LAB_004262a0;
          }
        }
      }
      iVar6 = 0;
LAB_004262a0:
      if (*(int *)(iVar6 + 100) != 0) {
        FUN_00492370(*(int *)(iVar6 + 100));
      }
    } while (iVar6 != iVar5);
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}

