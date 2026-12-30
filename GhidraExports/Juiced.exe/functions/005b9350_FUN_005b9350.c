// FUN_005b9350 at 005b9350

void FUN_005b9350(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_ESI;
  
  puVar2 = (undefined4 *)unaff_ESI[8];
  *unaff_ESI = &PTR_FUN_006fd760;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + -1;
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
  }
  puVar2 = (undefined4 *)unaff_ESI[6];
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + -1;
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
  }
  if ((int *)unaff_ESI[7] != (int *)0x0) {
    (**(code **)(*(int *)unaff_ESI[7] + 0x14))();
    puVar2 = (undefined4 *)unaff_ESI[7];
    puVar2[1] = puVar2[1] + -1;
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
  }
  iVar4 = unaff_ESI[9];
  if (iVar4 != 0) {
    iVar5 = *(int *)(*(int *)(iVar4 + 4) + 4);
    piVar1 = (int *)(iVar5 + 8 + iVar4);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar5 + 4 + iVar4);
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
        DAT_0075e848 = 0;
        *unaff_ESI = &PTR_FUN_006ee1bc;
        return;
      }
      (**(code **)*puVar2)(1);
    }
  }
  DAT_0075e848 = 0;
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

