// FUN_0058e8c0 at 0058e8c0

void FUN_0058e8c0(int *param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int unaff_EBP;
  bool bVar7;
  char *unaff_retaddr;
  
  piVar2 = param_1;
  if (*param_1 != 0) {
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
    *piVar2 = iVar5;
    if (unaff_EBP != 0) {
      FUN_00401420();
    }
    pcVar6 = (char *)*piVar2;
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

