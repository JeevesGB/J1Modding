// FUN_005368e0 at 005368e0

void FUN_005368e0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *unaff_ESI;
  
  piVar2 = (int *)unaff_ESI[2];
  *unaff_ESI = &PTR_FUN_006f8c48;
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
  puVar5 = (undefined4 *)unaff_ESI[0x32];
  puVar5[1] = puVar5[1] + -1;
  uVar4 = puVar5[1];
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      (**(code **)*puVar5)(0);
    }
    else {
      (**(code **)*puVar5)(1);
    }
  }
  if (unaff_ESI[0x2e] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0x2f] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0x29] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0x15] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0x11] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0xd] != 0) {
    FUN_0059ade0();
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

