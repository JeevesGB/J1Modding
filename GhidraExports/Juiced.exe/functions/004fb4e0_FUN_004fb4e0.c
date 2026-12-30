// FUN_004fb4e0 at 004fb4e0

/* WARNING: Removing unreachable block (ram,0x004fb5d7) */

int FUN_004fb4e0(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  char *pcVar10;
  int *piVar11;
  int unaff_EBP;
  bool bVar12;
  int iStack_4;
  
  if (param_4 != 0) {
    *param_1 = (int)&DAT_006fe620;
    param_1[10] = (int)&PTR_FUN_006ee1bc;
    param_1[0xb] = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_006f5ed4;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar12 = DAT_0075e02c == DAT_007181d4;
  iVar3 = DAT_0075e02c + 1;
  param_1[1] = DAT_0075e02c;
  DAT_0075e02c = iVar3;
  if (bVar12) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[2] = 0;
  iVar3 = FUN_004eea60(0xc);
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar3;
  param_1[2] = iVar3;
  param_1[8] = 0;
  param_1[3] = param_3;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  puVar4 = (undefined4 *)FUN_0059b040(&param_4);
  bVar12 = DAT_0075e73c != 0;
  if (bVar12) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  pcVar5 = (char *)(**(code **)(*(int *)*puVar4 + 4))(0x801,8);
  iVar3 = 0;
  if (pcVar5 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar12) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar6 = (**(code **)*param_2)(pcVar5,0x800);
    while (iVar6 == 0x800) {
      iVar3 = iVar3 + 0x800;
      pcVar5 = (char *)FUN_0059ae50(0,0);
      iVar6 = (**(code **)*param_2)(pcVar5 + iVar3,0x800);
    }
    iVar3 = iVar3 + iVar6;
  }
  pcVar1 = pcVar5 + iVar3;
  *pcVar1 = '\0';
  for (pcVar7 = (char *)FUN_005ca650(pcVar5,&DAT_006f5ed8); pcVar7 != (char *)0x0;
      pcVar7 = (char *)FUN_005ca650(pcVar7,&DAT_006f5ed8)) {
    cVar2 = *pcVar7;
    while (((cVar2 != '\n' && (*pcVar7 != '\r')) && (*pcVar7 != '\0'))) {
      *pcVar7 = ' ';
      pcVar7 = pcVar7 + 1;
      cVar2 = *pcVar7;
    }
    for (; (*pcVar7 == '\n' || (*pcVar7 == '\r')); pcVar7 = pcVar7 + 1) {
      *pcVar7 = ' ';
    }
  }
  do {
    pcVar7 = pcVar5;
    if (pcVar1 <= pcVar7) {
      FUN_0059ade0();
      if (*(int *)(iStack_4 + 0xc) != 0) {
        (**(code **)(*param_1 + 4))(iStack_4 + 0x10);
      }
      if (*(int *)(iStack_4 + 0xc) != 0) {
        piVar11 = (int *)(*(int *)(iStack_4 + 0xc) + 4);
        *piVar11 = *piVar11 + 1;
      }
      return iStack_4;
    }
    puVar8 = (undefined1 *)FUN_005cade0(pcVar7,10);
    puVar9 = (undefined1 *)FUN_005cade0(pcVar7,0xd);
    if (puVar8 == (undefined1 *)0x0) {
      pcVar5 = pcVar1;
      if (puVar9 != (undefined1 *)0x0) {
LAB_004fb6db:
        puVar8 = puVar9;
        goto LAB_004fb6dd;
      }
    }
    else {
      if (puVar9 != (undefined1 *)0x0) {
        if (puVar8 == puVar9 + 1) {
          *puVar9 = 0;
        }
        else if (puVar9 < puVar8) goto LAB_004fb6db;
      }
LAB_004fb6dd:
      *puVar8 = 0;
      pcVar5 = puVar8 + 1;
    }
    if (((*pcVar7 != '\0') && (*pcVar7 != ';')) || (*(int *)(iStack_4 + 0x20) == 1)) {
      pcVar10 = pcVar7;
      do {
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      puVar4 = (undefined4 *)FUN_0059b040(&stack0xffffffec);
      bVar12 = DAT_0075e73c != 0;
      if (bVar12) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar3 = (**(code **)(*(int *)*puVar4 + 4))(pcVar10 + (1 - (int)(pcVar7 + 1)),8);
      if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar12) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (unaff_EBP != 0) {
        FUN_00401420();
        unaff_EBP = 0;
      }
      iVar6 = iVar3 - (int)pcVar7;
      do {
        cVar2 = *pcVar7;
        pcVar7[iVar6] = cVar2;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      iVar6 = *(int *)(iStack_4 + 8);
      piVar11 = (int *)FUN_004eea60(0xc);
      if (piVar11 + 2 != (int *)0x0) {
        piVar11[2] = iVar3;
      }
      puVar4 = *(undefined4 **)(iVar6 + 4);
      *piVar11 = iVar6;
      piVar11[1] = (int)puVar4;
      *puVar4 = piVar11;
      *(int **)(iVar6 + 4) = piVar11;
    }
  } while( true );
}

