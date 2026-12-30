// FUN_00438190 at 00438190

void FUN_00438190(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  undefined4 uStack_4;
  
  piVar3 = (int *)FUN_00458f20();
  FUN_005b3cf0(*(undefined4 *)(unaff_EDI + 0x10),piVar3,0);
  iVar5 = *(int *)(*piVar3 + 4);
  piVar1 = (int *)(iVar5 + 4 + (int)piVar3);
  *piVar1 = *piVar1 + -1;
  uVar2 = *(uint *)(iVar5 + 4 + (int)piVar3);
  if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
    if ((int)uVar2 < 0) {
      (*(code *)**(undefined4 **)(iVar5 + (int)piVar3))(0);
    }
    else {
      (*(code *)**(undefined4 **)(iVar5 + (int)piVar3))(1);
    }
  }
  iVar5 = *(int *)(unaff_EDI + 0x10);
  iVar4 = (*(int *)(iVar5 + 0x11c) - *(int *)(iVar5 + 0x118) >> 2) + -1;
  if (iVar4 < *(int *)(iVar5 + 0x11c) - *(int *)(iVar5 + 0x118) >> 2) {
    iVar5 = *(int *)(*(int *)(iVar5 + 0x118) + iVar4 * 4);
  }
  else {
    iVar5 = 0;
  }
  if ((**(int **)(DAT_0075dcd4 + 0x70) == 1) && (*(int *)(unaff_EDI + 0x20) == 0)) {
    *(undefined4 *)(iVar5 + 0x60) = 0;
    *(undefined4 *)(iVar5 + 100) = 0x3eb33333;
    *(undefined4 *)(iVar5 + 0x68) = 0;
    *(undefined4 *)(iVar5 + 0x6c) = uStack_4;
  }
  if (param_2 != 0) {
    FUN_005b30c0(param_2);
  }
  return;
}

