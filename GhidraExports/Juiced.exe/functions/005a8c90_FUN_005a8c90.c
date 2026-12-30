// FUN_005a8c90 at 005a8c90

void FUN_005a8c90(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int unaff_EBX;
  bool bVar6;
  int unaff_retaddr;
  
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0x44,8);
  if (puVar3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar6) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    pcVar4 = (char *)(puVar3 + 1);
    *puVar3 = param_1;
    iVar5 = unaff_retaddr - (int)pcVar4;
    do {
      cVar1 = pcVar4[iVar5];
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  piVar2 = *(int **)(unaff_EBX + 0x58);
  if (piVar2 == *(int **)(unaff_EBX + 0x60)) {
    param_1 = puVar3;
    FUN_00596120(piVar2,&param_1,1,1);
    return;
  }
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)puVar3;
  }
  *(int *)(unaff_EBX + 0x58) = *(int *)(unaff_EBX + 0x58) + 4;
  return;
}

