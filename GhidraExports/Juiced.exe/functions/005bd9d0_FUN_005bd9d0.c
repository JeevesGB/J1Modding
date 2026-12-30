// FUN_005bd9d0 at 005bd9d0

void FUN_005bd9d0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int unaff_ESI;
  
  *(undefined ***)(unaff_ESI + -0xb4) = &PTR_FUN_006fddb0;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0xb0) + 4) + -0xb0 + unaff_ESI) =
       &PTR_LAB_006fddac;
  if (*(int *)(unaff_ESI + -0x98) != 0) {
    piVar1 = (int *)(*(int *)(unaff_ESI + -0x98) + 0xc);
    *piVar1 = *piVar1 + -1;
    piVar2 = *(int **)(unaff_ESI + -0x98);
    iVar3 = *(int *)(*piVar2 + 4);
    piVar1 = (int *)(iVar3 + 4 + (int)piVar2);
    *piVar1 = *piVar1 + -1;
    puVar5 = (undefined4 *)(iVar3 + (int)piVar2);
    uVar4 = puVar5[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
    *(undefined4 *)(unaff_ESI + -0x98) = 0;
  }
  puVar5 = DAT_0075e844;
  DAT_0075e844[1] = DAT_0075e844[1] + -1;
  uVar4 = puVar5[1];
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      (**(code **)*puVar5)(0);
      FUN_005ba920();
      return;
    }
    (**(code **)*puVar5)(1);
  }
  FUN_005ba920();
  return;
}

