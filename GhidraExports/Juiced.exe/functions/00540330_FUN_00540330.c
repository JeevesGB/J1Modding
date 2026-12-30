// FUN_00540330 at 00540330

int FUN_00540330(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *unaff_EDI;
  
  DAT_0075e180 = 1;
  FUN_005403a0();
  puVar3 = &DAT_0079c9e0;
  do {
    iVar2 = (**(code **)(*unaff_EDI + 0x1d8))();
    if (iVar2 != 0) {
      DAT_0075e180 = 0;
    }
    puVar3 = puVar3 + 2;
  } while ((int)puVar3 < 0x79d1e0);
  if (DAT_0075e180 == 0) {
    piVar4 = &DAT_0079c9e0;
    do {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *piVar4 = 0;
      }
      piVar4 = piVar4 + 2;
    } while ((int)piVar4 < 0x79d1e0);
  }
  return DAT_0075e180;
}

