// FUN_005188f0 at 005188f0

undefined4 FUN_005188f0(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  
  iVar3 = FUN_0055a410(unaff_ESI + 4);
  if (iVar3 != *(int *)(unaff_ESI + 8)) {
    piVar1 = (int *)(*(int *)(iVar3 + 0x14) + 4);
    *piVar1 = *piVar1 + 1;
    *unaff_EDI = *(undefined4 *)(iVar3 + 0x14);
    return 1;
  }
  uVar2 = *(undefined4 *)(unaff_ESI + 0x14);
  iVar3 = FUN_0051e500();
  if (iVar3 != 0) {
    *unaff_EDI = uVar2;
    return 1;
  }
  return 0;
}

