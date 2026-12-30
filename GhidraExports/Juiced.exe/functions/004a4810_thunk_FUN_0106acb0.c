// thunk_FUN_0106acb0 at 004a4810

undefined4 thunk_FUN_0106acb0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EDI;
  
  piVar1 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  if (100 < param_1) {
    param_1 = 1;
  }
  iVar4 = 0;
  if (unaff_EDI == 1) {
    puVar3 = (undefined4 *)*piVar1;
    for (iVar2 = piVar1[1] - (int)puVar3 >> 2; iVar2 != 0; iVar2 = iVar2 + -1) {
      if (*(int *)(*(int *)*puVar3 + 8) == param_2) {
        iVar4 = iVar4 + 1;
      }
      puVar3 = puVar3 + 1;
    }
    if (iVar4 < param_1) {
      return 0;
    }
  }
  iVar4 = 0;
  if (unaff_EDI == 2) {
    puVar3 = (undefined4 *)*piVar1;
    for (iVar2 = piVar1[1] - (int)puVar3 >> 2; iVar2 != 0; iVar2 = iVar2 + -1) {
      if (*(int *)(*(int *)*puVar3 + 4) == param_2) {
        iVar4 = iVar4 + 1;
      }
      puVar3 = puVar3 + 1;
    }
    if (iVar4 < param_1) {
      return 0;
    }
  }
  iVar4 = 0;
  if (unaff_EDI == 3) {
    puVar3 = (undefined4 *)*piVar1;
    for (iVar2 = piVar1[1] - (int)puVar3 >> 2; iVar2 != 0; iVar2 = iVar2 + -1) {
      if (**(int **)*puVar3 == param_2) {
        iVar4 = iVar4 + 1;
      }
      puVar3 = puVar3 + 1;
    }
    if (iVar4 < param_1) {
      return 0;
    }
  }
  return 1;
}

