// FUN_005115d0 at 005115d0

void FUN_005115d0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *unaff_ESI;
  int unaff_EDI;
  
  if (*(int **)(unaff_EDI + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EDI + 0x24) + 0x20))(0);
    iVar3 = *(int *)(unaff_EDI + 0x24);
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
  if (unaff_ESI != (int *)0x0) {
    piVar1 = (int *)(*(int *)(unaff_ESI[1] + 4) + 8 + (int)unaff_ESI);
    *piVar1 = *piVar1 + 1;
    (**(code **)(*unaff_ESI + 0x20))();
  }
  *(int **)(unaff_EDI + 0x24) = unaff_ESI;
  return;
}

