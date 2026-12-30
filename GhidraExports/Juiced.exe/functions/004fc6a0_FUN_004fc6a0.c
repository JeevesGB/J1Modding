// FUN_004fc6a0 at 004fc6a0

undefined4 FUN_004fc6a0(int param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int unaff_EBP;
  bool bVar10;
  undefined4 unaff_retaddr;
  
  iVar9 = param_1;
  pcVar7 = param_2 + 1;
  pcVar5 = param_2;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  puVar6 = (undefined4 *)FUN_0059b110(&param_1);
  bVar10 = DAT_0075e73c != 0;
  if (bVar10) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  pcVar7 = (char *)(**(code **)(*(int *)*puVar6 + 4))(pcVar5 + (3 - (int)pcVar7),8);
  if (pcVar7 != (char *)0x0) {
    if (bVar10) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (unaff_EBP == 0) {
      if (pcVar7 != (char *)0x0) {
        FUN_0059c000(&DAT_006f5f04,unaff_retaddr);
        piVar1 = (int *)(iVar9 + 8);
        iVar9 = (**(code **)**(undefined4 **)(iVar9 + 4))(*(undefined4 *)(iVar9 + 0xc),2,piVar1);
        if (iVar9 != 0) {
          pcVar5 = pcVar7;
          do {
            cVar2 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar2 != '\0');
          (**(code **)(*(int *)*piVar1 + 8))(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
          iVar9 = *piVar1;
          iVar3 = *(int *)(*(int *)(iVar9 + 4) + 4);
          piVar1 = (int *)(iVar3 + 8 + iVar9);
          *piVar1 = *piVar1 + -1;
          puVar6 = (undefined4 *)(iVar3 + 4 + iVar9);
          uVar4 = puVar6[1];
          if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
            if ((int)uVar4 < 0) {
              (**(code **)*puVar6)(0);
              FUN_0059ade0();
              return 1;
            }
            (**(code **)*puVar6)(1);
          }
          FUN_0059ade0();
          return 1;
        }
      }
      return 0;
    }
    FUN_00401420();
    uVar8 = FUN_0040ae4e();
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

