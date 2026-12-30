// FUN_0040c6c0 at 0040c6c0

void FUN_0040c6c0(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *unaff_EDI;
  
  uVar4 = DAT_0079d2d4;
  DAT_0079d2d4 = 1;
  while (DAT_0079d2d0 != 0) {
    Sleep(1);
  }
  FUN_005a0a00();
  DAT_0079d2d4 = uVar4;
  FUN_00418910();
  puVar1 = (undefined4 *)unaff_EDI[0xe];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[0xe] = 0;
  }
  puVar1 = (undefined4 *)unaff_EDI[0xf];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[0xf] = 0;
  }
  if ((undefined4 *)unaff_EDI[0x12] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_EDI[0x12])(1);
    unaff_EDI[0x12] = 0;
  }
  if ((undefined4 *)unaff_EDI[0x13] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_EDI[0x13])(1);
    unaff_EDI[0x13] = 0;
  }
  puVar1 = (undefined4 *)unaff_EDI[0x10];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[0x10] = 0;
  }
  puVar1 = (undefined4 *)unaff_EDI[0xd];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[0xd] = 0;
  }
  puVar1 = (undefined4 *)unaff_EDI[7];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[7] = 0;
  }
  iVar6 = unaff_EDI[6];
  if (iVar6 != 0) {
    iVar2 = *(int *)(*(int *)(iVar6 + 4) + 4);
    piVar7 = (int *)(iVar2 + 8 + iVar6);
    *piVar7 = *piVar7 + -1;
    puVar1 = (undefined4 *)(iVar2 + 4 + iVar6);
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[6] = 0;
  }
  puVar1 = (undefined4 *)unaff_EDI[5];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[5] = 0;
  }
  iVar6 = unaff_EDI[4];
  if (iVar6 != 0) {
    iVar2 = *(int *)(*(int *)(iVar6 + 4) + 4);
    piVar7 = (int *)(iVar2 + 8 + iVar6);
    *piVar7 = *piVar7 + -1;
    puVar1 = (undefined4 *)(iVar2 + 4 + iVar6);
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[4] = 0;
  }
  iVar6 = unaff_EDI[9];
  if (iVar6 != 0) {
    iVar2 = *(int *)(*(int *)(iVar6 + 4) + 4);
    piVar7 = (int *)(iVar2 + 8 + iVar6);
    *piVar7 = *piVar7 + -1;
    puVar1 = (undefined4 *)(iVar2 + 4 + iVar6);
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[9] = 0;
  }
  iVar6 = unaff_EDI[10];
  if (iVar6 != 0) {
    iVar2 = *(int *)(*(int *)(iVar6 + 4) + 4);
    piVar7 = (int *)(iVar2 + 8 + iVar6);
    *piVar7 = *piVar7 + -1;
    puVar1 = (undefined4 *)(iVar2 + 4 + iVar6);
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[10] = 0;
  }
  iVar6 = unaff_EDI[0xb];
  if (iVar6 != 0) {
    iVar2 = *(int *)(*(int *)(iVar6 + 4) + 4);
    piVar7 = (int *)(iVar2 + 8 + iVar6);
    *piVar7 = *piVar7 + -1;
    puVar1 = (undefined4 *)(iVar2 + 4 + iVar6);
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[0xb] = 0;
  }
  iVar6 = unaff_EDI[0xc];
  if (iVar6 != 0) {
    iVar2 = *(int *)(*(int *)(iVar6 + 4) + 4);
    piVar7 = (int *)(iVar2 + 8 + iVar6);
    *piVar7 = *piVar7 + -1;
    puVar1 = (undefined4 *)(iVar2 + 4 + iVar6);
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[0xc] = 0;
  }
  iVar6 = unaff_EDI[3];
  if (iVar6 != 0) {
    iVar2 = *(int *)(*(int *)(iVar6 + 4) + 4);
    piVar7 = (int *)(iVar2 + 8 + iVar6);
    *piVar7 = *piVar7 + -1;
    puVar1 = (undefined4 *)(iVar2 + 4 + iVar6);
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[3] = 0;
  }
  iVar6 = unaff_EDI[2];
  if (iVar6 != 0) {
    iVar2 = *(int *)(*(int *)(iVar6 + 4) + 4);
    piVar7 = (int *)(iVar2 + 8 + iVar6);
    *piVar7 = *piVar7 + -1;
    puVar1 = (undefined4 *)(iVar2 + 4 + iVar6);
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[2] = 0;
  }
  puVar1 = (undefined4 *)unaff_EDI[1];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[1] = 0;
  }
  if (unaff_EDI[0x15] != 0) {
    FUN_0048c670();
    FUN_0059ade0();
    unaff_EDI[0x15] = 0;
  }
  if (unaff_EDI[0x16] != 0) {
    thunk_FUN_0105ed00();
    FUN_0059ade0();
    unaff_EDI[0x16] = 0;
  }
  if (unaff_EDI[0x1b] != 0) {
    FUN_0059ade0();
    unaff_EDI[0x1b] = 0;
  }
  if (unaff_EDI[0x20] != 0) {
    thunk_FUN_01067c10();
    FUN_0059ade0();
    unaff_EDI[0x20] = 0;
  }
  if (unaff_EDI[0x1f] != 0) {
    FUN_0059ade0();
    unaff_EDI[0x1f] = 0;
  }
  if (unaff_EDI[0x21] != 0) {
    FUN_0059ade0();
    unaff_EDI[0x21] = 0;
  }
  if (unaff_EDI[0x22] != 0) {
    FUN_0059ade0();
    unaff_EDI[0x22] = 0;
  }
  iVar6 = unaff_EDI[0x23];
  if (iVar6 != 0) {
    FUN_00489890();
    if (*(int *)(iVar6 + 0x5108) != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
    unaff_EDI[0x23] = 0;
  }
  if (unaff_EDI[0x24] != 0) {
    FUN_0059ade0();
    unaff_EDI[0x24] = 0;
  }
  puVar1 = (undefined4 *)unaff_EDI[0x14];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[0x14] = 0;
  }
  puVar1 = (undefined4 *)unaff_EDI[0x11];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EDI[0x11] = 0;
  }
  iVar6 = *unaff_EDI;
  if (iVar6 != 0) {
    iVar2 = *(int *)(*(int *)(iVar6 + 4) + 4);
    piVar7 = (int *)(iVar2 + 8 + iVar6);
    *piVar7 = *piVar7 + -1;
    puVar1 = (undefined4 *)(iVar2 + 4 + iVar6);
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    *unaff_EDI = 0;
  }
  uVar5 = 0;
  if (unaff_EDI[0x2c] - unaff_EDI[0x2b] >> 2 != 0) {
    do {
      piVar7 = *(int **)(unaff_EDI[0x2b] + uVar5 * 4);
      if (piVar7 != (int *)0x0) {
        puVar1 = (undefined4 *)*piVar7;
        if (puVar1 != (undefined4 *)0x0) {
          puVar1[1] = puVar1[1] + -1;
          uVar3 = puVar1[1];
          if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
            if ((int)uVar3 < 0) {
              (**(code **)*puVar1)(0);
            }
            else {
              (**(code **)*puVar1)(1);
            }
          }
        }
        FUN_0059ade0();
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(unaff_EDI[0x2c] - unaff_EDI[0x2b] >> 2));
  }
  SUB_0075dc74 = 0;
  piVar7 = unaff_EDI + 0x19;
  iVar6 = 2;
  do {
    if ((undefined4 *)*piVar7 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar7)(1);
      *piVar7 = 0;
    }
    piVar7 = piVar7 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (unaff_EDI[0x2f] != 0) {
    FUN_00401420();
    unaff_EDI[0x2f] = 0;
  }
  if (unaff_EDI[0x2b] != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

