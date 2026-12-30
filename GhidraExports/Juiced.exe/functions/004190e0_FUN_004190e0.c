// FUN_004190e0 at 004190e0

void FUN_004190e0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *unaff_ESI;
  
  piVar2 = (int *)unaff_ESI[3];
  *unaff_ESI = &PTR_FUN_006edd90;
  if (piVar2 != (int *)0x0) {
    iVar3 = *(int *)(*piVar2 + 4);
    piVar1 = (int *)(iVar3 + 4 + (int)piVar2);
    *piVar1 = *piVar1 + -1;
    puVar5 = (undefined4 *)(iVar3 + (int)piVar2);
    uVar4 = puVar5[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar5)(0);
        unaff_ESI[3] = 0;
        *unaff_ESI = &PTR_FUN_006ee1bc;
        return;
      }
      (**(code **)*puVar5)(1);
    }
    unaff_ESI[3] = 0;
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

