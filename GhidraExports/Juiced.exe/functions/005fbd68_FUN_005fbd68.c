// FUN_005fbd68 at 005fbd68

int __thiscall FUN_005fbd68(int param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  
  pcVar2 = param_2;
  if (*(char **)(param_1 + 4) <= param_2) {
    return 0;
  }
  if (*param_2 == '\"') {
    param_2._3_1_ = '\"';
  }
  else {
    if (*param_2 != '<') {
      return 0;
    }
    if ((*(byte *)(param_1 + 0x28) & 8) == 0) {
      return 0;
    }
    param_2._3_1_ = '>';
  }
  pcVar9 = pcVar2 + 1;
  pcVar8 = pcVar9;
  if (pcVar9 < *(char **)(param_1 + 4)) {
    pcVar6 = pcVar2 + 2;
    do {
      cVar1 = *pcVar8;
      if ((param_2._3_1_ == cVar1) || (cVar1 == '\n')) break;
      pcVar5 = pcVar6;
      pcVar7 = pcVar8;
      if ((cVar1 == '\\') && ((*(byte *)(param_1 + 0x28) & 4) == 0)) {
        pcVar7 = pcVar8 + 1;
        pcVar5 = pcVar6 + 1;
        if (pcVar7 < *(char **)(param_1 + 4)) {
          if (*pcVar7 != '\n') {
            if (((*pcVar7 != '\r') || (*(char **)(param_1 + 4) <= pcVar5)) || (*pcVar5 != '\n'))
            goto LAB_005fbde6;
            pcVar7 = pcVar8 + 2;
            pcVar5 = pcVar6 + 2;
          }
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
        }
      }
LAB_005fbde6:
      pcVar8 = pcVar7 + 1;
      pcVar6 = pcVar5 + 1;
    } while (pcVar8 < *(char **)(param_1 + 4));
  }
  if (pcVar8 < *(char **)(param_1 + 4)) {
    if (*pcVar8 != '\n') goto LAB_005fbe20;
    pcVar6 = "string continues past end of line";
    uVar10 = 0x3ed;
  }
  else {
    pcVar6 = "string continues past end of file";
    uVar10 = 0x3ee;
    pcVar8 = *(char **)(param_1 + 4);
  }
  FUN_005fb3c6(*(undefined4 *)(param_1 + 0x30),param_1 + 8,uVar10,pcVar6);
LAB_005fbe20:
  puVar3 = (undefined1 *)FUN_00648284((int)pcVar8 - (int)pcVar2,1);
  if (puVar3 == (undefined1 *)0x0) {
    return 0;
  }
  *param_3 = puVar3;
  do {
    pcVar6 = pcVar9 + 1;
    if (pcVar6 < pcVar8) {
      pcVar5 = pcVar9 + 2;
      do {
        if ((*pcVar9 != '\\') || ((*(byte *)(param_1 + 0x28) & 4) != 0)) break;
        if (*pcVar6 == '\n') {
          pcVar9 = pcVar9 + 2;
          pcVar5 = pcVar5 + 2;
          pcVar6 = pcVar6 + 2;
        }
        else {
          if (((*pcVar6 != '\r') || (pcVar8 <= pcVar5)) || (*pcVar5 != '\n')) break;
          pcVar9 = pcVar9 + 3;
          pcVar5 = pcVar5 + 3;
          pcVar6 = pcVar6 + 3;
        }
      } while (pcVar6 < pcVar8);
    }
    if (pcVar8 <= pcVar9) {
      *puVar3 = 0;
      return ((int)pcVar8 - (int)pcVar2) + 1;
    }
    iVar4 = FUN_005fba6e(pcVar9,&param_3);
    pcVar9 = pcVar9 + iVar4;
    *puVar3 = param_3._0_1_;
    puVar3 = puVar3 + 1;
  } while( true );
}

