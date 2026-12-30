// FUN_00437116 at 00437116

void __thiscall FUN_00437116(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int unaff_EBX;
  
  iVar3 = SUB_0075dc74;
  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(iVar4 + 0x4e4) != *(int *)(iVar4 + 0xc)) {
    *(undefined4 *)(iVar4 + 0x4e4) = *(undefined4 *)(iVar4 + 0xc);
    iVar4 = (**(code **)(**(int **)(iVar3 + 100) + 0x24))();
    if ((iVar4 != 0) && (iVar4 = *(int *)(unaff_EBX + 0x40), *(int *)(iVar4 + 0xbc) == 0)) {
      pcVar5 = "autosave";
      *(undefined4 *)(iVar4 + 0xbc) = 5;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar4 + -0x6ee92c] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
    *(undefined4 *)(param_2 + 0x20) = 1;
    return;
  }
  FUN_005a86c0("CLICK",0x3f800000);
  if (**(int **)(SUB_0075dc74 + 0x6c) == 2) {
    piVar2 = *(int **)(DAT_00727c20 + 0x70);
    iVar4 = *(int *)(unaff_EBX + 0x40);
    if (piVar2[3] == 0) {
      if (*piVar2 == 1) {
        if (*(int *)(iVar4 + 0xbc) == 0) {
          pcVar5 = "CMSCarDealership";
          *(undefined4 *)(iVar4 + 0xbc) = 1;
          do {
            cVar1 = *pcVar5;
            pcVar5[iVar4 + -0x6ee9d8] = cVar1;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          return;
        }
      }
      else if (piVar2[4] == 0) {
        if (*(int *)(iVar4 + 0xbc) == 0) {
          pcVar5 = "CMSCarCollection2";
          *(undefined4 *)(iVar4 + 0xbc) = 1;
          do {
            cVar1 = *pcVar5;
            pcVar5[iVar4 + -0x6efc90] = cVar1;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          return;
        }
      }
      else if (*(int *)(iVar4 + 0xbc) == 0) {
        pcVar5 = "CMSMainMenu";
        *(undefined4 *)(iVar4 + 0xbc) = 1;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar4 + -0x6efca4] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        return;
      }
    }
    else if (*(int *)(iVar4 + 0xbc) == 0) {
      pcVar5 = "CMSStatsCarCollection";
      *(undefined4 *)(iVar4 + 0xbc) = 1;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar4 + -0x6efcb0] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      return;
    }
  }
  else {
    iVar4 = *(int *)(unaff_EBX + 0x40);
    if (*(int *)(iVar4 + 0xbc) == 0) {
      pcVar5 = "menu";
      *(undefined4 *)(iVar4 + 0xbc) = 1;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar4 + -0x6ee2bc] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
  }
  return;
}

