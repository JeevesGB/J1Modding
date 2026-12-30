// FUN_00486ff0 at 00486ff0

void FUN_00486ff0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x498) != 0) {
    (**(code **)(**(int **)(unaff_ESI + 0x498) + 0x20))(param_1);
  }
  iVar1 = *(int *)(unaff_ESI + 100);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xd0) != 0) {
      iVar1 = (**(code **)(**(int **)(iVar1 + 0xd0) + 0x1c))();
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)(*(int *)(unaff_ESI + 100) + 0xd0) + 0x1c))();
        (**(code **)(*piVar2 + 0x58))(param_1);
      }
    }
    if (*(int *)(*(int *)(unaff_ESI + 100) + 0xd4) != 0) {
      iVar1 = (**(code **)(**(int **)(*(int *)(unaff_ESI + 100) + 0xd4) + 0x1c))();
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)(*(int *)(unaff_ESI + 100) + 0xd4) + 0x1c))();
        (**(code **)(*piVar2 + 0x58))(param_1);
      }
    }
    if (*(int *)(*(int *)(unaff_ESI + 100) + 0xe0) != 0) {
      iVar1 = (**(code **)(**(int **)(*(int *)(unaff_ESI + 100) + 0xe0) + 0x1c))();
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)(*(int *)(unaff_ESI + 100) + 0xe0) + 0x1c))();
        (**(code **)(*piVar2 + 0x58))(param_1);
      }
    }
    if (*(int *)(*(int *)(unaff_ESI + 100) + 0x90) != 0) {
      iVar1 = (**(code **)(**(int **)(*(int *)(unaff_ESI + 100) + 0x90) + 0x1c))();
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)(*(int *)(unaff_ESI + 100) + 0x90) + 0x1c))();
        (**(code **)(*piVar2 + 0x58))(param_1);
      }
    }
  }
  if (*(int *)(unaff_ESI + 0x4c0) != 0) {
    (**(code **)(**(int **)(unaff_ESI + 0x4c0) + 0x58))(param_1);
  }
  return;
}

