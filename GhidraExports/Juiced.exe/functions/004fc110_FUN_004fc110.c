// FUN_004fc110 at 004fc110

undefined4 __thiscall FUN_004fc110(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  int unaff_EBX;
  int unaff_ESI;
  bool bVar8;
  undefined4 unaff_retaddr;
  undefined1 local_8 [4];
  char *local_4;
  
  pcVar2 = *(char **)(param_1 + 0x18);
  pcVar5 = pcVar2 + 1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_4 = param_1;
  puVar4 = (undefined4 *)FUN_0059b110(local_8);
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  pcVar5 = (char *)(**(code **)(*(int *)*puVar4 + 4))
                             (pcVar2 + (int)(pcVar3 + ((2 - (int)(param_2 + 1)) - (int)pcVar5)),8);
  if (pcVar5 != (char *)0x0) {
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (unaff_ESI != 0) {
      FUN_00401420();
    }
    pcVar2 = *(char **)(unaff_EBX + 0x18);
    pcVar3 = pcVar5;
    do {
      cVar1 = *pcVar2;
      *pcVar3 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar2 = *(char **)(unaff_EBX + 0x18);
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (pcVar3 == pcVar2 + 1) {
      pcVar2 = local_4;
      do {
        cVar1 = *pcVar2;
        pcVar2[(int)pcVar5 - (int)local_4] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
    else {
      pcVar3 = pcVar2 + 1;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar5[(int)pcVar2 - (int)pcVar3] = '\\';
      pcVar3 = *(char **)(unaff_EBX + 0x18);
      pcVar2 = pcVar3 + 1;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      pcVar7 = local_4;
      do {
        cVar1 = *pcVar7;
        pcVar7[(int)(pcVar5 + (int)(pcVar3 + ((1 - (int)pcVar2) - (int)local_4)))] = cVar1;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
    }
    uVar6 = (**(code **)**(undefined4 **)(unaff_EBX + 0x14))(pcVar5,unaff_retaddr,param_2);
    FUN_0059ade0();
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

