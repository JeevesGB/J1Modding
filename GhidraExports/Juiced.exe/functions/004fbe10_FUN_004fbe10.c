// FUN_004fbe10 at 004fbe10

void FUN_004fbe10(char *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int in_EAX;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  bool bVar8;
  int unaff_retaddr;
  char *local_4;
  
  if (param_2 != 0) {
    unaff_ESI[1] = &DAT_006f7588;
    unaff_ESI[7] = &PTR_FUN_006ee1bc;
    unaff_ESI[8] = 1;
  }
  *unaff_ESI = &PTR_LAB_006f5cc8;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f5cc4;
  *unaff_ESI = &PTR_LAB_006f5cf0;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f5cec;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[2] = 0;
  *unaff_ESI = &PTR_FUN_006f5ee0;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f5edc;
  unaff_ESI[5] = in_EAX;
  unaff_ESI[6] = 0;
  piVar1 = (int *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 8 + in_EAX);
  *piVar1 = *piVar1 + 1;
  pcVar7 = param_1 + 1;
  do {
    cVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  puVar3 = (undefined4 *)FUN_0059b110(&param_2);
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  local_4 = (char *)(uint)bVar8;
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(param_1 + (1 - (int)pcVar7),8);
  if (iVar4 != 0) {
    if (unaff_EBX != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    unaff_ESI[6] = iVar4;
    if (unaff_retaddr != 0) {
      FUN_00401420();
    }
    pcVar7 = (char *)unaff_ESI[6];
    do {
      cVar2 = *local_4;
      *pcVar7 = cVar2;
      local_4 = local_4 + 1;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    pcVar7 = (char *)unaff_ESI[6];
    pcVar6 = pcVar7;
    do {
      pcVar5 = pcVar6;
      pcVar6 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    pcVar6 = pcVar7;
    if (pcVar5[-1] != '\\') {
      do {
        pcVar5 = pcVar6;
        pcVar6 = pcVar5 + 1;
      } while (*pcVar5 != '\0');
      if (pcVar5[-1] != '/') {
        return;
      }
    }
    do {
      pcVar6 = pcVar7;
      pcVar7 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    pcVar6[-1] = '\0';
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

