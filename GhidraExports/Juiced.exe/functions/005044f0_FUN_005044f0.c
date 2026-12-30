// FUN_005044f0 at 005044f0

void FUN_005044f0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int unaff_EDI;
  
  if (unaff_EDI != unaff_EBX) {
    iVar2 = 0;
    iVar3 = unaff_EBX - unaff_EDI >> 2;
    for (iVar1 = iVar3; iVar1 != 1; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00504560(0,iVar2 * 2,param_1);
    if (0x10 < iVar3) {
      FUN_0049f510(unaff_EDI,unaff_EDI + 0x40,param_1);
      FUN_0049f5b0(unaff_EDI + 0x40,unaff_EBX,param_1);
      return;
    }
    FUN_0049f510(unaff_EDI,unaff_EBX,param_1);
  }
  return;
}

