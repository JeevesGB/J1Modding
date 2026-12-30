// FUN_004c3840 at 004c3840

undefined4 __thiscall FUN_004c3840(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 0x88);
  iVar2 = FUN_005a9910(&DAT_006ee37c);
  iVar3 = FUN_005a9910("backmenu");
  if ((iVar2 != 0) && (iVar3 != 0)) {
    FUN_005af510(0);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x10) == 1) {
      iVar2 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        *(undefined4 *)(iVar2 + 0xbc) = 1;
        pcVar4 = "careerload";
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar2 + -0x6ef39c] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0xa4) = 2;
    }
    else if (*(int *)(param_1 + 0x10) == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      return 1;
    }
  }
  if (iVar5 == 5) {
    FUN_005a86c0("CLICK",0x3f800000);
    FUN_005a9910(&DAT_006eec5c);
    iVar5 = FUN_005af7a0();
    iVar2 = FUN_005cbe06(iVar5 + 0x28,"NewGame");
    if ((iVar2 == 0) && (*(int *)(param_1 + 0x14) == 0)) {
      FUN_004094b0();
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    iVar5 = FUN_005cbe06(iVar5 + 0x28,"Continue");
    if ((iVar5 == 0) && (iVar5 = *(int *)(param_2 + 0x40), *(int *)(iVar5 + 0xbc) == 0)) {
      pcVar4 = "CMSMainMenu";
      *(undefined4 *)(iVar5 + 0xbc) = 1;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar5 + -0x6efca4] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
  }
  else if ((iVar5 == 0xc) && (*(int *)(param_1 + 0x14) == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    FUN_005a86c0("CLICK",0x3f800000);
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) == 0) {
      pcVar4 = "menu";
      *(undefined4 *)(iVar5 + 0xbc) = 1;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar5 + -0x6ee2bc] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
  }
  return 1;
}

