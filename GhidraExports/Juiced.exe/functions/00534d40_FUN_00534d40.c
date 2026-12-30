// FUN_00534d40 at 00534d40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00534d40(undefined4 param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *unaff_EBX;
  int unaff_EBP;
  undefined4 *puVar8;
  bool bVar9;
  undefined4 unaff_retaddr;
  int *local_4;
  
  pcVar5 = param_2;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  puVar6 = (undefined4 *)FUN_0059b110(&local_4);
  bVar9 = DAT_0075e73c != 0;
  if (bVar9) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar6 + 4))(pcVar5 + (5 - (int)(param_2 + 1)),8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar9) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (unaff_EBP != 0) {
    FUN_00401420();
  }
  pcVar5 = param_2;
  do {
    cVar2 = *pcVar5;
    pcVar5[iVar7 - (int)param_2] = cVar2;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  puVar6 = (undefined4 *)(iVar7 + -1);
  do {
    puVar8 = puVar6;
    puVar6 = (undefined4 *)((int)puVar8 + 1);
  } while (*(char *)((int)puVar8 + 1) != '\0');
  *(undefined4 *)((int)puVar8 + 1) = 0x686f622e;
  *(undefined1 *)((int)puVar8 + 5) = 0;
  iVar7 = (**(code **)*local_4)(iVar7,0,&stack0x00000000);
  if (iVar7 == 0) {
    FUN_0059ade0();
    return 0;
  }
  FUN_0059ade0();
  if (unaff_EBX[2] == 0) {
    iVar7 = *(int *)(_DAT_00000004 + 4);
    *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + -1;
    uVar4 = *(uint *)(iVar7 + 8);
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (*(code *)**(undefined4 **)(iVar7 + 4))(0);
        return 0;
      }
      (*(code *)**(undefined4 **)(iVar7 + 4))(1);
    }
    return 0;
  }
  *(int *)(unaff_EBX[2] + 4) = *(int *)(unaff_EBX[2] + 4) + 1;
  iVar7 = unaff_EBX[2];
  if (*(int *)(iVar7 + 0xc) == 0) {
    FUN_00401580();
    FUN_00401580();
    return 0;
  }
  iVar3 = *(int *)(iVar7 + 0xc);
  piVar1 = (int *)(iVar3 + 4);
  *piVar1 = *piVar1 + 1;
  iVar7 = FUN_00534980(iVar7,iVar3,local_4,unaff_retaddr,param_1,0);
  if ((iVar7 != 0) && (param_2 != (char *)0x0)) {
    (**(code **)*unaff_EBX)(*local_4);
  }
  FUN_00401580();
  FUN_00401580();
  FUN_00401580();
  FUN_005351b0(*local_4 + 100);
  *(float *)(*local_4 + 0x74) = *(float *)(*local_4 + 0x74) * 1.1;
  return iVar7;
}

