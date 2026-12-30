// FUN_00401dca at 00401dca

void FUN_00401dca(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  int unaff_ESI;
  int iVar4;
  bool in_ZF;
  
  if (!in_ZF) {
    FUN_00401f90();
  }
  if ((unaff_EBP != 0) && (*(int *)(unaff_EBP + 0x498) != 0)) {
    (**(code **)(**(int **)(unaff_EBP + 0x498) + 0x28))(1);
  }
  iVar1 = *(int *)(SUB_0075dc74 + 0x34);
  if (iVar1 != 0) {
    iVar4 = 0;
    iVar3 = *(int *)(*(int *)(iVar1 + 0x10) + 0xc) - *(int *)(*(int *)(iVar1 + 0x10) + 8) >> 2;
    unaff_ESI = param_3;
    if (0 < iVar3) {
      do {
        iVar2 = *(int *)(iVar1 + 0x10);
        if ((((-1 < iVar4) && (iVar4 < *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2)) &&
            (iVar2 = *(int *)(*(int *)(iVar2 + 8) + iVar4 * 4), iVar2 != 0)) &&
           ((unaff_EBP != iVar2 && (*(int *)(iVar2 + 0x498) != 0)))) {
          (**(code **)(**(int **)(iVar2 + 0x498) + 0x28))(0);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
  }
  *(int *)(unaff_ESI + 8) = unaff_EBP;
  *(undefined4 *)(unaff_ESI + 0xa4) = 1;
  *(undefined4 *)(unaff_ESI + 0xb0) = 1;
  return;
}

