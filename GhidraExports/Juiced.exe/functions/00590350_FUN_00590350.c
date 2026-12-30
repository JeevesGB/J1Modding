// FUN_00590350 at 00590350

void FUN_00590350(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  uint uVar3;
  
  uVar3 = 0;
  *(undefined4 *)(unaff_ESI + 0x14) = 0;
  if (*(int *)(unaff_ESI + 8) - *(int *)(unaff_ESI + 4) >> 2 != 0) {
    iVar2 = *(int *)(unaff_ESI + 4);
    do {
      (**(code **)(**(int **)(iVar2 + uVar3 * 4) + 4))(param_1);
      iVar2 = *(int *)(unaff_ESI + 4);
      iVar1 = *(int *)(iVar2 + uVar3 * 4);
      if (ABS(*(float *)(unaff_ESI + 0x14)) < ABS(*(float *)(iVar1 + 4))) {
        *(undefined4 *)(unaff_ESI + 0x14) = *(undefined4 *)(iVar1 + 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(unaff_ESI + 8) - *(int *)(unaff_ESI + 4) >> 2));
  }
  return;
}

