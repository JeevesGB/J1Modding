// FUN_0051af70 at 0051af70

void FUN_0051af70(int param_1)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  bool bVar12;
  
  pcVar3 = *(char **)(param_1 + 0x34);
  pcVar5 = pcVar3 + 1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  puVar4 = (undefined4 *)FUN_0059af90();
  bVar12 = DAT_0075e73c != 0;
  if (bVar12) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  pcVar5 = (char *)(**(code **)(*(int *)*puVar4 + 4))(pcVar3 + (1 - (int)pcVar5),8);
  if (pcVar5 != (char *)0x0) {
    if (bVar12) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    pcVar3 = *(char **)(param_1 + 0x34);
    pcVar6 = pcVar3;
    do {
      cVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    pcVar9 = pcVar3;
    pcVar10 = pcVar5;
    for (uVar7 = (uint)(pcVar6 + (1 - (int)(pcVar3 + 1))) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = (uint)(pcVar6 + (1 - (int)(pcVar3 + 1))) & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
    FUN_0051b6f0();
    do {
      if (*(int *)(param_1 + 8) != 0) {
        FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*(int *)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = 0;
      }
      iVar11 = *(int *)(param_1 + 0x24);
      if (iVar11 != 0) {
        iVar8 = *(int *)(iVar11 + -4);
        if (-1 < iVar8 + -1) {
          puVar4 = (undefined4 *)(iVar11 + iVar8 * 0x34 + 0x30);
          do {
            piVar1 = puVar4 + -0xd;
            puVar4 = puVar4 + -0xd;
            if (*piVar1 != 0) {
              FUN_0059ade0();
              *puVar4 = 0;
            }
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        FUN_0059ade0();
        *(undefined4 *)(param_1 + 0x24) = 0;
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        iVar11 = *(int *)(*(int *)(param_1 + 0x28) + -4);
        if (-1 < iVar11 + -1) {
          do {
            FUN_0051a330();
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
        FUN_0059ade0();
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        FUN_0059ade0();
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
      FUN_0051b120(param_1,pcVar5,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x2c));
    } while (((*(int *)(param_1 + 0x1c) == 0) || (*(int *)(*(int *)(param_1 + 0x1c) + 0x18) == 0))
            || (*(int *)(param_1 + 8) == 0));
    FUN_0059ade0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

