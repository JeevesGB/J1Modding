// FUN_005a65f0 at 005a65f0

/* WARNING: Removing unreachable block (ram,0x005a668a) */
/* WARNING: Removing unreachable block (ram,0x005a660c) */
/* WARNING: Removing unreachable block (ram,0x005a68c1) */

void FUN_005a65f0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *unaff_EBX;
  int unaff_ESI;
  int *piVar7;
  
  do {
    FUN_005a6bb0();
    unaff_ESI = unaff_ESI + 4;
  } while (unaff_ESI != unaff_EBX[1]);
  unaff_EBX[1] = *unaff_EBX;
  if (unaff_EBX[0xc] != 0) {
    FUN_005a6bb0();
    unaff_EBX[0xc] = 0;
  }
  if (unaff_EBX[0x11] != 0) {
    FUN_005a6bb0();
    unaff_EBX[0x11] = 0;
  }
  if (unaff_EBX[0xd] != 0) {
    FUN_005a6bb0();
    unaff_EBX[0xd] = 0;
  }
  if (unaff_EBX[0xf] != 0) {
    FUN_005a6bb0();
    unaff_EBX[0xf] = 0;
  }
  piVar7 = (int *)unaff_EBX[4];
  if (piVar7 != (int *)unaff_EBX[5]) {
    do {
      if (*piVar7 != 0) {
        FUN_005a9790();
        FUN_0059ade0();
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != (int *)unaff_EBX[5]);
  }
  unaff_EBX[5] = unaff_EBX[4];
  puVar6 = (undefined4 *)unaff_EBX[0x1a];
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar1 = puVar6[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    unaff_EBX[0x1a] = 0;
  }
  puVar6 = (undefined4 *)unaff_EBX[0x1b];
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar1 = puVar6[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    unaff_EBX[0x1b] = 0;
  }
  iVar2 = unaff_EBX[0x28];
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x1c);
    if (iVar3 != 0) {
      iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
      piVar7 = (int *)(iVar4 + 8 + iVar3);
      *piVar7 = *piVar7 + -1;
      puVar6 = (undefined4 *)(iVar4 + 4 + iVar3);
      uVar1 = puVar6[1];
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (**(code **)*puVar6)(0);
        }
        else {
          (**(code **)*puVar6)(1);
        }
      }
    }
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    piVar5 = (int *)unaff_EBX[0x28];
    iVar2 = *(int *)(*piVar5 + 4);
    piVar7 = (int *)(iVar2 + 4 + (int)piVar5);
    *piVar7 = *piVar7 + -1;
    puVar6 = (undefined4 *)(iVar2 + (int)piVar5);
    uVar1 = puVar6[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    unaff_EBX[0x28] = 0;
  }
  if (unaff_EBX[0x2c] != 0) {
    FUN_0059ade0();
  }
  piVar7 = (int *)unaff_EBX[0x29];
  if (piVar7 != (int *)0x0) {
    iVar2 = *(int *)(*piVar7 + 4);
    piVar5 = (int *)(iVar2 + 4 + (int)piVar7);
    *piVar5 = *piVar5 + -1;
    puVar6 = (undefined4 *)(iVar2 + (int)piVar7);
    uVar1 = puVar6[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    unaff_EBX[0x29] = 0;
  }
  puVar6 = (undefined4 *)unaff_EBX[0x19];
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar1 = puVar6[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    unaff_EBX[0x19] = 0;
  }
  puVar6 = (undefined4 *)unaff_EBX[0x27];
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar1 = puVar6[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    unaff_EBX[0x27] = 0;
  }
  puVar6 = (undefined4 *)unaff_EBX[0x2b];
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar1 = puVar6[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    unaff_EBX[0x2b] = 0;
  }
  puVar6 = (undefined4 *)unaff_EBX[0x2a];
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar1 = puVar6[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    unaff_EBX[0x2a] = 0;
  }
  piVar7 = (int *)unaff_EBX[0x15];
  if (piVar7 != (int *)unaff_EBX[0x16]) {
    do {
      if (*piVar7 != 0) {
        FUN_0059ade0();
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != (int *)unaff_EBX[0x16]);
  }
  unaff_EBX[0x16] = unaff_EBX[0x15];
  if (unaff_EBX[0x15] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EBX[8] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EBX[4] != 0) {
    FUN_0059ade0();
  }
  if (*unaff_EBX != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

