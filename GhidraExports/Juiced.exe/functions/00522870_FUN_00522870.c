// FUN_00522870 at 00522870

undefined4 FUN_00522870(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  int unaff_EBP;
  int unaff_EDI;
  bool bVar6;
  int unaff_retaddr;
  int iStack_8;
  char *pcStack_4;
  
  iStack_8 = *(int *)(unaff_EDI + 4);
  (**(code **)(**(int **)(unaff_EDI + 8) + 4))();
  if (*(int *)(*(int *)(unaff_EDI + 0x14) + unaff_retaddr * 4) != 0) {
    FUN_0059ade0();
  }
  if (param_1 == (char *)0x0) {
    param_1 = "";
  }
  pcVar5 = param_1 + 1;
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  puVar3 = (undefined4 *)FUN_0059b110(&iStack_8);
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(param_1 + (1 - (int)pcVar5),8);
  if (iVar4 != 0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    iVar2 = iStack_8;
    *(int *)(*(int *)(unaff_EDI + 0x14) + iStack_8 * 4) = iVar4;
    if (unaff_EBP != 0) {
      FUN_00401420();
    }
    pcVar5 = *(char **)(*(int *)(unaff_EDI + 0x14) + iVar2 * 4);
    do {
      cVar1 = *pcStack_4;
      *pcVar5 = cVar1;
      pcStack_4 = pcStack_4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

