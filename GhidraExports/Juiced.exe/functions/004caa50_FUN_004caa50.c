// FUN_004caa50 at 004caa50

undefined4 __thiscall FUN_004caa50(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int unaff_EBP;
  int iVar6;
  
  iVar6 = *(int *)(param_2 + 0x88);
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0045baf0();
  }
  if (*(int *)(param_1 + 0xc) == 1) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar6 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar6 + 0xbc) != 0) {
      return 1;
    }
    pcVar3 = "CMSMainMenu";
    *(undefined4 *)(iVar6 + 0xbc) = 1;
    do {
      cVar2 = *pcVar3;
      pcVar3[iVar6 + -0x6efca4] = cVar2;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  if (iVar6 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    FUN_004094b0();
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  if (iVar6 == 5) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar6 = *(int *)(param_2 + 0x40);
    if (DAT_0075df50 != 0) {
      FUN_00429e20();
      FUN_005a7f40(0);
      return 1;
    }
    if (*(int *)(iVar6 + 0xbc) != 0) {
      return 1;
    }
    pcVar3 = "CMSHostMeetingSetupRace";
    *(undefined4 *)(iVar6 + 0xbc) = 1;
    do {
      cVar2 = *pcVar3;
      pcVar3[iVar6 + -0x6f47c0] = cVar2;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  if (iVar6 == 3) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar6 = -1;
  }
  else {
    if (iVar6 != 4) {
      return 1;
    }
    FUN_005a86c0("CLICK",0x3f800000);
    iVar6 = 1;
  }
  iVar4 = unaff_EBP + 0x38;
  iVar5 = FUN_005cbe06(iVar4,&DAT_006ee7e8);
  if (iVar5 == 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + iVar6;
    if (*(int *)(param_1 + 0x14) < 3) {
      *(undefined4 *)(param_1 + 0x14) = 3;
    }
    if (5 < *(int *)(param_1 + 0x14)) {
      *(undefined4 *)(param_1 + 0x14) = 5;
    }
    FUN_004cadd0(param_2);
  }
  iVar5 = FUN_005cbe06(iVar4,"Location");
  if (iVar5 == 0) {
    piVar1 = (int *)(param_1 + 0x18);
    *piVar1 = *piVar1 + iVar6;
    if (*piVar1 < 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    if (*(int *)(param_1 + 0x18) == 9) {
      *(undefined4 *)(param_1 + 0x18) = 8;
    }
    FUN_004cadd0(param_2);
  }
  iVar5 = FUN_005cbe06(iVar4,"CriteriaType");
  if (iVar5 == 0) {
    piVar1 = (int *)(param_1 + 0x1c);
    *piVar1 = *piVar1 + iVar6;
    if (*piVar1 < 0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    if (2 < *(int *)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x1c) = 2;
    }
    FUN_004cadd0(param_2);
  }
  iVar5 = FUN_005cbe06(iVar4,"Criteria");
  if (iVar5 == 0) {
    if (*(int *)(param_1 + 0x1c) == 1) {
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar6;
      if (*(int *)(param_1 + 0x20) < 1) {
        *(undefined4 *)(param_1 + 0x20) = 1;
      }
      if (*(int *)(param_1 + 0x20) == 5) {
        *(undefined4 *)(param_1 + 0x20) = 4;
      }
    }
    else {
      if (*(int *)(param_1 + 0x1c) != 2) goto LAB_004cad86;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar6;
      if (*(int *)(param_1 + 0x24) < 1) {
        *(undefined4 *)(param_1 + 0x24) = 1;
      }
      if (*(int *)(param_1 + 0x24) == 0x12) {
        *(undefined4 *)(param_1 + 0x24) = 0x11;
      }
    }
    FUN_004cadd0(param_2);
  }
LAB_004cad86:
  iVar4 = FUN_005cbe06(iVar4,"carclass");
  if (iVar4 == 0) {
    piVar1 = (int *)(param_1 + 0x2c);
    *piVar1 = *piVar1 - iVar6;
    if (*piVar1 < 0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (7 < *(int *)(param_1 + 0x2c)) {
      *(undefined4 *)(param_1 + 0x2c) = 7;
    }
    FUN_004cadd0(param_2);
  }
  return 1;
}

