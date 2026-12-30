// FUN_00454870 at 00454870

void __thiscall FUN_00454870(int param_1,int *param_2)

{
  float fVar1;
  uint3 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  char local_24 [32];
  undefined4 local_4;
  
  iVar3 = (int)param_2;
  local_4 = DAT_0070374c;
  FUN_004094b0();
  if (**(int **)(SUB_0075dc74 + 0x6c) == 2) {
    iVar4 = FUN_005a9910("counter");
    fVar1 = *(float *)(*(int *)(DAT_00727c20 + 0x34) + 0x30);
    if (*(float *)(*(int *)(DAT_00727c20 + 0x34) + 0x30) <= 0.0) {
      FUN_0059c000(&DAT_006ee9c4,(int)ROUND(fVar1));
      uVar2 = 0xff3200;
    }
    else {
      FUN_0059c000(&DAT_006f0798,(int)ROUND(fVar1));
      uVar2 = 0x32ff00;
    }
    param_2 = (int *)CONCAT31(uVar2 >> 8,0x32);
    param_2 = (int *)CONCAT13(0xff,param_2._0_3_);
    *(int **)(iVar4 + 0x11c) = param_2;
    *(int **)(iVar4 + 0x150) = param_2;
    FUN_0049a580();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
  }
  else {
    piVar8 = *(int **)((int)param_2 + 0x5c);
    if (piVar8 != *(int **)((int)param_2 + 0x60)) {
      do {
        iVar4 = *piVar8;
        iVar7 = FUN_005cbe06(iVar4 + 0x38,"Respect_Icon");
        if (iVar7 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)((int)param_2 + 0x60));
    }
    piVar8 = *(int **)((int)param_2 + 0x5c);
    if (piVar8 != *(int **)((int)param_2 + 0x60)) {
      do {
        iVar4 = *piVar8;
        iVar7 = FUN_005cbe06(iVar4 + 0x38,"Counter");
        if (iVar7 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)((int)param_2 + 0x60));
    }
  }
  iVar4 = *(int *)(SUB_0075dc74 + 0x50);
  uVar6 = 0;
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x10) = DAT_00724398;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(iVar4 + 0x14) = 0x42480000;
    (**(code **)(**(int **)(iVar4 + 0x20) + 0x10))(*(undefined4 *)(iVar4 + 8));
  }
  iVar4 = SUB_0075dc74;
  if (*(int *)(SUB_0075dc74 + 0x4c) != 0) {
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x4c) + 0x24) = 1;
  }
  if (*(int *)(*(int *)(iVar4 + 0x6c) + 0x58) != 0) {
    do {
      thunk_FUN_0105a8b0();
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58));
  }
  iVar4 = 0;
  param_2 = (int *)(param_1 + 0x44);
  do {
    FUN_0059c000("Pos%d",iVar4);
    if ((local_24[0] != '\0') &&
       (piVar8 = *(int **)(iVar3 + 0x5c), piVar8 != *(int **)(iVar3 + 0x60))) {
      do {
        iVar7 = *piVar8;
        iVar5 = FUN_005cbe06(iVar7 + 0x38,local_24);
        if (iVar5 == 0) goto LAB_00454ab2;
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(iVar3 + 0x60));
    }
    iVar7 = 0;
LAB_00454ab2:
    param_2[-6] = iVar7;
    FUN_0059c000("Name%d",iVar4);
    if ((local_24[0] != '\0') &&
       (piVar8 = *(int **)(iVar3 + 0x5c), piVar8 != *(int **)(iVar3 + 0x60))) {
      do {
        iVar7 = *piVar8;
        iVar5 = FUN_005cbe06(iVar7 + 0x38,local_24);
        if (iVar5 == 0) goto LAB_00454b01;
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(iVar3 + 0x60));
    }
    iVar7 = 0;
LAB_00454b01:
    *param_2 = iVar7;
    FUN_0059c000("Team%d",iVar4);
    if ((local_24[0] != '\0') &&
       (piVar8 = *(int **)(iVar3 + 0x5c), piVar8 != *(int **)(iVar3 + 0x60))) {
      do {
        iVar7 = *piVar8;
        iVar5 = FUN_005cbe06(iVar7 + 0x38,local_24);
        if (iVar5 == 0) goto LAB_00454b49;
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(iVar3 + 0x60));
    }
    iVar7 = 0;
LAB_00454b49:
    param_2[0xc] = iVar7;
    FUN_0059c000("Car%d",iVar4);
    if ((local_24[0] != '\0') &&
       (piVar8 = *(int **)(iVar3 + 0x5c), piVar8 != *(int **)(iVar3 + 0x60))) {
      do {
        iVar7 = *piVar8;
        iVar5 = FUN_005cbe06(iVar7 + 0x38,local_24);
        if (iVar5 == 0) goto LAB_00454b92;
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(iVar3 + 0x60));
    }
    iVar7 = 0;
LAB_00454b92:
    param_2[0x12] = iVar7;
    FUN_0059c000("Time%d",iVar4);
    if ((local_24[0] != '\0') &&
       (piVar8 = *(int **)(iVar3 + 0x5c), piVar8 != *(int **)(iVar3 + 0x60))) {
      do {
        iVar7 = *piVar8;
        iVar5 = FUN_005cbe06(iVar7 + 0x38,local_24);
        if (iVar5 == 0) goto LAB_00454be1;
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(iVar3 + 0x60));
    }
    iVar7 = 0;
LAB_00454be1:
    param_2[6] = iVar7;
    FUN_0059c000("PosBar%d",iVar4);
    if ((local_24[0] != '\0') &&
       (piVar8 = *(int **)(iVar3 + 0x5c), piVar8 != *(int **)(iVar3 + 0x60))) {
      do {
        iVar7 = *piVar8;
        iVar5 = FUN_005cbe06(iVar7 + 0x38,local_24);
        if (iVar5 == 0) goto LAB_00454c31;
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(iVar3 + 0x60));
    }
    iVar7 = 0;
LAB_00454c31:
    param_2[0x18] = iVar7;
    iVar4 = iVar4 + 1;
    param_2 = param_2 + 1;
  } while (iVar4 < 4);
  piVar8 = *(int **)(iVar3 + 0x5c);
  if (piVar8 != *(int **)(iVar3 + 0x60)) {
    do {
      iVar4 = FUN_005cbe06(*piVar8 + 0x38,"Large");
      if (iVar4 == 0) break;
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(iVar3 + 0x60));
  }
  FUN_0059c000(" %d / %d",*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 8) + 1,
               *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

