// FUN_0059c2c0 at 0059c2c0

void FUN_0059c2c0(char *param_1,undefined4 param_2,char *param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_ESI;
  bool bVar6;
  undefined4 unaff_retaddr;
  
  if (param_4 != 0) {
    unaff_ESI[1] = &DAT_006f7588;
    unaff_ESI[7] = &PTR_FUN_006ee1bc;
    unaff_ESI[8] = 1;
  }
  *unaff_ESI = &PTR_LAB_006fc804;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006fc800;
  *unaff_ESI = &PTR_LAB_006fc7f4;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006fc7f0;
  unaff_ESI[5] = 0;
  pcVar1 = param_3 + 1;
  do {
    cVar2 = *param_3;
    param_3 = param_3 + 1;
  } while (cVar2 != '\0');
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(param_3 + (1 - (int)pcVar1),8);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar6) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  unaff_ESI[6] = iVar4;
  iVar4 = iVar4 - (int)param_1;
  do {
    cVar2 = *param_1;
    param_1[iVar4] = cVar2;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  unaff_ESI[3] = 0;
  unaff_ESI[4] = unaff_retaddr;
  DAT_0075e77c = unaff_ESI;
  uVar5 = FUN_0059c250();
  unaff_ESI[2] = uVar5;
  return;
}

