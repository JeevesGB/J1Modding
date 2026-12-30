// FUN_005338f0 at 005338f0

undefined4 FUN_005338f0(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  char *in_EAX;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  int unaff_EBP;
  char *pcVar11;
  undefined4 *puVar12;
  bool bVar13;
  int iVar14;
  int local_c [2];
  undefined4 *puStack_4;
  
  pcVar10 = in_EAX + 1;
  pcVar4 = in_EAX;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  puVar5 = (undefined4 *)FUN_0059b110(local_c);
  bVar13 = DAT_0075e73c != 0;
  if (bVar13) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar14 = 8;
  pcVar11 = pcVar4 + (5 - (int)pcVar10);
  piVar6 = (int *)(**(code **)(*(int *)*puVar5 + 4))();
  if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar13) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (unaff_EBP != 0) {
    FUN_00401420();
  }
  iVar9 = (int)piVar6 - (int)in_EAX;
  do {
    cVar2 = *in_EAX;
    in_EAX[iVar9] = cVar2;
    in_EAX = in_EAX + 1;
  } while (cVar2 != '\0');
  puVar5 = (undefined4 *)((int)piVar6 + -1);
  do {
    puVar12 = puVar5;
    puVar5 = (undefined4 *)((int)puVar12 + 1);
  } while (*(char *)((int)puVar12 + 1) != '\0');
  *(undefined4 *)((int)puVar12 + 1) = 0x6d74612e;
  *(undefined1 *)((int)puVar12 + 5) = 0;
  iVar9 = (**(code **)*puStack_4)(piVar6,0,local_c);
  if (iVar9 == 0) {
    FUN_0059ade0();
    return 0;
  }
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar13 = DAT_0075e73c != 0;
  if (bVar13) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar9 = (**(code **)(*(int *)*puVar5 + 4))(0x74,8);
  if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar13) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar9 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = FUN_005331d0(pcVar11,iVar14);
  }
  *piVar6 = iVar9;
  puVar5 = (undefined4 *)(*(int *)(*(int *)(iVar14 + 4) + 4) + 4 + iVar14);
  puVar5[1] = puVar5[1] + -1;
  uVar3 = puVar5[1];
  if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
    if ((int)uVar3 < 0) {
      (**(code **)*puVar5)(0);
    }
    else {
      (**(code **)*puVar5)(1);
    }
  }
  puVar5 = (undefined4 *)*piVar6;
  if ((*(byte *)((int)puVar5 + 7) & 0x40) == 0) {
    if (local_c[0] == 0) {
      puVar5[0x1b] = 0;
    }
    else {
      puVar5[0x1b] = puStack_4;
      piVar1 = (int *)(*(int *)(puStack_4[1] + 4) + 8 + (int)puStack_4);
      *piVar1 = *piVar1 + 1;
    }
    pcVar7 = pcVar11;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    uVar8 = FUN_0059af90();
    uVar8 = FUN_0059ad80(pcVar7 + (1 - (int)(pcVar4 + (6 - (int)pcVar10))),8,uVar8);
    *(undefined4 *)(*piVar6 + 0x70) = uVar8;
    pcVar10 = *(char **)(*piVar6 + 0x70);
    do {
      cVar2 = *pcVar11;
      *pcVar10 = cVar2;
      pcVar11 = pcVar11 + 1;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
    FUN_0059ade0();
    return 1;
  }
  puVar5[1] = puVar5[1] + -1;
  uVar3 = puVar5[1];
  if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
    if ((int)uVar3 < 0) {
      (**(code **)*puVar5)(0);
      FUN_0059ade0();
      return 0;
    }
    (**(code **)*puVar5)(1);
  }
  FUN_0059ade0();
  return 0;
}

