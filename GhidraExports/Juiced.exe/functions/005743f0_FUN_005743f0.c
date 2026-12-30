// FUN_005743f0 at 005743f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_005743f0(int *param_1,int param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  bool bVar12;
  int local_2b0 [9];
  undefined1 local_28c;
  undefined4 local_258;
  char local_58 [84];
  undefined4 local_4;
  
  iVar6 = *param_1;
  local_4 = DAT_0070374c;
  iVar3 = FUN_00579780(param_1,0);
  if (iVar3 != 0) {
    if ((*(int *)(iVar6 + 0x434) == 0x106) && (*(int *)(iVar6 + 0x1bc) != 0)) {
      FUN_00576a00();
      *(undefined4 *)(iVar6 + 0x1b8) = 0;
      *(undefined4 *)(iVar6 + 0x1bc) = 0;
    }
    else if (*(int *)(iVar6 + 0x434) == 0x201) {
      iVar3 = FUN_00579860("\\pid\\");
      if (iVar3 != 0) {
        lVar4 = _atol((char *)&local_258);
        *(long *)(iVar6 + 0x1bc) = lVar4;
      }
    }
    iVar3 = FUN_005ca650(param_3,"\\fatal\\");
    if (iVar3 == 0) {
      FUN_00579c60(*(undefined4 *)(iVar6 + 0x434));
      iVar6 = *param_1;
      iVar3 = *(int *)(iVar6 + 0x1c0);
      uVar2 = *(undefined4 *)(iVar6 + 0x1c4);
      if (iVar3 != 0) {
        puVar5 = _malloc(0x10);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 4;
          puVar5[3] = 0;
          puVar5[1] = *(undefined4 *)(iVar6 + 0x434);
          puVar5[2] = iVar6 + 0x4aa;
        }
        FUN_0057be00(iVar3,uVar2,puVar5,0,1);
      }
      return 4;
    }
    FUN_00579c60(*(undefined4 *)(iVar6 + 0x434));
    FUN_0057bd90(param_1,4);
    return 4;
  }
  iVar3 = *(int *)(param_2 + 4);
  iVar7 = *(int *)(param_2 + 0x14);
  if (iVar7 != 1) {
    if (iVar7 == 2) {
      iVar7 = _strncmp(param_3,"\\lc\\2",5);
      if (iVar7 != 0) goto LAB_00574662;
      iVar7 = FUN_00579860("\\sesskey\\");
      if (iVar7 != 0) {
        lVar4 = _atol((char *)&local_258);
        *(long *)(iVar6 + 0x1b4) = lVar4;
        iVar7 = FUN_00579860("\\userid\\");
        if (iVar7 != 0) {
          lVar4 = _atol((char *)&local_258);
          *(long *)(iVar6 + 0x1b8) = lVar4;
          iVar7 = FUN_00579860("\\profileid\\");
          if (iVar7 != 0) {
            lVar4 = _atol((char *)&local_258);
            *(long *)(iVar6 + 0x1bc) = lVar4;
            iVar7 = FUN_00579860("\\uniquenick\\");
            if (iVar7 == 0) {
              local_28c = 0;
            }
            iVar7 = FUN_00579860(&DAT_006fa70c);
            if (iVar7 == 0) {
              *(undefined1 *)(iVar6 + 0x490) = 0;
            }
            pcVar8 = (char *)(iVar3 + 0xc2);
            if ((*(char *)(iVar3 + 0xc2) == '\0') &&
               (pcVar8 = (char *)(iVar6 + 0x12f), *(char *)(iVar6 + 0x12f) == '\0')) {
              _sprintf(local_58,"%s@%s",iVar6 + 0x110,iVar6 + 0x162);
              pcVar8 = local_58;
            }
            _sprintf((char *)&local_258,"%s%s%s%s%s%s",iVar3 + 0xa1,
                     "                                                ",pcVar8,iVar3,iVar3 + 0x80,
                     iVar3 + 0xa1);
            pcVar8 = (char *)&local_258;
            do {
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar1 != '\0');
            FUN_0056f0a0((int)pcVar8 - ((int)&local_258 + 1),local_2b0);
            iVar3 = FUN_00579860("\\proof\\");
            if (iVar3 != 0) {
              iVar3 = 8;
              bVar12 = true;
              piVar9 = local_2b0;
              piVar10 = &local_258;
              do {
                if (iVar3 == 0) break;
                iVar3 = iVar3 + -1;
                bVar12 = *piVar9 == *piVar10;
                piVar9 = piVar9 + 1;
                piVar10 = piVar10 + 1;
              } while (bVar12);
              if (!bVar12) {
                FUN_00579c60(0x108);
                FUN_0057bd90(param_1,3);
                return 3;
              }
              if (*(int *)(iVar6 + 0x100) != 0) {
                puVar5 = (undefined4 *)FUN_00576910(param_1);
                *puVar5 = *(undefined4 *)(iVar6 + 0x1bc);
                puVar5[1] = *(undefined4 *)(iVar6 + 0x1b8);
              }
              *(undefined4 *)(iVar6 + 500) = 3;
              iVar3 = *(int *)(param_2 + 0xc);
              uVar2 = *(undefined4 *)(param_2 + 0x10);
              if (iVar3 != 0) {
                puVar5 = _malloc(0x70);
                if (puVar5 == (undefined4 *)0x0) {
                  FUN_00579ca0();
                  return 1;
                }
                puVar11 = puVar5;
                for (iVar7 = 0x1c; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *puVar11 = 0;
                  puVar11 = puVar11 + 1;
                }
                puVar5[1] = *(undefined4 *)(iVar6 + 0x1bc);
                *puVar5 = 0;
                FUN_00579720(puVar5 + 2);
                iVar6 = FUN_0057be00(iVar3,uVar2,puVar5,param_2,0);
                if (iVar6 != 0) {
                  return iVar6;
                }
              }
              FUN_0057fc80();
              return 0;
            }
          }
        }
      }
    }
    else {
      if (iVar7 != 3) {
        return 0;
      }
      iVar3 = _strncmp(param_3,"\\nur\\",5);
      if (iVar3 != 0) goto LAB_00574662;
      iVar3 = FUN_00579860("\\userid\\");
      if (iVar3 != 0) {
        lVar4 = _atol((char *)&local_258);
        *(long *)(iVar6 + 0x1b8) = lVar4;
        iVar3 = FUN_00579860("\\profileid\\");
        if (iVar3 != 0) {
          lVar4 = _atol((char *)&local_258);
          *(long *)(iVar6 + 0x1bc) = lVar4;
          goto LAB_00574613;
        }
      }
    }
    FUN_00579c60(1);
    FUN_0057bd90(param_1,3);
    return 3;
  }
  iVar6 = _strncmp(param_3,"\\lc\\1",5);
  if ((iVar6 == 0) && (iVar6 = FUN_00579860("\\challenge\\"), iVar6 != 0)) {
    if (*(int *)(iVar3 + 0x304) != 0) {
      iVar6 = FUN_00574040(iVar3);
      if (iVar6 == 0) {
        *(undefined4 *)(param_2 + 0x14) = 3;
        return 0;
      }
      return iVar6;
    }
LAB_00574613:
    iVar6 = FUN_00573c60();
    if (iVar6 == 0) {
      *(undefined4 *)(param_2 + 0x14) = 2;
      return 0;
    }
    return iVar6;
  }
LAB_00574662:
  FUN_00579c60(1);
  FUN_0057bd90(param_1,3);
  return 3;
}

