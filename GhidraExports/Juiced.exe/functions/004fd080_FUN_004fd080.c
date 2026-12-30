// FUN_004fd080 at 004fd080

int FUN_004fd080(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int unaff_EBP;
  bool bVar8;
  
  pcVar6 = param_1;
  pcVar1 = param_1 + 1;
  pcVar3 = param_1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  puVar4 = (undefined4 *)FUN_0059b040(&param_1);
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar4 + 4))(pcVar3 + (1 - (int)pcVar1),8);
  if (iVar5 != 0) {
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (unaff_EBP != 0) {
      FUN_00401420();
    }
    iVar7 = iVar5 - (int)pcVar6;
    do {
      cVar2 = *pcVar6;
      pcVar6[iVar7] = cVar2;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    return iVar5;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

