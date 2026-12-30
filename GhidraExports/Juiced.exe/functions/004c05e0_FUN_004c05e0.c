// FUN_004c05e0 at 004c05e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_004c05e0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  int local_34;
  
  iVar2 = *(int *)(param_2 + 0x88);
  FUN_004094b0();
  iVar4 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x34);
  FUN_005a9910("RaceMenu");
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0045baf0();
  }
  iVar5 = DAT_00727c20;
  if (*(int *)(param_1 + 0x14) == 1) {
    FUN_004bc6f0(param_2,(int)*(char *)(*(int *)(param_1 + 0x10) + 0xc),
                 (int)*(char *)(*(int *)(param_1 + 0x10) + 2));
    *(int *)(param_1 + 0x14) = 0;
    *(undefined4 *)(unaff_ESI + 0x18) = 1;
  }
  else if (*(int *)(param_1 + 0x18) == 0) {
    if (*(int *)(param_1 + 0x1c) != 1) {
      if (*(int *)(param_1 + 0x20) == 1) {
        *(undefined4 *)(*(int *)(DAT_00727c20 + 0x30) + 0x264) = 1;
        *(undefined4 *)(*(int *)(iVar5 + 4) + 0x614) = 0;
        *(undefined4 *)(*(int *)(iVar5 + 4) + 0x618) = 1;
        *(undefined4 *)(*(int *)(iVar5 + 4) + 0x61c) = 0;
        thunk_FUN_01059780();
        thunk_FUN_0106a410();
        FUN_004c0fa0(param_2);
      }
      if (iVar2 != 0xc) {
        iVar4 = FUN_005af7a0();
        if ((iVar2 == 5) && (iVar4 != 0)) {
          FUN_005a86c0("CLICK",0x3f800000);
          iVar2 = SUB_0075dc74;
          if ((*(int *)(iVar4 + 0x24) == 0x40000000) && (iVar5 = thunk_FUN_01059b40(), iVar5 != 0))
          {
            FUN_004094b0();
                    /* WARNING: Subroutine does not return */
            FUN_004093f0();
          }
          if (*(int *)(iVar4 + 0x24) == 0x40400000) {
            *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x80) + 0x30) + 0x264) = 1;
            *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x80) + 4) + 0x614) = 0;
            *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x80) + 4) + 0x618) = 0;
            *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x80) + 4) + 0x61c) = 1;
            iVar2 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar2 + 0xbc) == 0) {
              pcVar3 = "CMSGridWalk";
              *(undefined4 *)(iVar2 + 0xbc) = 1;
              do {
                cVar1 = *pcVar3;
                pcVar3[iVar2 + -0x6eea40] = cVar1;
                pcVar3 = pcVar3 + 1;
              } while (cVar1 != '\0');
            }
          }
        }
        if (local_34 != 0) {
          FUN_0059ade0();
        }
        return 1;
      }
      FUN_004094b0();
      iVar2 = *(int *)(param_1 + 0x10);
      if (((*(char *)(iVar2 + 5) == '\0') && (*(char *)(iVar2 + 3) == '\0')) &&
         (*(char *)(iVar2 + 2) == '\0')) {
        FUN_005a86c0("CLICK",0x3f800000);
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      FUN_005a86c0("CLICK",0x3f800000);
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    FUN_004a67b0();
    thunk_FUN_0040d9de();
    FUN_005a86c0("CLICK",0x3f800000);
    iVar2 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar3 = "CMSCalendar";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar2 + -0x6f3ee8] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
  }
  else {
    FUN_004a67b0();
    thunk_FUN_0040d9de();
    FUN_005a86c0("CLICK",0x3f800000);
    iVar2 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar3 = "CMSCalendar";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar2 + -0x6f3ee8] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
  }
  if (iVar4 != 0) {
    FUN_0059ade0();
  }
  return 1;
}

