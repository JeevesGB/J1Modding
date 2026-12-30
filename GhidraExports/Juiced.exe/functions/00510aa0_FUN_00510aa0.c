// FUN_00510aa0 at 00510aa0

void FUN_00510aa0(char *param_1,undefined4 param_2,char *param_3,int param_4)

{
  byte *pbVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  bool bVar10;
  int *unaff_retaddr;
  int local_c [2];
  uint local_4;
  
  pcVar5 = param_3;
  local_c[0] = 0;
  if (param_4 != 0) {
    unaff_ESI[1] = &DAT_006fe5e0;
    unaff_ESI[7] = &PTR_LAB_006f66f4;
    unaff_ESI[8] = 1;
  }
  piVar2 = unaff_ESI + 1;
  FUN_00510e50(param_3,0);
  *unaff_ESI = &PTR_LAB_006f6704;
  *(undefined ***)(*(int *)(*piVar2 + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f6700;
  *unaff_ESI = &PTR_FUN_006fe5ec;
  *(undefined ***)(*(int *)(*piVar2 + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f6710;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[4] = *(undefined4 *)(param_1 + 2000);
  FUN_0051cc40(*(undefined4 *)(param_1 + 0x204));
  pcVar8 = pcVar5 + 1;
  do {
    cVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  puVar6 = (undefined4 *)FUN_0059b110(local_c);
  bVar10 = DAT_0075e73c != 0;
  if (bVar10) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  local_4 = (uint)bVar10;
  iVar7 = (**(code **)(*(int *)*puVar6 + 4))(pcVar5 + (5 - (int)pcVar8),8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (local_c[0] != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (unaff_EBP != 0) {
    FUN_00401420();
  }
  pcVar5 = param_1;
  do {
    cVar3 = *pcVar5;
    pcVar5[iVar7 - (int)param_1] = cVar3;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  pcVar5 = param_1;
  do {
    pcVar8 = pcVar5;
    pcVar5 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  builtin_strncpy(pcVar8 + (iVar7 - (int)(param_1 + 1)) + 1,".dds",5);
  iVar7 = (**(code **)(*unaff_retaddr + 8))(iVar7,&param_2);
  if (iVar7 != 0) {
    FUN_0059ade0();
    unaff_retaddr[3] = unaff_retaddr[3] + 1;
    FUN_0051d390(*(undefined4 *)(local_c[0] + 0x204),unaff_retaddr[1],unaff_retaddr[2],unaff_ESI + 5
                );
    unaff_retaddr[3] = unaff_retaddr[3] + -1;
    iVar7 = *(int *)(*unaff_retaddr + 4);
    piVar2 = (int *)(iVar7 + 4 + (int)unaff_retaddr);
    *piVar2 = *piVar2 + -1;
    puVar6 = (undefined4 *)(iVar7 + (int)unaff_retaddr);
    uVar4 = puVar6[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    uVar9 = FUN_0051e8d0(2,2,2,3,0);
    unaff_ESI[6] = uVar9;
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

