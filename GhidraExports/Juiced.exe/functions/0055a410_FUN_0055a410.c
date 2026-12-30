// FUN_0055a410 at 0055a410

int FUN_0055a410(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 4);
  while (iVar3 != 0) {
    iVar2 = FUN_005cbe06(*(undefined4 *)(iVar3 + 0x10),*unaff_EBX);
    if (iVar2 < 0) {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    else {
      iVar1 = iVar3;
      iVar3 = *(int *)(iVar3 + 8);
    }
  }
  if ((iVar1 != *(int *)(param_1 + 4)) &&
     (iVar3 = FUN_005cbe06(*unaff_EBX,*(undefined4 *)(iVar1 + 0x10)), -1 < iVar3)) {
    return iVar1;
  }
  return *(int *)(param_1 + 4);
}

