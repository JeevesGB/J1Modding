// FUN_00559870 at 00559870

void __fastcall FUN_00559870(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  char *unaff_EBX;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  unaff_ESI[4] = param_4;
  unaff_ESI[1] = 0xffffffff;
  *unaff_ESI = &PTR_FUN_006f928c;
  unaff_ESI[5] = 0;
  unaff_ESI[3] = param_3;
  unaff_ESI[6] = *param_2;
  unaff_ESI[7] = param_2[1];
  unaff_ESI[8] = *param_1;
  unaff_ESI[9] = param_1[1];
  piVar1 = (int *)(*(int *)(*(int *)(param_4 + 4) + 4) + 8 + param_4);
  *piVar1 = *piVar1 + 1;
  pcVar3 = unaff_EBX;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  puVar4 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar4 + 4))(pcVar3 + (1 - (int)(unaff_EBX + 1)),8);
  if (iVar5 != 0) {
    if (unaff_EDI != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    unaff_ESI[5] = iVar5;
    iVar5 = iVar5 - (int)unaff_EBX;
    do {
      cVar2 = *unaff_EBX;
      unaff_EBX[iVar5] = cVar2;
      unaff_EBX = unaff_EBX + 1;
    } while (cVar2 != '\0');
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

