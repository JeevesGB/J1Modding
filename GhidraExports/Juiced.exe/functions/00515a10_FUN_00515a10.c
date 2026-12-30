// FUN_00515a10 at 00515a10

undefined4 FUN_00515a10(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar3 = *(int *)(unaff_EDI + 8);
  if (iVar3 != 0) {
    iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
    piVar1 = (int *)(iVar4 + 8 + iVar3);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar4 + 4 + iVar3);
    uVar5 = puVar2[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
  }
  piVar1 = (int *)(*(int *)(*(int *)(unaff_ESI + 4) + 4) + 8 + unaff_ESI);
  *piVar1 = *piVar1 + 1;
  *(int *)(unaff_EDI + 8) = unaff_ESI;
  return 1;
}

