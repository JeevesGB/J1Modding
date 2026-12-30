// FUN_00504640 at 00504640

void FUN_00504640(undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar1 = in_EAX - unaff_EDI >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2) / 2;
    FUN_004a04b0(iVar1,*(undefined4 *)(unaff_EDI + iVar2 * 4),param_1);
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      FUN_004a04b0(iVar1,*(undefined4 *)(unaff_EDI + -4 + iVar2 * 4),param_1);
    }
  }
  return;
}

