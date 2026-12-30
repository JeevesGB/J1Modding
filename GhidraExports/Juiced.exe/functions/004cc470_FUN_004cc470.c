// FUN_004cc470 at 004cc470

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_004cc470(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined2 *puStack_3c;
  undefined2 *puStack_38;
  
  iVar2 = *(int *)(param_2 + 0x88);
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0045baf0();
  }
  FUN_005a9910(&DAT_006ee37c);
  iVar4 = FUN_005af7a0();
  if (*(int *)(param_1 + 0xc) == 1) {
    iVar2 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar5 = "CMSMainMenu";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar2 + -0x6efca4] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
    return 1;
  }
  if (iVar2 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    FUN_004094b0();
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  if (((iVar2 == 5) && (DAT_00727c50 < 1)) && (*(int *)(iVar4 + 0x24) == 0x3f800000)) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar3 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar3 + 0xbc) == 0) {
      pcVar5 = "CMSHostMeetingSetupRace";
      *(undefined4 *)(iVar3 + 0xbc) = 1;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar3 + -0x6f47c0] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
  }
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_004cd660(param_2);
  }
  if ((iVar2 == 5) && (*(int *)(iVar4 + 0x24) == 0x40000000)) {
    FUN_005a86c0("CLICK",0x3f800000);
    if (DAT_0075df50 == 0) {
      if (0 < DAT_00727c50) {
        FUN_004094b0();
        *(undefined4 *)(PTR_PTR_00718068 + 0x38) = 1;
        if (puStack_3c != puStack_38) {
          *puStack_3c = 0;
        }
        FUN_0042e410();
        FUN_004a39d0(DAT_00727c20);
        FUN_0040abc0();
        FUN_0040abc0();
        FUN_0042e410();
        FUN_00429e20();
        FUN_005a7f40(1);
        if (puStack_3c == (undefined2 *)0x0) {
          return 1;
        }
        FUN_0059ade0();
        return 1;
      }
      DAT_0075df50 = 3;
      FUN_00429e20();
    }
    else {
      FUN_00429e20();
    }
    FUN_005a7f40(0);
  }
  return 1;
}

