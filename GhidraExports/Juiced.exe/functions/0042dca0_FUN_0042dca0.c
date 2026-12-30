// FUN_0042dca0 at 0042dca0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0042dca0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iStack_34;
  
  iVar7 = *(int *)(param_2 + 0x88);
  FUN_005a9910("CHAMPIONSHIP_MENU");
  iVar5 = SUB_0075dc74;
  iVar2 = *(int *)(SUB_0075dc74 + 0x8c);
  piVar4 = (int *)FUN_005af7a0();
  if (*(int *)(iVar2 + 0x53c4) != 0) {
    *(undefined4 *)(iVar2 + 0x53c4) = 0;
    iVar5 = (**(code **)(**(int **)(iVar5 + 100) + 0x24))();
    if ((iVar5 != 0) && (iVar5 = *(int *)(param_2 + 0x40), *(int *)(iVar5 + 0xbc) == 0)) {
      pcVar6 = "autosave";
      *(undefined4 *)(iVar5 + 0xbc) = 5;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar5 + -0x6ee92c] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
  }
  *(int *)(iVar2 + 0x5120) = (int)ROUND((float)piVar4[9]);
  DAT_0075dcd0 = (int)ROUND((float)piVar4[9]);
  if (iVar7 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar7 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar7 + 0xbc) == 0) {
      pcVar6 = "menu";
      *(undefined4 *)(iVar7 + 0xbc) = 1;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar7 + -0x6ee2bc] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
  }
  else if (iVar7 == 5) {
    if (*piVar4 == 0) {
      FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
    }
    else {
      FUN_005a86c0("CLICK",0x3f800000);
      iVar7 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar7 + 0xbc) == 0) {
        pcVar6 = "Arcade_Race";
        *(undefined4 *)(iVar7 + 0xbc) = 1;
        do {
          cVar1 = *pcVar6;
          pcVar6[iVar7 + -0x6ee9ac] = cVar1;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
      }
    }
  }
  if (*(int *)(param_1 + 0xc) == *(int *)(iVar2 + 0x5120)) {
    return 1;
  }
  piVar4 = *(int **)(param_2 + 0x5c);
  if (piVar4 != *(int **)(param_2 + 0x60)) {
    do {
      iVar7 = *piVar4;
      iVar5 = FUN_005cbe06(iVar7 + 0x38,"Locked");
      if (iVar5 == 0) {
        *(undefined4 *)(iVar7 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_2 + 0x60));
  }
  piVar4 = *(int **)(param_2 + 0x5c);
  if (piVar4 != *(int **)(param_2 + 0x60)) {
    do {
      iVar7 = *piVar4;
      iVar5 = FUN_005cbe06(iVar7 + 0x38,"LockedBox");
      if (iVar5 == 0) {
        *(undefined4 *)(iVar7 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_2 + 0x60));
  }
  piVar4 = *(int **)(param_2 + 0x5c);
  if (piVar4 != *(int **)(param_2 + 0x60)) {
    do {
      iVar7 = *piVar4;
      iVar5 = FUN_005cbe06(iVar7 + 0x38,"Completed");
      if (iVar5 == 0) {
        *(undefined4 *)(iVar7 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_2 + 0x60));
  }
  iVar7 = *(int *)(iVar2 + 0x5120);
  *(int *)(param_1 + 0xc) = iVar7;
  if (*(int *)(iVar2 + 0xcc + iVar7 * 0x424) != 0) {
    FUN_005a9a30(param_2,"Locked",0);
    FUN_005a9a30(param_2,"LockedBox",0);
  }
  iVar7 = FUN_005a9910("Completed");
  *(uint *)(iVar7 + 0x58) = (uint)(*(int *)(iVar2 + 0xcc + *(int *)(param_1 + 0xc) * 0x424) != 0);
  if (*(int *)(iVar2 + 0x420 + *(int *)(param_1 + 0xc) * 0x424) == 0) {
    FUN_004094b0();
    iVar3 = *(int *)(param_1 + 0xc);
    iVar5 = iVar2 + iVar3 * 0x424;
    FUN_0059c000("%d / 5 ",
                 *(int *)(iVar2 + 0x420 + iVar3 * 0x424) + *(int *)(iVar2 + 0x34c + iVar3 * 0x424) +
                 *(int *)(iVar5 + 0x278) + *(int *)(iVar5 + 0x1a4) + *(int *)(iVar5 + 0xd0));
    FUN_0040abc0();
    FUN_00429880(DAT_0075fe90);
    FUN_005b2390();
    iVar5 = *(int *)(iVar7 + 0x108);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar7 + 0x11c) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x150) = 0xffffffff;
    if (iStack_34 != 0) {
      FUN_0059ade0();
    }
  }
  else {
    FUN_005b2390();
    iVar5 = *(int *)(iVar7 + 0x108);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar7 + 0x11c) = 0xff32ff32;
    *(undefined4 *)(iVar7 + 0x150) = 0xff32ff32;
  }
  FUN_0059c000("UI_ARCADE_IMAGE%d",*(int *)(iVar2 + 0x5120) + 1);
  FUN_005b2d00(*(undefined4 *)(param_1 + 0x14));
  *(int *)(param_1 + 0x10) = 1 - *(int *)(param_1 + 0x10);
  return 1;
}

