// FUN_00492480 at 00492480

void FUN_00492480(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0xe0) != 0) {
    iVar1 = (**(code **)(**(int **)(unaff_ESI + 0xe0) + 0x1c))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)(unaff_ESI + 0xe0) + 0x1c))();
      (**(code **)(*piVar2 + 0x68))(param_1);
      piVar2 = (int *)(**(code **)(**(int **)(unaff_ESI + 0xe0) + 0x1c))();
      (**(code **)(*piVar2 + 100))();
    }
  }
  if (*(int *)(unaff_ESI + 0xd4) != 0) {
    iVar1 = (**(code **)(**(int **)(unaff_ESI + 0xd4) + 0x1c))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)(unaff_ESI + 0xd4) + 0x1c))();
      (**(code **)(*piVar2 + 0x68))(param_1);
      piVar2 = (int *)(**(code **)(**(int **)(unaff_ESI + 0xd4) + 0x1c))();
                    /* WARNING: Could not recover jumptable at 0x00492502. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 100))();
      return;
    }
  }
  return;
}

