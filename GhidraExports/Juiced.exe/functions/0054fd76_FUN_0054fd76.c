// FUN_0054fd76 at 0054fd76

void FUN_0054fd76(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *unaff_ESI;
  uint uVar6;
  
  uVar6 = 0;
  if ((int)(unaff_ESI[2] - unaff_ESI[1]) >> 2 != 0) {
    do {
      piVar2 = *(int **)(unaff_ESI[1] + uVar6 * 4);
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
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((int)(unaff_ESI[2] - unaff_ESI[1]) >> 2));
  }
  if (unaff_ESI[1] != 0) {
    FUN_0059ade0();
  }
  *unaff_ESI = &PTR_FUN_006f9074;
  return;
}

