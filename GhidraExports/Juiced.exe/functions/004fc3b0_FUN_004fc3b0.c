// FUN_004fc3b0 at 004fc3b0

undefined4 __thiscall FUN_004fc3b0(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  int unaff_EBX;
  int unaff_ESI;
  bool bVar8;
  undefined4 unaff_retaddr;
  undefined1 local_8 [4];
  char *local_4;
  
  pcVar2 = *(char **)(param_1 + 0x18);
  pcVar4 = pcVar2 + 1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar7 = param_2 + 1;
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  local_4 = param_1;
  puVar3 = (undefined4 *)FUN_0059b110(local_8);
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  pcVar4 = (char *)(**(code **)(*(int *)*puVar3 + 4))
                             (pcVar2 + (int)(param_2 + ((2 - (int)pcVar7) - (int)pcVar4)),8);
  if (pcVar4 != (char *)0x0) {
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (unaff_ESI != 0) {
      FUN_00401420();
    }
    pcVar2 = *(char **)(unaff_EBX + 0x18);
    pcVar7 = pcVar4;
    do {
      cVar1 = *pcVar2;
      *pcVar7 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pcVar2 = *(char **)(unaff_EBX + 0x18);
    pcVar7 = pcVar2;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    if (pcVar7 == pcVar2 + 1) {
      pcVar2 = local_4;
      do {
        cVar1 = *pcVar2;
        pcVar2[(int)pcVar4 - (int)local_4] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
    else {
      pcVar7 = pcVar2 + 1;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar4[(int)pcVar2 - (int)pcVar7] = '\\';
      pcVar7 = *(char **)(unaff_EBX + 0x18);
      pcVar2 = pcVar7 + 1;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      pcVar6 = local_4;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)(pcVar4 + (int)(pcVar7 + ((1 - (int)pcVar2) - (int)local_4)))] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    uVar5 = (**(code **)(**(int **)(unaff_EBX + 0x14) + 0xc))(pcVar4,unaff_retaddr);
    FUN_0059ade0();
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

