// FUN_005a62d0 at 005a62d0

void FUN_005a62d0(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_EDI;
  
  piVar1 = (int *)(unaff_EDI + 0x78);
  if (*(int *)(unaff_EDI + 0x78) != 0) {
    iVar4 = *piVar1;
    iVar5 = *(int *)(*(int *)(iVar4 + 4) + 4);
    piVar2 = (int *)(iVar5 + 8 + iVar4);
    *piVar2 = *piVar2 + -1;
    puVar3 = (undefined4 *)(iVar5 + 4 + iVar4);
    uVar6 = puVar3[1];
    if (((uVar6 & 0xfffffff) == 0) || ((uVar6 & 0x40000000) != 0)) {
      if ((int)uVar6 < 0) {
        (**(code **)*puVar3)(0);
      }
      else {
        (**(code **)*puVar3)(1);
      }
    }
  }
  FUN_004f96d0(param_1,&DAT_006edc54,piVar1,0);
  if (*(int *)(unaff_EDI + 0x90) != 0) {
    (**(code **)(**(int **)(unaff_EDI + 0x90) + 0x1c))(*piVar1);
  }
  if (*(int *)(unaff_EDI + 0x84) != 0) {
    (**(code **)(**(int **)(unaff_EDI + 0x84) + 0x1c))(*piVar1);
  }
  if (*(int *)(unaff_EDI + 0x7c) != 0) {
    (**(code **)(**(int **)(unaff_EDI + 0x7c) + 0x1c))(*piVar1);
  }
  if (*(int *)(unaff_EDI + 0x88) != 0) {
                    /* WARNING: Could not recover jumptable at 0x005a6377. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(unaff_EDI + 0x88) + 0x1c))(*piVar1);
    return;
  }
  return;
}

