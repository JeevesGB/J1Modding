// FUN_005bb350 at 005bb350

void FUN_005bb350(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *unaff_EBX;
  int *piVar4;
  bool bVar5;
  
  bVar5 = DAT_0075e874 != 0;
  *unaff_EBX = &PTR_FUN_006fd9c0;
  if (bVar5) {
    FUN_0059ade0();
  }
  piVar1 = (int *)unaff_EBX[0x14];
  DAT_0075e874 = 0;
  if (piVar1 != (int *)0x0) {
    piVar4 = *(int **)*piVar1;
    if (piVar4 != (int *)*piVar1) {
      do {
        piVar4 = (int *)*piVar4;
        FUN_0059ade0();
      } while (piVar4 != (int *)*piVar1);
    }
    *(int *)*piVar1 = *piVar1;
    *(int *)(*piVar1 + 4) = *piVar1;
    if (*piVar1 != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
  }
  piVar1 = (int *)unaff_EBX[0x15];
  if (piVar1 != (int *)0x0) {
    piVar4 = *(int **)*piVar1;
    if (piVar4 != (int *)*piVar1) {
      do {
        piVar4 = (int *)*piVar4;
        FUN_0059ade0();
      } while (piVar4 != (int *)*piVar1);
    }
    *(int *)*piVar1 = *piVar1;
    *(int *)(*piVar1 + 4) = *piVar1;
    if (*piVar1 != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
  }
  piVar1 = (int *)unaff_EBX[0x16];
  if (piVar1 != (int *)0x0) {
    piVar4 = *(int **)*piVar1;
    if (piVar4 != (int *)*piVar1) {
      do {
        piVar4 = (int *)*piVar4;
        FUN_0059ade0();
      } while (piVar4 != (int *)*piVar1);
    }
    *(int *)*piVar1 = *piVar1;
    *(int *)(*piVar1 + 4) = *piVar1;
    if (*piVar1 != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
  }
  piVar1 = (int *)unaff_EBX[0x17];
  if (piVar1 != (int *)0x0) {
    piVar4 = *(int **)*piVar1;
    if (piVar4 != (int *)*piVar1) {
      do {
        piVar4 = (int *)*piVar4;
        FUN_0059ade0();
      } while (piVar4 != (int *)*piVar1);
    }
    *(int *)*piVar1 = *piVar1;
    *(int *)(*piVar1 + 4) = *piVar1;
    if (*piVar1 != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
  }
  piVar1 = (int *)unaff_EBX[0x18];
  if (piVar1 != (int *)0x0) {
    piVar4 = *(int **)*piVar1;
    if (piVar4 != (int *)*piVar1) {
      do {
        piVar4 = (int *)*piVar4;
        FUN_0059ade0();
      } while (piVar4 != (int *)*piVar1);
    }
    *(int *)*piVar1 = *piVar1;
    *(int *)(*piVar1 + 4) = *piVar1;
    if (*piVar1 != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
  }
  piVar1 = (int *)unaff_EBX[0x19];
  if (piVar1 != (int *)0x0) {
    piVar4 = *(int **)*piVar1;
    if (piVar4 != (int *)*piVar1) {
      do {
        piVar4 = (int *)*piVar4;
        FUN_0059ade0();
      } while (piVar4 != (int *)*piVar1);
    }
    *(int *)*piVar1 = *piVar1;
    *(int *)(*piVar1 + 4) = *piVar1;
    if (*piVar1 != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
  }
  if (DAT_0079d98c != 0) {
    FUN_0059ade0();
  }
  DAT_0079d98c = 0;
  if (DAT_0079d988 != 0) {
    FUN_0059ade0();
  }
  DAT_0079d988 = 0;
  if (DAT_0079d984 != 0) {
    FUN_0059ade0();
  }
  DAT_0079d984 = 0;
  FUN_0059ade0();
  puVar2 = (undefined4 *)unaff_EBX[0xd];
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
  puVar2 = (undefined4 *)unaff_EBX[0xb];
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
  puVar2 = (undefined4 *)unaff_EBX[0x22];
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
  bVar5 = DAT_0075e870 != 0;
  unaff_EBX[0x22] = 0;
  DAT_0075e86c = 0;
  if (bVar5) {
    FUN_0059ade0();
    DAT_0075e870 = 0;
  }
  if (unaff_EBX[0x1e] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EBX[0x1a] != 0) {
    FUN_0059ade0();
  }
  *unaff_EBX = &PTR_FUN_006ee1bc;
  return;
}

