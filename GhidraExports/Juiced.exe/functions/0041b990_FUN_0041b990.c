// FUN_0041b990 at 0041b990

/* WARNING: Removing unreachable block (ram,0x0041ba09) */

void FUN_0041b990(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  uint uVar5;
  
  piVar2 = (int *)unaff_ESI[7];
  *unaff_ESI = &PTR_FUN_006edfe0;
  iVar3 = *(int *)(*piVar2 + 4);
  piVar1 = (int *)(iVar3 + 4 + (int)piVar2);
  *piVar1 = *piVar1 + -1;
  puVar4 = (undefined4 *)(iVar3 + (int)piVar2);
  uVar5 = puVar4[1];
  if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
    if ((int)uVar5 < 0) {
      (**(code **)*puVar4)(0);
    }
    else {
      (**(code **)*puVar4)(1);
    }
  }
  uVar5 = 0;
  if ((int)(unaff_ESI[3] - unaff_ESI[2]) >> 2 != 0) {
    do {
      FUN_0059ade0();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((int)(unaff_ESI[3] - unaff_ESI[2]) >> 2));
  }
  unaff_ESI[3] = unaff_ESI[2];
  if (unaff_ESI[2] != 0) {
    FUN_0059ade0();
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

