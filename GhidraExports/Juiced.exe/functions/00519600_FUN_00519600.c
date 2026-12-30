// FUN_00519600 at 00519600

int FUN_00519600(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_EBX;
  int iVar4;
  
  iVar1 = unaff_EBX[4];
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*unaff_EBX + iVar4 * 4);
      iVar3 = FUN_005cbe06(*(undefined4 *)(iVar2 + 0x34),param_1);
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return 0;
}

