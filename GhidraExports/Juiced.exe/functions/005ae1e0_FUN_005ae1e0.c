// FUN_005ae1e0 at 005ae1e0

/* WARNING: Removing unreachable block (ram,0x005ae233) */

void FUN_005ae1e0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *unaff_ESI;
  
  *(int *)(*unaff_ESI + 0xc) = *(int *)(*unaff_ESI + 0xc) + -1;
  piVar2 = (int *)*unaff_ESI;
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
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[3] = unaff_ESI[2];
  if (unaff_ESI[2] == 0) {
    return;
  }
  FUN_0059ade0();
  return;
}

