// FUN_005516f0 at 005516f0

void FUN_005516f0(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  char *in_EAX;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  int unaff_EBX;
  char *pcVar8;
  bool bVar9;
  int iVar10;
  undefined4 uStack_8;
  undefined4 *local_4;
  
  pcVar4 = in_EAX;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  puVar5 = (undefined4 *)FUN_0059b110(&local_4);
  bVar9 = DAT_0075e73c != 0;
  if (bVar9) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar10 = 8;
  pcVar4 = (char *)(**(code **)(*(int *)*puVar5 + 4))(pcVar4 + (5 - (int)(in_EAX + 1)));
  if (pcVar4 != (char *)0x0) {
    if (bVar9) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (unaff_EBX == 0) {
      iVar7 = (int)pcVar4 - (int)in_EAX;
      do {
        cVar2 = *in_EAX;
        in_EAX[iVar7] = cVar2;
        in_EAX = in_EAX + 1;
      } while (cVar2 != '\0');
      pcVar6 = _strrchr(pcVar4,0x5c);
      if (pcVar6 != (char *)0x0) {
        *pcVar6 = '_';
      }
      pcVar6 = pcVar4 + -1;
      do {
        pcVar8 = pcVar6;
        pcVar6 = pcVar8 + 1;
      } while (pcVar8[1] != '\0');
      builtin_strncpy(pcVar8 + 1,".ocl",5);
      iVar7 = (**(code **)*local_4)(pcVar4,0,&stack0xfffffff0);
      if (iVar7 == 0) {
        iVar10 = 0;
      }
      FUN_0059ade0();
      if (iVar10 != 0) {
        FUN_00551420();
        FUN_00551360(uStack_8);
        iVar7 = *(int *)(*(int *)(iVar10 + 4) + 4);
        piVar1 = (int *)(iVar7 + 8 + iVar10);
        *piVar1 = *piVar1 + -1;
        puVar5 = (undefined4 *)(iVar7 + 4 + iVar10);
        uVar3 = puVar5[1];
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if ((int)uVar3 < 0) {
            (**(code **)*puVar5)(0);
            return;
          }
          (**(code **)*puVar5)(1);
        }
      }
      return;
    }
    FUN_00401420();
    FUN_00418c9d();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

