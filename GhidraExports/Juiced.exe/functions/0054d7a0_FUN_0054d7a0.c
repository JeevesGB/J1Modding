// FUN_0054d7a0 at 0054d7a0

void FUN_0054d7a0(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *unaff_ESI;
  int *piVar6;
  int iVar7;
  
  piVar6 = (int *)*unaff_ESI;
  if (piVar6 != (int *)unaff_ESI[1]) {
    do {
      piVar2 = (int *)*piVar6;
      iVar7 = *(int *)(*piVar2 + 4);
      piVar1 = (int *)(iVar7 + 4 + (int)piVar2);
      *piVar1 = *piVar1 + -1;
      puVar5 = (undefined4 *)(iVar7 + (int)piVar2);
      uVar3 = puVar5[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar5)(0);
        }
        else {
          (**(code **)*puVar5)(1);
        }
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != (int *)unaff_ESI[1]);
  }
  if (unaff_ESI[6] != 0) {
    iVar7 = 0;
    if (0 < unaff_ESI[5] * unaff_ESI[4]) {
      do {
        piVar1 = *(int **)(unaff_ESI[6] + iVar7 * 8);
        iVar4 = *(int *)(*piVar1 + 4);
        piVar6 = (int *)(iVar4 + 4 + (int)piVar1);
        *piVar6 = *piVar6 + -1;
        puVar5 = (undefined4 *)(iVar4 + (int)piVar1);
        uVar3 = puVar5[1];
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if ((int)uVar3 < 0) {
            (**(code **)*puVar5)(0);
          }
          else {
            (**(code **)*puVar5)(1);
          }
        }
        piVar1 = *(int **)(unaff_ESI[6] + 4 + iVar7 * 8);
        iVar4 = *(int *)(*piVar1 + 4);
        piVar6 = (int *)(iVar4 + 4 + (int)piVar1);
        *piVar6 = *piVar6 + -1;
        puVar5 = (undefined4 *)(iVar4 + (int)piVar1);
        uVar3 = puVar5[1];
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if ((int)uVar3 < 0) {
            (**(code **)*puVar5)(0);
          }
          else {
            (**(code **)*puVar5)(1);
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < unaff_ESI[5] * unaff_ESI[4]);
    }
    FUN_0059ade0();
  }
  if (*unaff_ESI == 0) {
    return;
  }
  FUN_0059ade0();
  return;
}

