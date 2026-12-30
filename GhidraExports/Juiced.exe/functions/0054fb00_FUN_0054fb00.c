// FUN_0054fb00 at 0054fb00

void __thiscall FUN_0054fb00(undefined4 *param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  bool bVar8;
  int unaff_retaddr;
  undefined1 *puVar9;
  
  pcVar6 = param_3;
  pcVar5 = param_3 + 1;
  pcVar3 = param_3;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  puVar4 = (undefined4 *)FUN_0059b110(&param_3);
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  pcVar5 = (char *)(**(code **)(*(int *)*puVar4 + 4))(pcVar3 + (5 - (int)pcVar5),8);
  if (pcVar5 != (char *)0x0) {
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (unaff_retaddr != 0) {
      FUN_00401420();
    }
    iVar7 = (int)pcVar5 - (int)pcVar6;
    do {
      cVar1 = *pcVar6;
      pcVar6[iVar7] = cVar1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = _strrchr(pcVar5,0x5c);
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '_';
    }
    pcVar6 = pcVar5 + -1;
    do {
      pcVar3 = pcVar6;
      pcVar6 = pcVar3 + 1;
    } while (pcVar3[1] != '\0');
    builtin_strncpy(pcVar3 + 1,".cld",5);
    puVar9 = &stack0xfffffff4;
    iVar7 = (**(code **)*param_1)(pcVar5,0);
    if (iVar7 != 0) {
      FUN_0059ade0();
      puVar4 = (undefined4 *)FUN_0059af90();
      bVar8 = DAT_0075e73c != 0;
      if (bVar8) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar7 = (**(code **)(*(int *)*puVar4 + 4))(0x914,8);
      if (iVar7 != 0) {
        if (bVar8) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if ((iVar7 != 0) &&
           (puVar4 = (undefined4 *)thunk_FUN_0040960f(), puVar4 != (undefined4 *)0x0)) {
          FUN_0053da20();
          FUN_00530b20();
          puVar4[1] = puVar4[1] + -1;
          uVar2 = puVar4[1];
          if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
            if ((int)uVar2 < 0) {
              (**(code **)*puVar4)(0);
            }
            else {
              (**(code **)*puVar4)(1);
            }
          }
        }
        iVar7 = *(int *)(*(int *)(puVar9 + 4) + 4);
        *(int *)(puVar9 + iVar7 + 8) = *(int *)(puVar9 + iVar7 + 8) + -1;
        puVar4 = (undefined4 *)(puVar9 + iVar7 + 4);
        uVar2 = puVar4[1];
        if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
          if ((int)uVar2 < 0) {
            (**(code **)*puVar4)(0);
            return;
          }
          (**(code **)*puVar4)(1);
        }
        return;
      }
                    /* WARNING: Subroutine does not return */
      __break();
    }
    FUN_0059ade0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

