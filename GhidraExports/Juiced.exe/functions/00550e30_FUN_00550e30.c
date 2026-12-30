// FUN_00550e30 at 00550e30

void FUN_00550e30(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  if (unaff_EDI != param_1) {
    iVar2 = 0;
    iVar3 = param_1 - unaff_EDI >> 3;
    for (iVar1 = iVar3; iVar1 != 1; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00550ef0(0,iVar2 * 2,param_1);
    if (0x10 < iVar3) {
      FUN_00551030(param_1);
      FUN_00551130(param_1,param_1);
      return;
    }
    FUN_00551030(param_1);
  }
  return;
}

