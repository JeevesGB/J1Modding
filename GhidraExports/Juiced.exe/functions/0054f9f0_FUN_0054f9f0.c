// FUN_0054f9f0 at 0054f9f0

void FUN_0054f9f0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *unaff_EDI;
  
  piVar6 = (int *)*unaff_EDI;
  if (piVar6 != (int *)unaff_EDI[1]) {
    do {
      piVar2 = (int *)*piVar6;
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
      piVar6 = piVar6 + 1;
    } while (piVar6 != (int *)unaff_EDI[1]);
  }
  if (*unaff_EDI != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

