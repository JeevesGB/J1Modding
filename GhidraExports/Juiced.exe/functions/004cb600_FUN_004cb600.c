// FUN_004cb600 at 004cb600

undefined4 __thiscall FUN_004cb600(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int unaff_EBX;
  int unaff_EBP;
  int iVar7;
  
  iVar7 = *(int *)(param_2 + 0x88);
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0045baf0();
  }
  if (*(int *)(param_1 + 0xc) == 1) {
    iVar7 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar7 + 0xbc) != 0) {
      return 1;
    }
    pcVar4 = "CMSMainMenu";
    *(undefined4 *)(iVar7 + 0xbc) = 1;
    do {
      cVar2 = *pcVar4;
      pcVar4[iVar7 + -0x6efca4] = cVar2;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  if (iVar7 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    FUN_004094b0();
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  if (iVar7 == 5) {
    FUN_005a86c0("CLICK",0x3f800000);
    if (DAT_0075df50 != 0) {
      FUN_00429e20();
      FUN_005a7f40(0);
      return 1;
    }
    (&DAT_00727c68)[DAT_00727c50 * 6] = 0;
    (&DAT_00727c5c)[DAT_00727c50 * 6] = *(undefined4 *)(param_1 + 0x18);
    (&DAT_00727c60)[DAT_00727c50 * 6] = *(undefined4 *)(param_1 + 0x1c);
    (&DAT_00727c64)[DAT_00727c50 * 6] = *(undefined4 *)(param_1 + 0x20);
    (&DAT_00727c58)[DAT_00727c50 * 6] = *(undefined4 *)(param_1 + 0x14);
    (&DAT_00727c54)[DAT_00727c50 * 6] = *(undefined4 *)(param_1 + 0x10);
    iVar7 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar7 + 0xbc) != 0) {
      DAT_00727c50 = DAT_00727c50 + 1;
      return 1;
    }
    pcVar4 = "CMSHostMeetingSummary";
    DAT_00727c50 = DAT_00727c50 + 1;
    *(undefined4 *)(iVar7 + 0xbc) = 1;
    do {
      cVar2 = *pcVar4;
      pcVar4[iVar7 + -0x6f4708] = cVar2;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  if (iVar7 == 3) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar7 = -1;
  }
  else {
    if (iVar7 != 4) {
      return 1;
    }
    FUN_005a86c0("CLICK",0x3f800000);
    iVar7 = 1;
  }
  iVar5 = unaff_EBP + 0x38;
  iVar6 = FUN_005cbe06(iVar5,&DAT_006ee7e8);
  if (iVar6 == 0) {
    if (*(int *)(PTR_PTR_00718068 + 0x14) == 5) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar7;
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (*(int *)(param_1 + 0x10) < 3) {
        *(undefined4 *)(param_1 + 0x10) = 3;
      }
      if (5 < *(int *)(param_1 + 0x10)) {
        *(undefined4 *)(param_1 + 0x10) = 5;
      }
    }
    thunk_FUN_0040a04a(param_2);
  }
  iVar6 = FUN_005cbe06(iVar5,"Route");
  if (iVar6 != 0) goto LAB_004cb933;
  iVar6 = *(int *)(unaff_EBX + 8 + *(int *)(PTR_PTR_00718068 + 0x18) * 4);
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + iVar7;
  if (*piVar1 < 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 3) {
    iVar6 = *(int *)(iVar6 + 0x23c);
LAB_004cb920:
    if (*(int *)(param_1 + 0x14) == iVar6) {
      *(int *)(param_1 + 0x14) = iVar6 + -1;
    }
  }
  else {
    if (iVar3 == 4) {
      iVar6 = *(int *)(iVar6 + 0x228);
      goto LAB_004cb920;
    }
    if (iVar3 == 5) {
      iVar6 = *(int *)(iVar6 + 0x254);
      goto LAB_004cb920;
    }
  }
  thunk_FUN_0040a04a(param_2);
LAB_004cb933:
  iVar6 = FUN_005cbe06(iVar5,&DAT_006f47c0);
  if (iVar6 == 0) {
    piVar1 = (int *)(param_1 + 0x18);
    *piVar1 = *piVar1 + iVar7;
    if (*piVar1 < 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    if (*(int *)(param_1 + 0x18) == 0xb) {
      *(undefined4 *)(param_1 + 0x18) = 10;
    }
    thunk_FUN_0040a04a(param_2);
  }
  iVar6 = FUN_005cbe06(iVar5,"Crewnum");
  if (iVar6 == 0) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + iVar7;
    if (*(int *)(param_1 + 0x1c) < 1) {
      *(undefined4 *)(param_1 + 0x1c) = 1;
    }
    if (3 < *(int *)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x1c) = 3;
    }
    thunk_FUN_0040a04a(param_2);
  }
  iVar5 = FUN_005cbe06(iVar5,"prize");
  if (iVar5 == 0) {
    piVar1 = (int *)(param_1 + 0x20);
    *piVar1 = *piVar1 + iVar7;
    if (*piVar1 < 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    if (*(int *)(param_1 + 0x20) == 7) {
      *(undefined4 *)(param_1 + 0x20) = 6;
    }
    thunk_FUN_0040a04a(param_2);
  }
  return 1;
}

