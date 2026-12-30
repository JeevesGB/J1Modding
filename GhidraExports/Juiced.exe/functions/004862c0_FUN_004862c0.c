// FUN_004862c0 at 004862c0

void FUN_004862c0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  
  *param_1 = &PTR_FUN_006f2ac4;
  if ((param_1[0x139] != 0) && (*(int *)(param_1[0x139] + 0xb4) != 0)) {
    FUN_00556920();
  }
  uVar2 = param_1[3];
  FUN_004861e0(uVar2);
  iVar7 = *(int *)param_1[0x139];
  puVar6 = *(undefined4 **)(iVar7 + 0x4d0);
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    *(undefined4 *)(iVar7 + 0x4d0) = 0;
  }
  FUN_005053a0();
  if ((param_1[0x67] == 0) &&
     ((iVar7 = param_1[0x139], **(int **)(SUB_0075dc74 + 0x6c) != 2 ||
      ((param_1[0x11f] != 0 && (param_1[0x11f] != -1)))))) {
    FUN_004a16b0();
    *(undefined4 *)(iVar7 + 100) = 0;
  }
  puVar6 = (undefined4 *)param_1[0x19];
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x19] = 0;
  }
  piVar8 = param_1 + 5;
  iVar7 = 2;
  do {
    piVar4 = (int *)*piVar8;
    if (piVar4 != (int *)0x0) {
      iVar5 = *(int *)(*piVar4 + 4);
      piVar1 = (int *)(iVar5 + 4 + (int)piVar4);
      *piVar1 = *piVar1 + -1;
      puVar6 = (undefined4 *)(iVar5 + (int)piVar4);
      uVar3 = puVar6[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar6)(0);
        }
        else {
          (**(code **)*puVar6)(1);
        }
      }
      *piVar8 = 0;
    }
    piVar8 = piVar8 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar7 = param_1[0xf];
  if (iVar7 != 0) {
    iVar5 = *(int *)(*(int *)(iVar7 + 4) + 4);
    piVar8 = (int *)(iVar5 + 8 + iVar7);
    *piVar8 = *piVar8 + -1;
    puVar6 = (undefined4 *)(iVar5 + 4 + iVar7);
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0xf] = 0;
  }
  piVar8 = (int *)param_1[0x10];
  if (piVar8 != (int *)0x0) {
    iVar7 = *(int *)(*piVar8 + 4);
    piVar4 = (int *)(iVar7 + 4 + (int)piVar8);
    *piVar4 = *piVar4 + -1;
    puVar6 = (undefined4 *)(iVar7 + (int)piVar8);
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x10] = 0;
  }
  piVar8 = (int *)param_1[0x11];
  if (piVar8 != (int *)0x0) {
    iVar7 = *(int *)(*piVar8 + 4);
    piVar4 = (int *)(iVar7 + 4 + (int)piVar8);
    *piVar4 = *piVar4 + -1;
    puVar6 = (undefined4 *)(iVar7 + (int)piVar8);
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x11] = 0;
  }
  iVar7 = param_1[0x15];
  if (iVar7 != 0) {
    iVar5 = *(int *)(*(int *)(iVar7 + 4) + 4);
    piVar8 = (int *)(iVar5 + 8 + iVar7);
    *piVar8 = *piVar8 + -1;
    puVar6 = (undefined4 *)(iVar5 + 4 + iVar7);
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x15] = 0;
  }
  piVar8 = (int *)param_1[0x17];
  if (piVar8 != (int *)0x0) {
    iVar7 = *(int *)(*piVar8 + 4);
    piVar4 = (int *)(iVar7 + 4 + (int)piVar8);
    *piVar4 = *piVar4 + -1;
    puVar6 = (undefined4 *)(iVar7 + (int)piVar8);
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x17] = 0;
  }
  piVar8 = (int *)param_1[0x16];
  if (piVar8 != (int *)0x0) {
    iVar7 = *(int *)(*piVar8 + 4);
    piVar4 = (int *)(iVar7 + 4 + (int)piVar8);
    *piVar4 = *piVar4 + -1;
    puVar6 = (undefined4 *)(iVar7 + (int)piVar8);
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x16] = 0;
  }
  piVar8 = (int *)param_1[0x12];
  if (piVar8 != (int *)0x0) {
    iVar7 = *(int *)(*piVar8 + 4);
    piVar4 = (int *)(iVar7 + 4 + (int)piVar8);
    *piVar4 = *piVar4 + -1;
    puVar6 = (undefined4 *)(iVar7 + (int)piVar8);
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x12] = 0;
  }
  piVar8 = (int *)param_1[0x13];
  if (piVar8 != (int *)0x0) {
    iVar7 = *(int *)(*piVar8 + 4);
    piVar4 = (int *)(iVar7 + 4 + (int)piVar8);
    *piVar4 = *piVar4 + -1;
    puVar6 = (undefined4 *)(iVar7 + (int)piVar8);
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x13] = 0;
  }
  iVar7 = param_1[0x14];
  if (iVar7 != 0) {
    iVar5 = *(int *)(*(int *)(iVar7 + 4) + 4);
    piVar8 = (int *)(iVar5 + 8 + iVar7);
    *piVar8 = *piVar8 + -1;
    puVar6 = (undefined4 *)(iVar5 + 4 + iVar7);
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x14] = 0;
  }
  puVar6 = (undefined4 *)param_1[0x10c];
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x10c] = 0;
  }
  piVar8 = param_1 + 0x68;
  iVar7 = 4;
  do {
    piVar4 = (int *)*piVar8;
    if (piVar4 != (int *)0x0) {
      iVar5 = *(int *)(*piVar4 + 4);
      piVar1 = (int *)(iVar5 + 4 + (int)piVar4);
      *piVar1 = *piVar1 + -1;
      puVar6 = (undefined4 *)(iVar5 + (int)piVar4);
      uVar3 = puVar6[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar6)(0);
        }
        else {
          (**(code **)*puVar6)(1);
        }
      }
      puVar6 = (undefined4 *)piVar8[0x26];
      *piVar8 = 0;
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = puVar6[1] + -1;
        uVar3 = puVar6[1];
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if ((int)uVar3 < 0) {
            (**(code **)*puVar6)(0);
          }
          else {
            (**(code **)*puVar6)(1);
          }
        }
      }
    }
    piVar8 = piVar8 + 0x27;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (*(int *)(param_1[0x10d] + 0x24) != 0) {
    FUN_0053df30();
  }
  puVar6 = (undefined4 *)param_1[0x5a];
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x5a] = 0;
  }
  if (param_1[0x131] != 0) {
    FUN_00530da0();
    puVar6 = (undefined4 *)param_1[0x131];
    puVar6[1] = puVar6[1] + -1;
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x131] = 0;
  }
  if (param_1[0x132] != 0) {
    FUN_00530da0();
    puVar6 = (undefined4 *)param_1[0x132];
    puVar6[1] = puVar6[1] + -1;
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x132] = 0;
  }
  if (param_1[0x133] != 0) {
    FUN_00530da0();
    puVar6 = (undefined4 *)param_1[0x133];
    puVar6[1] = puVar6[1] + -1;
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x133] = 0;
  }
  if (param_1[0x134] != 0) {
    FUN_00530da0();
    puVar6 = (undefined4 *)param_1[0x134];
    puVar6[1] = puVar6[1] + -1;
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x134] = 0;
  }
  piVar8 = (int *)param_1[4];
  if (piVar8 != (int *)0x0) {
    iVar7 = *(int *)(*piVar8 + 4);
    piVar4 = (int *)(iVar7 + 4 + (int)piVar8);
    *piVar4 = *piVar4 + -1;
    puVar6 = (undefined4 *)(iVar7 + (int)piVar8);
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[4] = 0;
  }
  piVar8 = (int *)param_1[3];
  if (piVar8 != (int *)0x0) {
    iVar7 = *(int *)(*piVar8 + 4);
    piVar4 = (int *)(iVar7 + 4 + (int)piVar8);
    *piVar4 = *piVar4 + -1;
    puVar6 = (undefined4 *)(iVar7 + (int)piVar8);
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[3] = 0;
  }
  if ((undefined4 *)param_1[0x126] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x126])(1);
    param_1[0x126] = 0;
  }
  puVar6 = (undefined4 *)param_1[0x12f];
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x12f] = 0;
  }
  puVar6 = (undefined4 *)param_1[0x130];
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x130] = 0;
  }
  if (param_1[0x143] != 0) {
    FUN_0059ade0();
  }
  puVar6 = (undefined4 *)param_1[0x135];
  param_1[0x125] = 0;
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
  }
  (**(code **)(*(int *)param_1[0x10d] + 4))(uVar2);
  *param_1 = &PTR_FUN_006ee1bc;
  return;
}

