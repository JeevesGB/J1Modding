// FUN_00422b60 at 00422b60

void FUN_00422b60(undefined4 param_1)

{
  int unaff_ESI;
  uint uVar1;
  
  if (*(int *)(unaff_ESI + 0x5c) != 0) {
    *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x5c) + -1;
    param_1 = 0;
  }
  uVar1 = 0;
  if (*(int *)(unaff_ESI + 0xc) - *(int *)(unaff_ESI + 8) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(unaff_ESI + 8) + uVar1 * 4) + 4))(param_1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(unaff_ESI + 0xc) - *(int *)(unaff_ESI + 8) >> 2));
  }
  if (((*(int *)(SUB_0075dc74 + 0x94) == 0) || (*(int *)(SUB_0075dc74 + 0x98) != 0)) &&
     (uVar1 = 0, *(int *)(unaff_ESI + 0x74) - *(int *)(unaff_ESI + 0x70) >> 2 != 0)) {
    do {
      (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x70) + uVar1 * 4) + 0x10))(param_1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(unaff_ESI + 0x74) - *(int *)(unaff_ESI + 0x70) >> 2));
  }
  return;
}

