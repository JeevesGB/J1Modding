// FUN_00510090 at 00510090

void FUN_00510090(undefined4 param_1,char *param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int in_EAX;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  bool bVar9;
  char *unaff_retaddr;
  int local_c;
  int iStack_8;
  undefined4 *local_4;
  
  pcVar5 = param_2;
  local_c = 0;
  if (param_3 != 0) {
    unaff_ESI[1] = &DAT_006f6860;
    unaff_ESI[8] = &PTR_LAB_006f66f4;
    unaff_ESI[9] = 1;
  }
  piVar2 = unaff_ESI + 1;
  FUN_00510e50(param_2,0);
  *unaff_ESI = &PTR_LAB_006f6704;
  *(undefined ***)(*(int *)(*piVar2 + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f6700;
  *unaff_ESI = &PTR_LAB_006f66fc;
  *(undefined ***)(*(int *)(*piVar2 + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f66f8;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[4] = in_EAX;
  *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 1;
  pcVar8 = pcVar5 + 1;
  do {
    cVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  puVar6 = (undefined4 *)FUN_0059b110(&local_c);
  bVar9 = DAT_0075e73c != 0;
  if (bVar9) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  local_4 = (undefined4 *)(uint)bVar9;
  iVar7 = (**(code **)(*(int *)*puVar6 + 4))(pcVar5 + (5 - (int)pcVar8),8);
  if (iVar7 != 0) {
    if (local_c != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (unaff_EBP != 0) {
      FUN_00401420();
    }
    pcVar5 = unaff_retaddr;
    do {
      cVar3 = *pcVar5;
      pcVar5[iVar7 - (int)unaff_retaddr] = cVar3;
      pcVar5 = pcVar5 + 1;
    } while (cVar3 != '\0');
    pcVar5 = unaff_retaddr;
    do {
      pcVar8 = pcVar5;
      pcVar5 = pcVar8 + 1;
    } while (*pcVar8 != '\0');
    builtin_strncpy(pcVar8 + (iVar7 - (int)(unaff_retaddr + 1)) + 1,".ddt",5);
    iVar7 = (**(code **)*local_4)(iVar7,0,&param_1);
    if (iVar7 != 0) {
      FUN_0059ade0();
      iVar7 = FUN_00510590(iStack_8,0);
      if (iVar7 == 0) {
        iVar7 = *(int *)(*piVar2 + 4);
        EnterCriticalSection(DAT_0079d2b0);
        pbVar1 = (byte *)((int)unaff_ESI + iVar7 + 0xb);
        *pbVar1 = *pbVar1 | 0x40;
        LeaveCriticalSection(DAT_0079d2b0);
      }
      iVar7 = *(int *)(*(int *)(iStack_8 + 4) + 4);
      piVar2 = (int *)(iVar7 + 8 + iStack_8);
      *piVar2 = *piVar2 + -1;
      puVar6 = (undefined4 *)(iVar7 + 4 + iStack_8);
      uVar4 = puVar6[1];
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
        if ((int)uVar4 < 0) {
          (**(code **)*puVar6)(0);
          return;
        }
        (**(code **)*puVar6)(1);
      }
      return;
    }
    FUN_0059ade0();
    iVar7 = *(int *)(*piVar2 + 4);
    EnterCriticalSection(DAT_0079d2b0);
    pbVar1 = (byte *)((int)unaff_ESI + iVar7 + 0xb);
    *pbVar1 = *pbVar1 | 0x40;
    LeaveCriticalSection(DAT_0079d2b0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

