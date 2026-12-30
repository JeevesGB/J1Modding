// FUN_0058ea20 at 0058ea20

void FUN_0058ea20(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int unaff_EBP;
  bool bVar7;
  char *unaff_retaddr;
  
  iVar2 = param_1;
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0059ade0();
  }
  pcVar6 = param_2 + 1;
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  puVar4 = (undefined4 *)FUN_0059b040(&param_1);
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar4 + 4))(pcVar3 + (1 - (int)pcVar6),8);
  if (iVar5 != 0) {
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    *(int *)(iVar2 + 0x10) = iVar5;
    if (unaff_EBP != 0) {
      FUN_00401420();
    }
    pcVar6 = *(char **)(iVar2 + 0x10);
    do {
      cVar1 = *unaff_retaddr;
      *pcVar6 = cVar1;
      unaff_retaddr = unaff_retaddr + 1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

