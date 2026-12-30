// FUN_00452f40 at 00452f40

void __thiscall FUN_00452f40(int param_1,int *param_2)

{
  float fVar1;
  uint3 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  char acStack_24 [32];
  undefined4 local_4;
  
  iVar3 = (int)param_2;
  local_4 = DAT_0070374c;
  iVar4 = *(int *)(SUB_0075dc74 + 0x50);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x10) = DAT_0072439c;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(iVar4 + 0x14) = 0x42480000;
    (**(code **)(**(int **)(iVar4 + 0x20) + 0x10))(*(undefined4 *)(iVar4 + 8));
  }
  iVar4 = SUB_0075dc74;
  if (*(int *)(SUB_0075dc74 + 0x4c) != 0) {
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x4c) + 0x24) = 1;
  }
  if ((**(int **)(iVar4 + 0x6c) == 2) && (**(int **)(DAT_00727c20 + 4) == 0)) {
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
    piVar6 = *(int **)((int)param_2 + 0x5c);
    if (piVar6 != *(int **)((int)param_2 + 0x60)) {
      do {
        iVar4 = *piVar6;
        iVar8 = FUN_005cbe06(iVar4 + 0x38,"Respect_Icon");
        if (iVar8 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)((int)param_2 + 0x60));
    }
    piVar6 = *(int **)((int)param_2 + 0x5c);
    if (piVar6 != *(int **)((int)param_2 + 0x60)) {
      do {
        iVar4 = *piVar6;
        iVar8 = FUN_005cbe06(iVar4 + 0x38,"Counter");
        if (iVar8 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)((int)param_2 + 0x60));
    }
  }
  uVar7 = 0;
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58) != 0) {
    do {
      thunk_FUN_0105a8b0();
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58));
  }
  iVar4 = 0;
  param_2 = (int *)(param_1 + 0x30);
  do {
    FUN_0059c000("Pos%d",iVar4);
    if ((acStack_24[0] != '\0') &&
       (piVar6 = *(int **)(iVar3 + 0x5c), piVar6 != *(int **)(iVar3 + 0x60))) {
      do {
        iVar8 = *piVar6;
        iVar5 = FUN_005cbe06(iVar8 + 0x38,acStack_24);
        if (iVar5 == 0) goto LAB_00453192;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(iVar3 + 0x60));
    }
    iVar8 = 0;
LAB_00453192:
    param_2[-6] = iVar8;
    FUN_0059c000("Name%d",iVar4);
    if ((acStack_24[0] != '\0') &&
       (piVar6 = *(int **)(iVar3 + 0x5c), piVar6 != *(int **)(iVar3 + 0x60))) {
      do {
        iVar8 = *piVar6;
        iVar5 = FUN_005cbe06(iVar8 + 0x38,acStack_24);
        if (iVar5 == 0) goto LAB_004531e1;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(iVar3 + 0x60));
    }
    iVar8 = 0;
LAB_004531e1:
    *param_2 = iVar8;
    FUN_0059c000("Team%d",iVar4);
    if ((acStack_24[0] != '\0') &&
       (piVar6 = *(int **)(iVar3 + 0x5c), piVar6 != *(int **)(iVar3 + 0x60))) {
      do {
        iVar8 = *piVar6;
        iVar5 = FUN_005cbe06(iVar8 + 0x38,acStack_24);
        if (iVar5 == 0) goto LAB_00453229;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(iVar3 + 0x60));
    }
    iVar8 = 0;
LAB_00453229:
    param_2[6] = iVar8;
    FUN_0059c000("Car%d",iVar4);
    if ((acStack_24[0] != '\0') &&
       (piVar6 = *(int **)(iVar3 + 0x5c), piVar6 != *(int **)(iVar3 + 0x60))) {
      do {
        iVar8 = *piVar6;
        iVar5 = FUN_005cbe06(iVar8 + 0x38,acStack_24);
        if (iVar5 == 0) goto LAB_00453272;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(iVar3 + 0x60));
    }
    iVar8 = 0;
LAB_00453272:
    param_2[0x12] = iVar8;
    FUN_0059c000("Time%d",iVar4);
    if ((acStack_24[0] != '\0') &&
       (piVar6 = *(int **)(iVar3 + 0x5c), piVar6 != *(int **)(iVar3 + 0x60))) {
      do {
        iVar8 = *piVar6;
        iVar5 = FUN_005cbe06(iVar8 + 0x38,acStack_24);
        if (iVar5 == 0) goto LAB_004532c1;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(iVar3 + 0x60));
    }
    iVar8 = 0;
LAB_004532c1:
    param_2[0xc] = iVar8;
    FUN_0059c000("PosBar%d",iVar4);
    if ((acStack_24[0] != '\0') &&
       (piVar6 = *(int **)(iVar3 + 0x5c), piVar6 != *(int **)(iVar3 + 0x60))) {
      do {
        iVar8 = *piVar6;
        iVar5 = FUN_005cbe06(iVar8 + 0x38,acStack_24);
        if (iVar5 == 0) goto LAB_00453315;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(iVar3 + 0x60));
    }
    iVar8 = 0;
LAB_00453315:
    param_2[0x18] = iVar8;
    iVar4 = iVar4 + 1;
    param_2 = param_2 + 1;
    if (5 < iVar4) {
      *(undefined4 *)(param_1 + 0xbc) = 0;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined4 *)(param_1 + 200) = 0;
      FUN_00451d70(param_1);
      FUN_00407fb0(*(undefined4 *)
                    (*(int *)(SUB_0075dc74 + 0xac) +
                    *(int *)(*(int *)(SUB_0075dc74 + 0x18) + 0x28) * 4));
      FUN_0040b0b5();
      return;
    }
  } while( true );
}

