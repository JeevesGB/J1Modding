// FUN_005b9b40 at 005b9b40

void FUN_005b9b40(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int unaff_ESI;
  
  if (DAT_0075e840 != 0) {
    for (puVar1 = (undefined4 *)**(undefined4 **)(DAT_0075e854 + 4);
        puVar1 != *(undefined4 **)(DAT_0075e854 + 4); puVar1 = (undefined4 *)*puVar1) {
    }
    piVar2 = *(int **)(DAT_0075e854 + 4);
    piVar6 = (int *)*piVar2;
    if (piVar6 != piVar2) {
      while (piVar6[2] != unaff_ESI) {
        piVar6 = (int *)*piVar6;
        if (piVar6 == piVar2) {
          return;
        }
      }
      iVar3 = *piVar6;
      piVar2 = (int *)piVar6[1];
      *piVar2 = iVar3;
      *(int **)(iVar3 + 4) = piVar2;
      FUN_0059ade0();
      puVar5 = DAT_0075e850;
      for (puVar1 = (undefined4 *)**(undefined4 **)(DAT_0075e854 + 4);
          puVar1 != *(undefined4 **)(DAT_0075e854 + 4); puVar1 = (undefined4 *)*puVar1) {
      }
      DAT_0075e850[1] = DAT_0075e850[1] + -1;
      uVar4 = puVar5[1];
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
        if ((int)uVar4 < 0) {
          (**(code **)*puVar5)(0);
          return;
        }
        (**(code **)*puVar5)(1);
      }
    }
  }
  return;
}

