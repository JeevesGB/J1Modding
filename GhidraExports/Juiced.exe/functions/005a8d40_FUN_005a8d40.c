// FUN_005a8d40 at 005a8d40

undefined4 FUN_005a8d40(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  
  iVar3 = *(int *)(unaff_EBX + 0x58);
  if (iVar3 != *(int *)(unaff_EBX + 0x54)) {
    do {
      puVar1 = *(undefined4 **)(iVar3 + -4);
      iVar2 = FUN_005cbe06(puVar1 + 1,param_1);
      if (iVar2 == 0) {
        return *puVar1;
      }
      iVar3 = iVar3 + -4;
    } while (iVar3 != *(int *)(unaff_EBX + 0x54));
  }
  return 0;
}

