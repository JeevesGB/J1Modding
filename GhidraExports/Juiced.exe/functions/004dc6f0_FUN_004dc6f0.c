// FUN_004dc6f0 at 004dc6f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004dc6f0(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int local_1c;
  int local_18;
  char acStack_14 [16];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  _DAT_0079d830 = _DAT_0079d830 + *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  iVar3 = *(int *)(param_2 + 0x88);
  if (1.0 < _DAT_0079d830) {
    _DAT_0079d830 = 0.0;
  }
  FUN_004b6030(*(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x5c),param_2);
  if (iVar3 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar3 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar3 + 0xbc) == 0) {
      *(undefined4 *)(iVar3 + 0xbc) = 1;
      pcVar2 = "CMSMainMenu";
      do {
        cVar1 = *pcVar2;
        pcVar2[iVar3 + -0x6efca4] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
  }
  else if (iVar3 == 6) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar3 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar3 + 0xbc) == 0) {
      pcVar2 = "CMSRespectHelp";
      *(undefined4 *)(iVar3 + 0xbc) = 1;
      do {
        cVar1 = *pcVar2;
        pcVar2[iVar3 + -0x6f4f18] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
  }
  local_1c = 1;
  local_18 = 0xc;
  piVar5 = (int *)(param_1 + 0x18);
  do {
    if (*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + local_18) + 0x2d8) != 0) {
      FUN_0059c000("meter%d",local_1c);
      iVar3 = FUN_005a9910(acStack_14);
      if (_DAT_0079d830 <= 0.75) {
        *(undefined4 *)(iVar3 + 0x58) = 0;
      }
      else {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
    }
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      FUN_0059c000("chall%d-%d",local_1c,iVar3);
      if ((acStack_14[0] != '\0') &&
         (piVar6 = *(int **)(param_2 + 0x5c), piVar6 != *(int **)(param_2 + 0x60))) {
        do {
          iVar7 = *piVar6;
          iVar4 = FUN_005cbe06(iVar7 + 0x38,acStack_14);
          if (iVar4 == 0) goto LAB_004dc8c6;
          piVar6 = piVar6 + 1;
        } while (piVar6 != *(int **)(param_2 + 0x60));
      }
      iVar7 = 0;
LAB_004dc8c6:
      if ((*piVar5 == 0) || (_DAT_0079d830 <= 0.75)) {
        *(undefined4 *)(iVar7 + 0x58) = 0;
      }
      else {
        *(undefined4 *)(iVar7 + 0x58) = 1;
      }
      piVar5 = piVar5 + 1;
    } while (iVar3 < 3);
    local_1c = local_1c + 1;
    local_18 = local_18 + 4;
    if (0x2b < local_18) {
      return 1;
    }
  } while( true );
}

