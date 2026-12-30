// FUN_004c5190 at 004c5190

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004c5190(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined1 auVar11 [4];
  char *pcVar12;
  undefined1 local_48 [4];
  char local_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_1);
  auVar11 = *(undefined1 (*) [4])(SUB_0075dc74 + 0x58);
  param_1 = 0;
  do {
    local_48 = auVar11;
    switch(param_1) {
    case 1:
      iVar3 = FUN_005a9910("Logo3");
      pcVar12 = "Stock3";
      break;
    case 2:
      iVar3 = FUN_005a9910("Logo7");
      pcVar12 = "Stock7";
      break;
    case 3:
      iVar3 = FUN_005a9910("Logo6");
      pcVar12 = "Stock6";
      break;
    case 4:
    case 7:
    case 9:
      goto switchD_004c51cb_caseD_4;
    case 5:
      iVar3 = FUN_005a9910("Logo4");
      pcVar12 = "Stock4";
      break;
    case 6:
      iVar3 = FUN_005a9910("Logo5");
      pcVar12 = "Stock5";
      break;
    case 8:
      iVar3 = FUN_005a9910("Logo1");
      pcVar12 = "Stock1";
      break;
    default:
      iVar3 = FUN_005a9910("Logo2");
      pcVar12 = "Stock2";
    }
    iVar4 = FUN_005a9910(pcVar12);
    if (*(char *)(DAT_00727c40 + 0xe + param_1) == -1) {
      *(undefined4 *)(iVar3 + 0x58) = 1;
      *(undefined4 *)(iVar4 + 0x58) = 0;
    }
    else {
      FUN_0059c000(&DAT_006ef95c);
      piVar2 = *(int **)auVar11;
      iVar6 = (int)*(char *)(DAT_00727c40 + 0xe + param_1);
      if (iVar6 < *(int *)((int)auVar11 + 4) - (int)piVar2 >> 2) {
        cVar1 = *(char *)(piVar2[iVar6] + 0x2a);
      }
      else {
        cVar1 = *(char *)(*piVar2 + 0x2a);
      }
      pcVar12 = s_DBILSTEIN_00716967 + cVar1 * 0x44 + 1;
      pcVar5 = pcVar12;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar9 = local_48 + 3;
      do {
        pcVar8 = pcVar9 + 1;
        pcVar9 = pcVar9 + 1;
      } while (*pcVar8 != '\0');
      pcVar8 = pcVar12;
      for (uVar7 = (uint)((int)pcVar5 - (int)pcVar12) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar7 = (int)pcVar5 - (int)pcVar12 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      puVar10 = (undefined4 *)(local_48 + 3);
      do {
        pcVar12 = (char *)((int)puVar10 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      } while (*pcVar12 != '\0');
      *puVar10 = &DAT_006e6f5f;
      FUN_005b2d00(iVar3);
      *(undefined4 *)(iVar3 + 0x58) = 0;
      *(undefined4 *)(iVar4 + 0x58) = 1;
      auVar11 = local_48;
    }
switchD_004c51cb_caseD_4:
    param_1 = param_1 + 1;
    auVar11 = (undefined1  [4])((int)auVar11 + 0x18);
    if (9 < param_1) {
      return 1;
    }
  } while( true );
}

