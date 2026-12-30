// FUN_00408fa0 at 00408fa0

void FUN_00408fa0(int param_1)

{
  int iVar1;
  int unaff_ESI;
  
  if (((((byte)DAT_0071d710 & 8) == 0) && (*(int *)(unaff_ESI + 8) != 0)) &&
     (*(int *)(unaff_ESI + 0x10) != 0)) {
    if (*(int **)(SUB_0075dc74 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(SUB_0075dc74 + 0x44) + 4))(0x3f800000,0);
    }
    if (param_1 != 0) {
      Sleep(300);
      iVar1 = FUN_0051cad0();
      if (iVar1 == 0) {
        FUN_0051cb30();
      }
    }
    if (*(int **)(SUB_0075dc74 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(SUB_0075dc74 + 0x44) + 4))(0x3f800000,0);
    }
    if ((*(int *)(unaff_ESI + 0x10) != 0) && (*(int **)(unaff_ESI + 8) != (int *)0x0)) {
      (**(code **)(**(int **)(unaff_ESI + 8) + 0x20))(*(int *)(unaff_ESI + 0x10));
    }
    *(undefined4 *)(unaff_ESI + 0x10) = 0;
    if (param_1 != 0) {
      Sleep(300);
      iVar1 = FUN_0051cad0();
      if (iVar1 == 0) {
        FUN_0051cb30();
      }
    }
    if (*(int **)(SUB_0075dc74 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(SUB_0075dc74 + 0x44) + 4))(0x3f800000,0);
    }
    iVar1 = *(int *)(SUB_0075dc74 + 0x48);
    if ((iVar1 != 0) && (*(int **)(iVar1 + 8) != (int *)0x0)) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
      if (*(int *)(iVar1 + 0x10) != 0) {
                    /* WARNING: Could not recover jumptable at 0x004090be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(iVar1 + 8) + 0x28))();
        return;
      }
    }
  }
  return;
}

