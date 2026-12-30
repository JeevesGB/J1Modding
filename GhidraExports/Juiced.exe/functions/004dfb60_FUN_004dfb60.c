// FUN_004dfb60 at 004dfb60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_004dfb60(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  int *piVar8;
  undefined1 local_14 [16];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar2 = *(int *)(param_2 + 0x7c);
  iVar3 = *(int *)(param_2 + 0x88);
  if (iVar2 != *(int *)(param_1 + 0xc)) {
    *(int *)(param_1 + 0xc) = iVar2;
    piVar8 = *(int **)(param_2 + 0x5c);
    if (piVar8 != *(int **)(param_2 + 0x60)) {
      do {
        iVar4 = *piVar8;
        iVar5 = FUN_005ca650(iVar4 + 0x38,"SELECTION");
        if (iVar5 != 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(param_2 + 0x60));
    }
    FUN_0059c000("Selection%s",iVar2 + 0x38);
    FUN_005a9a30(param_2,local_14,0);
  }
  if (iVar3 == 5) {
    FUN_005a86c0("CLICK",0x3f800000);
    lVar6 = _atol((char *)(iVar2 + 0x38));
    *(int *)(param_1 + 0x14 + (lVar6 + -1) * 4) = 1 - *(int *)(param_1 + 0x14 + (lVar6 + -1) * 4);
    FUN_004e02f0(param_1);
  }
  else if (iVar3 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar2 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar7 = "CMSStatsMenu";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar7;
        pcVar7[iVar2 + -0x6f48e4] = cVar1;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
    }
  }
  return 1;
}

