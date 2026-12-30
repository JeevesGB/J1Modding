// thunk_FUN_01062680 at 0049f3c0

void thunk_FUN_01062680(undefined4 param_1)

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
    FUN_0049f430(0,iVar2 * 2,param_1);
    if (0x10 < iVar3) {
      LOCK();
      UNLOCK();
      return;
    }
    FUN_0049f510(unaff_EDI,unaff_EBX,param_1);
  }
  return;
}

