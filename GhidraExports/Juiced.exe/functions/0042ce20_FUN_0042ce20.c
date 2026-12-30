// FUN_0042ce20 at 0042ce20

void __fastcall FUN_0042ce20(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_34;
  undefined2 *local_2c;
  undefined2 *puStack_28;
  undefined1 local_14 [16];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar3 = *(int *)(SUB_0075dc74 + 0x8c);
  piVar5 = (int *)(iVar3 + (*(int *)(iVar3 + 0x5120) * 5 + *(int *)(iVar3 + 0x511c)) * 0xd4);
  FUN_004094b0();
  if (piVar5[5] < 0x6d) {
    local_34 = (&DAT_00710ac0)[piVar5[5] * 0x25];
  }
  else {
    local_34 = 0;
  }
  iVar1 = FUN_005a9910(&PTR_DAT_006ee9c8);
  if ((*piVar5 == 4) && (local_34 != 4)) {
    FUN_0059c000(&DAT_006ee9c4,piVar5[6]);
    FUN_0049a580();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
LAB_0042cf03:
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
  }
  else {
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      goto LAB_0042cf03;
    }
  }
  iVar2 = FUN_005a9910(&DAT_006ee824);
  iVar1 = piVar5[8];
  if ((iVar1 == 2) || ((iVar1 != 3 && (iVar1 == 4)))) {
    FUN_005b2390();
    iVar1 = *(int *)(iVar2 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      goto LAB_0042cf7f;
    }
  }
  else {
    FUN_005b2390();
    iVar1 = *(int *)(iVar2 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
LAB_0042cf7f:
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
  }
  iVar1 = FUN_005a9910("Weather");
  if (piVar5[7] == 1) {
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
LAB_0042cfe1:
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
  }
  else {
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      goto LAB_0042cfe1;
    }
  }
  iVar1 = FUN_005a9910("Opponents");
  FUN_0059c000(&DAT_006ee9c4,piVar5[10] + -1);
  FUN_0049a580();
  iVar1 = *(int *)(iVar1 + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  iVar1 = FUN_005a9910("World_Name");
  FUN_005b2390();
  iVar1 = *(int *)(iVar1 + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  uVar6 = *(undefined4 *)(&DAT_00710ac8 + piVar5[5] * 0x94);
  iVar1 = FUN_005a9910("Route");
  if (local_2c != puStack_28) {
    *local_2c = 0;
    puStack_28 = local_2c;
  }
  switch(uVar6) {
  case 4:
  case 5:
  case 6:
  case 7:
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  case 8:
    FUN_00429880(DAT_00761030);
    break;
  case 9:
    FUN_00429880(DAT_00761040);
    break;
  case 10:
    FUN_00429880(DAT_00761050);
    break;
  case 0xb:
    FUN_00429880(DAT_00766530);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  FUN_005b2390();
  iVar2 = *(int *)(iVar1 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  *(undefined4 *)(iVar1 + 0x58) = 0;
  iVar1 = *(int *)(*(int *)(iVar3 + 0x5108) +
                  (*(int *)(iVar3 + 0x5120) * 5 + *(int *)(iVar3 + 0x511c)) * 4);
  iVar2 = FUN_005a9910(&PTR_DAT_006ee754);
  if (local_2c != puStack_28) {
    *local_2c = 0;
    puStack_28 = local_2c;
  }
  FUN_0040abc0();
  FUN_0059c000(&DAT_006ee998,(int)ROUND(*(float *)(iVar1 + 0x88)));
  FUN_0040abc0();
  FUN_0040abc0();
  FUN_0042e410();
  FUN_0040abc0();
  FUN_005b2390();
  iVar1 = *(int *)(iVar2 + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  *(undefined4 *)(iVar2 + 0x128) = 1;
  iVar1 = FUN_005a9910("Challenge");
  if ((*(int *)(iVar3 + 8 + *(int *)(iVar3 + 0x5120) * 0x424) == 0) &&
     (*(int *)(iVar3 + *(int *)(iVar3 + 0x5120) * 0x424 + 4) != 0)) {
    FUN_005b2390();
    iVar3 = *(int *)(iVar1 + 0x108);
    if (iVar3 == 0) goto LAB_0042d3bc;
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
  }
  else {
    FUN_005b2390();
    iVar3 = *(int *)(iVar1 + 0x108);
    if (iVar3 == 0) goto LAB_0042d3bc;
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
  }
  *(undefined4 *)(iVar3 + 0x18) = 1;
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
LAB_0042d3bc:
  *(undefined4 *)(iVar1 + 0x128) = 1;
  piVar4 = *(int **)(param_1 + 0x5c);
  if (*piVar5 == 0) {
    if (piVar4 != *(int **)(param_1 + 0x60)) {
      do {
        iVar3 = *piVar4;
        iVar1 = FUN_005cbe06(iVar3 + 0x38,"Opponents");
        if (iVar1 == 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(param_1 + 0x60));
    }
    piVar4 = *(int **)(param_1 + 0x5c);
    if (piVar4 != *(int **)(param_1 + 0x60)) {
      do {
        iVar3 = *piVar4;
        iVar1 = FUN_005cbe06(iVar3 + 0x38,"OpponentsText");
        if (iVar1 == 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(param_1 + 0x60));
    }
    FUN_005a9a30(param_1,"Target",0);
    FUN_005a9a30(param_1,"TargetVal",0);
    FUN_005a9910("TargetVal");
    if (piVar5[3] == 2) {
      if (local_2c != puStack_28) {
        *local_2c = 0;
        puStack_28 = local_2c;
      }
      if (*(int *)(*(int *)(SUB_0075dc74 + 100) + 0x94) == 0) {
        FUN_0059c000(&DAT_006eea20,(int)ROUND((float)piVar5[4] * 1.6093));
        if (local_2c != puStack_28) {
          *local_2c = 0;
        }
        FUN_0040abc0();
        uVar6 = DAT_00764800;
      }
      else {
        FUN_0059c000(&DAT_006eea20,(int)ROUND((float)piVar5[4]));
        if (local_2c != puStack_28) {
          *local_2c = 0;
        }
        FUN_0040abc0();
        uVar6 = DAT_007647f0;
      }
      FUN_00429880(uVar6);
      FUN_005b15a0();
    }
    else if (piVar5[3] == 3) {
      FUN_004a3a30((int)ROUND((float)piVar5[4]),local_14);
      FUN_005b1560();
    }
    else {
      FUN_0044fce0(local_14,piVar5[4]);
      FUN_005b1560();
    }
  }
  else {
    if (piVar4 != *(int **)(param_1 + 0x60)) {
      do {
        iVar3 = *piVar4;
        iVar1 = FUN_005cbe06(iVar3 + 0x38,"Target");
        if (iVar1 == 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(param_1 + 0x60));
    }
    piVar5 = *(int **)(param_1 + 0x5c);
    if (piVar5 != *(int **)(param_1 + 0x60)) {
      do {
        iVar3 = *piVar5;
        iVar1 = FUN_005cbe06(iVar3 + 0x38,"TargetVal");
        if (iVar1 == 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != *(int **)(param_1 + 0x60));
    }
    FUN_005a9a30(param_1,"Opponents",0);
    FUN_005a9a30(param_1,"OpponentsText",0);
  }
  FUN_0041d935();
  return;
}

