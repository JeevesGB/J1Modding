// FUN_005bd020 at 005bd020

void FUN_005bd020(undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  int unaff_EDI;
  
  iVar1 = in_EAX - unaff_EDI >> 2;
  if (1 < iVar1) {
    iVar1 = (iVar1 + -2) / 2;
    FUN_005bd070(*(undefined4 *)(unaff_EDI + iVar1 * 4),param_1);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_005bd070(*(undefined4 *)(unaff_EDI + -4 + iVar1 * 4),param_1);
    }
  }
  return;
}

