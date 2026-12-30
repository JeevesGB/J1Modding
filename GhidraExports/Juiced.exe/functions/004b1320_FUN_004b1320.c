// FUN_004b1320 at 004b1320

void FUN_004b1320(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *unaff_ESI;
  
  iVar3 = unaff_ESI[2];
  *unaff_ESI = &PTR_FUN_006f3780;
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
  if (unaff_ESI[0x4d] != 0) {
    FUN_0059ade0();
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

