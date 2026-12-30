// FUN_0055a350 at 0055a350

void FUN_0055a350(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = *(int *)(unaff_EDI + 4);
  if ((param_1 == *(int *)(iVar2 + 8)) && (param_2 == iVar2)) {
    if (*(int *)(unaff_EDI + 8) != 0) {
      FUN_0055a470(*(undefined4 *)(iVar2 + 4));
      *(int *)(*(int *)(unaff_EDI + 4) + 8) = *(int *)(unaff_EDI + 4);
      *(undefined4 *)(*(int *)(unaff_EDI + 4) + 4) = 0;
      *(int *)(*(int *)(unaff_EDI + 4) + 0xc) = *(int *)(unaff_EDI + 4);
      *(undefined4 *)(unaff_EDI + 8) = 0;
      return;
    }
  }
  else {
    while (param_1 != param_2) {
      iVar2 = *(int *)(param_1 + 0xc);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 4);
        if (param_1 == *(int *)(iVar2 + 0xc)) {
          do {
            param_1 = iVar2;
            iVar2 = *(int *)(param_1 + 4);
          } while (param_1 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(param_1 + 0xc) != iVar2) {
          param_1 = iVar2;
        }
      }
      else {
        for (iVar1 = *(int *)(iVar2 + 8); param_1 = iVar2, iVar1 != 0; iVar1 = *(int *)(iVar1 + 8))
        {
          iVar2 = iVar1;
        }
      }
      iVar2 = thunk_FUN_01059db0(*(int *)(unaff_EDI + 4) + 4);
      if (iVar2 != 0) {
        FUN_0059ade0();
      }
      *(int *)(unaff_EDI + 8) = *(int *)(unaff_EDI + 8) + -1;
    }
  }
  return;
}

