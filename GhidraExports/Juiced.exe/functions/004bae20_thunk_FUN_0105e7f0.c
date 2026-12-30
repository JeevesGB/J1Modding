// thunk_FUN_0105e7f0 at 004bae20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0105e7f0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  
  iVar6 = SUB_0075dc74;
  if (*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x38) + 800) == 0) {
    if (*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x3c) + 800) == 0) {
      iVar2 = *(int *)(PTR_DAT_01056cfc + -FUN_00403b00);
      thunk_FUN_0040d9de();
      piVar3 = *(int **)(iVar2 + 4);
      if (*piVar3 == 0) {
        if (piVar3[0x138] == 0) {
          piVar3[0x138] = 1;
          iVar6 = *(int *)(param_1 + 0x40);
          if (*(int *)(iVar6 + 0xbc) == 0) {
            pcVar5 = "CMSMainMenu";
            *(undefined4 *)(iVar6 + 0xbc) = 1;
            do {
              cVar1 = *pcVar5;
              pcVar5[iVar6 + -0x6efca4] = cVar1;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            return;
          }
        }
        else {
          if ((piVar3[0x185] != 0) || (piVar3[0x186] != 0)) {
            puVar4 = *(undefined4 **)(iVar2 + 0x70);
            *puVar4 = 0;
            puVar4[0x9f5] = 0;
            puVar4[2] = 0;
            puVar4[0x9f7] = 0;
            LOCK();
            UNLOCK();
            return;
          }
          iVar6 = *(int *)(param_1 + 0x40);
          if (*(int *)(iVar6 + 0xbc) == 0) {
            pcVar5 = "CMSMainMenu";
            *(undefined4 *)(iVar6 + 0xbc) = 1;
            do {
              cVar1 = *pcVar5;
              pcVar5[iVar6 + -0x6efca4] = cVar1;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            return;
          }
        }
      }
      else {
        piVar3[0x139] = *(int *)(*(int *)(*(int *)(iVar6 + 0x80) + 4) + 0xc);
        puVar4 = *(undefined4 **)(iVar2 + 0x70);
        *puVar4 = 1;
        puVar4[0x9f5] = 0;
        puVar4[2] = 0;
        puVar4[0x9f7] = 0;
        iVar6 = FUN_004b4560();
        *(undefined4 *)(iVar6 + 0x27d8) = *(undefined4 *)(iVar6 + 0x27e8);
        iVar6 = *(int *)(param_1 + 0x40);
        if (*(int *)(iVar6 + 0xbc) == 0) {
          pcVar5 = "CMSCarDealership";
          *(undefined4 *)(iVar6 + 0xbc) = 1;
          do {
            cVar1 = *pcVar5;
            pcVar5[iVar6 + -0x6ee9d8] = cVar1;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          return;
        }
      }
    }
    else {
      iVar6 = *(int *)(param_1 + 0x40);
      if (*(int *)(iVar6 + 0xbc) == 0) {
        pcVar5 = "CMSRespectChanges";
        *(undefined4 *)(iVar6 + 0xbc) = 1;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar6 + -0x6f11a4] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        return;
      }
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar6 + 0xbc) == 0) {
      pcVar5 = "CMSMeetingSummary";
      *(undefined4 *)(iVar6 + 0xbc) = 1;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar6 + -0x6f11b8] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      return;
    }
  }
  return;
}

