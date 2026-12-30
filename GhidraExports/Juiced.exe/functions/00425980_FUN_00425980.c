// FUN_00425980 at 00425980

void FUN_00425980(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = &PTR_LAB_006ee1d8;
  uVar2 = DAT_0079d2d4;
  DAT_0079d2d4 = 1;
  while (DAT_0079d2d0 != 0) {
    Sleep(1);
  }
  FUN_005a0a00();
  DAT_0079d2d4 = uVar2;
  piVar3 = (int *)(**(code **)(**(int **)(SUB_0075dc74 + 4) + 4))();
  (**(code **)(*piVar3 + 0x18))(0x3f800000);
  puVar4 = (undefined4 *)unaff_EDI[0x20];
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + -1;
    uVar1 = puVar4[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
    unaff_EDI[0x20] = 0;
  }
  puVar4 = (undefined4 *)unaff_EDI[0x21];
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + -1;
    uVar1 = puVar4[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
    unaff_EDI[0x21] = 0;
  }
  if (unaff_EDI[3] != 0) {
    FUN_00420420();
    FUN_0059ade0();
    unaff_EDI[3] = 0;
  }
  if ((undefined4 *)unaff_EDI[5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_EDI[5])(1);
    unaff_EDI[5] = 0;
  }
  piVar3 = (int *)unaff_EDI[6];
  if (piVar3 != (int *)0x0) {
    piVar6 = (int *)*piVar3;
    if (piVar6 != (int *)piVar3[1]) {
      do {
        if ((undefined4 *)*piVar6 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar6)(1);
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != (int *)piVar3[1]);
    }
    if (*piVar3 != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
    unaff_EDI[6] = 0;
  }
  if (unaff_EDI[7] != 0) {
    iVar7 = unaff_EDI[7] + 0x334;
    iVar5 = 0x19;
    do {
      piVar3 = (int *)(iVar7 + -0x20);
      iVar7 = iVar7 + -0x20;
      if (*piVar3 != 0) {
        FUN_0059ade0();
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    FUN_0059ade0();
    unaff_EDI[7] = 0;
  }
  puVar4 = (undefined4 *)unaff_EDI[4];
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + -1;
    uVar1 = puVar4[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
    unaff_EDI[4] = 0;
  }
  *(undefined4 *)(DAT_0075e0a8 + 0x9c) = 0;
  FUN_005041e0();
  *(undefined4 *)(DAT_0075e0a8 + 0x140) = 0;
  if (unaff_EDI[10] != 0) {
    (**(code **)(*(int *)unaff_EDI[2] + 0x14))(unaff_EDI[10]);
    piVar6 = (int *)unaff_EDI[10];
    iVar7 = *(int *)(*piVar6 + 4);
    piVar3 = (int *)(iVar7 + 4 + (int)piVar6);
    *piVar3 = *piVar3 + -1;
    puVar4 = (undefined4 *)(iVar7 + (int)piVar6);
    uVar1 = puVar4[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
  }
  iVar7 = unaff_EDI[2];
  if (iVar7 != 0) {
    iVar5 = *(int *)(*(int *)(iVar7 + 4) + 4);
    piVar3 = (int *)(iVar5 + 8 + iVar7);
    *piVar3 = *piVar3 + -1;
    puVar4 = (undefined4 *)(iVar5 + 4 + iVar7);
    uVar1 = puVar4[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
    unaff_EDI[2] = 0;
  }
  (**(code **)(**(int **)(SUB_0075dc74 + 0x78) + 8))(0);
  iVar7 = *(int *)(SUB_0075dc74 + 4);
  *(undefined4 *)(iVar7 + 0x20) = 0;
  *(undefined4 *)(iVar7 + 0x24) = 0;
  *unaff_EDI = &PTR_FUN_006ee1bc;
  return;
}

