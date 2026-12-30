// FUN_005446b0 at 005446b0

undefined4 FUN_005446b0(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  char *in_EAX;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_EDI;
  char *pcVar10;
  bool bVar11;
  undefined4 *unaff_retaddr;
  int iVar12;
  int iStack_c;
  undefined1 local_8 [8];
  
  pcVar4 = in_EAX;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  puVar5 = (undefined4 *)FUN_0059b110(local_8);
  bVar11 = DAT_0075e73c != 0;
  if (bVar11) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  pcVar4 = pcVar4 + (5 - (int)(in_EAX + 1));
  pcVar6 = (char *)(**(code **)(*(int *)*puVar5 + 4))(pcVar4,8);
  if (pcVar6 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar11) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (unaff_EBX != 0) {
    FUN_00401420();
  }
  pcVar7 = in_EAX;
  do {
    cVar2 = *pcVar7;
    pcVar7[(int)pcVar6 - (int)in_EAX] = cVar2;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 != '\0');
  pcVar7 = _strrchr(pcVar6,0x5c);
  if (pcVar7 != (char *)0x0) {
    *pcVar7 = '_';
  }
  pcVar7 = pcVar6 + -1;
  do {
    pcVar10 = pcVar7;
    pcVar7 = pcVar10 + 1;
  } while (pcVar10[1] != '\0');
  builtin_strncpy(pcVar10 + 1,".d8w",5);
  iVar12 = 0;
  iVar8 = (**(code **)*unaff_retaddr)(pcVar6,0,&stack0xffffffec);
  if (iVar8 == 0) {
    FUN_0059ade0();
    return 0xffffffff;
  }
  FUN_0059ade0();
  pcVar6 = in_EAX;
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  uVar9 = FUN_0059b110(&iStack_c);
  pcVar6 = (char *)FUN_0059ad80(pcVar6 + (5 - (int)(in_EAX + 1)),8,uVar9);
  if (iStack_c != 0) {
    FUN_00401420();
    iStack_c = 0;
  }
  iVar8 = (int)pcVar6 - (int)in_EAX;
  do {
    cVar2 = *in_EAX;
    in_EAX[iVar8] = cVar2;
    in_EAX = in_EAX + 1;
  } while (cVar2 != '\0');
  pcVar7 = _strrchr(pcVar6,0x5c);
  if (pcVar7 != (char *)0x0) {
    *pcVar7 = '\0';
  }
  pcVar7 = pcVar6 + -1;
  do {
    pcVar10 = pcVar7;
    pcVar7 = pcVar10 + 1;
  } while (pcVar10[1] != '\0');
  builtin_strncpy(pcVar10 + 1,".d8t",5);
  iVar8 = (**(code **)*unaff_retaddr)(pcVar6,0,&stack0xffffffe8);
  if (iVar8 != 0) {
    FUN_0059ade0();
    FUN_005c9740(unaff_EBP,iVar12,0,(int *)(unaff_EDI + 0x138));
    iVar8 = *(int *)(*(int *)(pcVar4 + 4) + 4);
    iRam00000000 = iVar12;
    *(int *)(pcVar4 + iVar8 + 8) = *(int *)(pcVar4 + iVar8 + 8) + -1;
    pcVar4 = pcVar4 + iVar8 + 4;
    uVar3 = *(uint *)(pcVar4 + 4);
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (*(code *)**(undefined4 **)pcVar4)(0);
      }
      else {
        (*(code *)**(undefined4 **)pcVar4)(1);
      }
    }
    iVar8 = *(int *)(unaff_EDI + 0x138);
    if (iVar8 != 0) {
      return *(undefined4 *)(iVar8 + 8);
    }
    return 0;
  }
  FUN_0059ade0();
  iVar8 = *(int *)(*(int *)(iVar12 + 4) + 4);
  piVar1 = (int *)(iVar8 + 8 + iVar12);
  *piVar1 = *piVar1 + -1;
  puVar5 = (undefined4 *)(iVar8 + 4 + iVar12);
  uVar3 = puVar5[1];
  if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
    if ((int)uVar3 < 0) {
      (**(code **)*puVar5)(0);
      return 0xffffffff;
    }
    (**(code **)*puVar5)(1);
  }
  return 0xffffffff;
}

