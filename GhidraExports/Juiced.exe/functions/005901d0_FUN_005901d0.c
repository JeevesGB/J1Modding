// FUN_005901d0 at 005901d0

void FUN_005901d0(char *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int unaff_EBP;
  int *unaff_EDI;
  bool bVar5;
  int local_c [2];
  char *local_4;
  
  iVar3 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar5 = DAT_0075e02c != DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  unaff_EDI[1] = 0;
  unaff_EDI[2] = 0;
  unaff_EDI[3] = iVar3;
  if (bVar5) {
    unaff_EDI[4] = 0;
    pcVar4 = param_1 + 1;
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
    puVar2 = (undefined4 *)FUN_0059b040(local_c);
    bVar5 = DAT_0075e73c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    local_4 = (char *)(uint)bVar5;
    iVar3 = (**(code **)(*(int *)*puVar2 + 4))(param_1 + (1 - (int)pcVar4),8);
    if (iVar3 != 0) {
      if (local_c[0] != 0) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      *unaff_EDI = iVar3;
      if (unaff_EBP != 0) {
        FUN_00401420();
      }
      pcVar4 = (char *)*unaff_EDI;
      do {
        cVar1 = *local_4;
        *pcVar4 = cVar1;
        local_4 = local_4 + 1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      unaff_EDI[5] = 0;
      return;
    }
                    /* WARNING: Subroutine does not return */
    __break();
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

