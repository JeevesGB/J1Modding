// FUN_004fefd0 at 004fefd0

void FUN_004fefd0(undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  if (unaff_EDI != in_EAX) {
    iVar2 = 0;
    iVar3 = in_EAX - unaff_EDI >> 6;
    for (iVar1 = iVar3; iVar1 != 1; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_004ff410(0,iVar2 * 2,param_1);
    if (0x10 < iVar3) {
      FUN_004ff990(unaff_EDI,unaff_EDI + 0x400,param_1);
      FUN_004ffca0(param_1);
      return;
    }
    FUN_004ff990(unaff_EDI,in_EAX,param_1);
  }
  return;
}

