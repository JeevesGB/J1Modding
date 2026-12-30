// FUN_00559100 at 00559100

undefined4 * __fastcall
FUN_00559100(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,char *param_6,undefined4 param_7,int param_8)

{
  char cVar1;
  int *piVar2;
  undefined4 *in_EAX;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_EBP;
  
  if (param_8 != 0) {
    param_2[1] = &DAT_006f80d8;
    param_2[0xc] = &PTR_FUN_006ee1bc;
    param_2[0xd] = 1;
  }
  *param_2 = &PTR_LAB_006f926c;
  *(undefined ***)(*(int *)(param_2[1] + 4) + 4 + (int)param_2) = &PTR_LAB_006f9268;
  param_2[10] = param_3;
  param_2[3] = param_4;
  param_2[2] = param_5;
  param_2[4] = *param_1;
  param_2[5] = param_1[1];
  param_2[6] = *in_EAX;
  param_2[7] = in_EAX[1];
  param_2[8] = param_7;
  param_2[9] = 0;
  pcVar3 = param_6;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  puVar4 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar4 + 4))(pcVar3 + (1 - (int)(param_6 + 1)),8);
  if (iVar5 != 0) {
    if (unaff_EBP != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    param_2[0xb] = iVar5;
    iVar5 = iVar5 - (int)param_6;
    do {
      cVar1 = *param_6;
      param_6[iVar5] = cVar1;
      param_6 = param_6 + 1;
    } while (cVar1 != '\0');
    piVar2 = (int *)param_2[10];
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(*(int *)(*piVar2 + 4) + 4 + (int)piVar2);
      *piVar2 = *piVar2 + 1;
      FUN_0055a230(param_2[10]);
    }
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

