// FUN_00401f90 at 00401f90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401f90(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *unaff_EDI;
  
  if (unaff_EDI[0x2d] != 0) {
    _DAT_00721e9c = 0;
    _DAT_00721e98 = 0x3f800000;
    iVar4 = unaff_EDI[2];
    piVar2 = *(int **)(iVar4 + 0xc);
    piVar2 = (int *)(*(int *)(*piVar2 + 4) + 4 + (int)piVar2);
    *piVar2 = *piVar2 + 1;
    piVar2 = *(int **)(iVar4 + 0xc);
    FUN_00534220(piVar2);
    if (*unaff_EDI == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *unaff_EDI + 4;
    }
    (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x34) + 8) + 4))(iVar4);
    iVar4 = *(int *)(*piVar2 + 4);
    piVar1 = (int *)(iVar4 + 4 + (int)piVar2);
    *piVar1 = *piVar1 + -1;
    uVar3 = *(uint *)(iVar4 + 4 + (int)piVar2);
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (*(code *)**(undefined4 **)(iVar4 + (int)piVar2))(0);
        unaff_EDI[0x2d] = 0;
        return;
      }
      (*(code *)**(undefined4 **)(iVar4 + (int)piVar2))(1);
    }
    unaff_EDI[0x2d] = 0;
  }
  return;
}

