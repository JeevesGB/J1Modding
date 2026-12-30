// FUN_004e06b0 at 004e06b0

undefined4 FUN_004e06b0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int unaff_EBX;
  
  iVar2 = *(int *)(param_1 + 0x88);
  FUN_005a9910(&DAT_006ee37c);
  FUN_005a9910("MenuBG");
  FUN_005af7a0();
  FUN_005af510(0);
  if (iVar2 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar2 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar3 = "CMSMainMenu";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar2 + -0x6efca4] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
  }
  else if (iVar2 == 5) {
    FUN_005a86c0("CLICK",0x3f800000);
    if ((*(float *)(unaff_EBX + 0x24) == 0.0) &&
       (iVar2 = *(int *)(param_1 + 0x40), *(int *)(iVar2 + 0xbc) == 0)) {
      pcVar3 = "CMSStats";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar2 + -0x6f52bc] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
    if ((*(int *)(unaff_EBX + 0x24) == 0x3f800000) &&
       (iVar2 = *(int *)(param_1 + 0x40), *(int *)(iVar2 + 0xbc) == 0)) {
      pcVar3 = "CMSStatsCarCollection";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar2 + -0x6efcb0] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
    if ((*(int *)(unaff_EBX + 0x24) == 0x40000000) &&
       (iVar2 = *(int *)(param_1 + 0x40), *(int *)(iVar2 + 0xbc) == 0)) {
      pcVar3 = "CMSRespect";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar2 + -0x6f480c] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
  }
  return 1;
}

