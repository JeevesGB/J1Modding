// FUN_00579220 at 00579220

int FUN_00579220(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int local_8;
  undefined1 local_4 [4];
  
  iVar1 = *param_1;
  local_8 = 0;
  do {
    FUN_0057a850();
    iVar3 = FUN_00573490(*(undefined4 *)(iVar1 + 0x1f0),iVar1 + 0x210,&local_8,1,&DAT_006fa6a4);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_00573330(param_1,*(undefined4 *)(iVar1 + 0x1f0),(undefined4 *)(iVar1 + 0x1f8),
                         local_4,&local_8);
    if (iVar3 != 0) {
      if (iVar3 == 3) {
        FUN_00579c60(5);
        FUN_0057bd90(param_1,3);
        return 3;
      }
      return iVar3;
    }
    puVar4 = (undefined1 *)FUN_005ca650(*(undefined4 *)(iVar1 + 0x1f8),"\\final\\");
    while (puVar4 != (undefined1 *)0x0) {
      *puVar4 = 0;
      iVar3 = (int)puVar4 - *(int *)(iVar1 + 0x1f8);
      if (*(int *)(iVar1 + 0x20c) < iVar3) {
        iVar5 = 0x4000;
        if (0x3fff < iVar3) {
          iVar5 = iVar3;
        }
        *(int *)(iVar1 + 0x20c) = *(int *)(iVar1 + 0x20c) + iVar5;
        pvVar6 = _realloc(*(void **)(iVar1 + 0x208),*(int *)(iVar1 + 0x20c) + 1);
        if (pvVar6 == (void *)0x0) {
          pcVar2 = (char *)*param_1;
          _strncpy(pcVar2,"Out of memory.",0x100);
          pcVar2[0xff] = '\0';
          FUN_00579720(pcVar2 + 0x4aa);
          return 1;
        }
        *(void **)(iVar1 + 0x208) = pvVar6;
      }
      puVar10 = *(undefined4 **)(iVar1 + 0x1f8);
      puVar11 = *(undefined4 **)(iVar1 + 0x208);
      for (uVar9 = iVar3 + 1U >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      for (uVar9 = iVar3 + 1U & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      *(int *)(iVar1 + 0x200) =
           (int)*(void **)(iVar1 + 0x1f8) + (*(int *)(iVar1 + 0x200) - (int)(puVar4 + 7));
      _memmove(*(void **)(iVar1 + 0x1f8),puVar4 + 7,*(int *)(iVar1 + 0x200) + 1);
      iVar3 = FUN_005ca650(*(undefined4 *)(iVar1 + 0x208),&DAT_006fa9dc);
      if (iVar3 == 0) {
        iVar3 = FUN_00579780(param_1,1);
        if (iVar3 != 0) {
          return 4;
        }
        iVar3 = _strncmp(*(char **)(iVar1 + 0x208),"\\bm\\",4);
        if (iVar3 == 0) {
          iVar3 = FUN_00574ea0(*(undefined4 *)(iVar1 + 0x208));
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        else {
          _strncmp(*(char **)(iVar1 + 0x208),"\\ka\\",10);
        }
      }
      else {
        lVar7 = _atol((char *)(iVar3 + 4));
        for (puVar10 = *(undefined4 **)(*param_1 + 0x440); puVar10 != (undefined4 *)0x0;
            puVar10 = (undefined4 *)puVar10[8]) {
          if (puVar10[6] == lVar7) {
            switch(*puVar10) {
            case 0:
              iVar3 = FUN_005743f0(param_1,puVar10,*(undefined4 *)(iVar1 + 0x208));
              break;
            case 1:
              iVar3 = FUN_00576780(param_1);
              break;
            case 2:
              iVar3 = FUN_0057a030(param_1,puVar10,*(undefined4 *)(iVar1 + 0x208));
              break;
            default:
              goto switchD_005793b2_caseD_3;
            case 4:
              iVar3 = FUN_0057c110(param_1);
            }
            if (iVar3 != 0) {
              puVar10[7] = iVar3;
              return iVar3;
            }
            break;
          }
        }
      }
switchD_005793b2_caseD_3:
      puVar4 = (undefined1 *)FUN_005ca650(*(undefined4 *)(iVar1 + 0x1f8),"\\final\\");
    }
    if (local_8 != 0) {
      *(undefined4 *)(iVar1 + 500) = 4;
      pcVar2 = (char *)*param_1;
      _strncpy(pcVar2,"The server has closed the connection.",0x100);
      pcVar2[0xff] = '\0';
      FUN_00579720(pcVar2 + 0x4aa);
      pcVar2[0x434] = '\a';
      pcVar2[0x435] = '\0';
      pcVar2[0x436] = '\0';
      pcVar2[0x437] = '\0';
      FUN_0057bd90(param_1,3);
      return 0;
    }
    piVar8 = *(int **)(*param_1 + 0x440);
    if (piVar8 == (int *)0x0) {
      return 0;
    }
    while ((piVar8[2] == 0 || (*piVar8 == 3))) {
      piVar8 = (int *)piVar8[8];
      if (piVar8 == (int *)0x0) {
        return 0;
      }
    }
    Sleep(10);
  } while( true );
}

