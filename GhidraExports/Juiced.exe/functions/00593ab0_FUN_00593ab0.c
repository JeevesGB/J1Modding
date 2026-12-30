// FUN_00593ab0 at 00593ab0

int FUN_00593ab0(char *param_1,uint *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int unaff_EBP;
  char *pcVar8;
  bool bVar9;
  undefined4 unaff_retaddr;
  undefined1 local_8 [4];
  char *pcStack_4;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  puVar3 = (undefined4 *)FUN_0059b110(local_8);
  bVar9 = DAT_0075e73c != 0;
  if (bVar9) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(pcVar2 + (1 - (int)(param_1 + 1)),8);
  if (iVar4 != 0) {
    if (bVar9) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (unaff_EBP != 0) {
      FUN_00401420();
    }
    iVar7 = iVar4 - (int)pcStack_4;
    do {
      cVar1 = *pcStack_4;
      pcStack_4[iVar7] = cVar1;
      pcStack_4 = pcStack_4 + 1;
    } while (cVar1 != '\0');
    puVar5 = (undefined1 *)FUN_005cade0(iVar4,0x20);
    *puVar5 = 0;
    iVar7 = FUN_005cade0(puVar5 + 1,0x27);
    pcVar2 = (char *)(iVar7 + 1);
    puVar5 = (undefined1 *)FUN_005cade0(pcVar2,0x27);
    *puVar5 = 0;
    pcVar8 = puVar5 + 1;
    FUN_00593a40(unaff_retaddr,param_1);
    __strupr(pcVar8);
    *param_2 = 0;
    iVar6 = FUN_005ca650(pcVar8,"APPFIXED");
    if (iVar6 != 0) {
      *param_2 = *param_2 | 0x10;
    }
    iVar6 = FUN_005ca650(pcVar8,"APPMAPPED");
    if (iVar6 != 0) {
      *param_2 = *param_2 | 2;
    }
    iVar6 = FUN_005ca650(pcVar8,"APPNOMAP");
    if (iVar6 != 0) {
      *param_2 = *param_2 | 4;
    }
    iVar6 = FUN_005ca650(pcVar8,"FORCEFEEDBACK");
    if (iVar6 != 0) {
      *param_2 = *param_2 | 1;
    }
    iVar6 = FUN_005ca650(pcVar8,"NORANGE");
    if (iVar6 != 0) {
      *param_2 = *param_2 | 8;
    }
    pcVar8 = pcVar2;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    puVar3 = (undefined4 *)FUN_0059b040(&pcStack_4);
    bVar9 = DAT_0075e73c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar7 = (**(code **)(*(int *)*puVar3 + 4))(pcVar8 + (1 - (iVar7 + 2)),8);
    if (iVar7 != 0) {
      if (bVar9) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar4 != 0) {
        FUN_00401420();
      }
      iVar4 = iVar7 - (int)pcVar2;
      do {
        cVar1 = *pcVar2;
        pcVar2[iVar4] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      FUN_0059ade0();
      return iVar7;
    }
                    /* WARNING: Subroutine does not return */
    __break();
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

