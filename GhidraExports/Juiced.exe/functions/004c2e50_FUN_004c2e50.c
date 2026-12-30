// FUN_004c2e50 at 004c2e50

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004c2e50(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float10 fVar9;
  
  iVar7 = *(int *)(param_2 + 0x88);
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00459d90();
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0042e480(1.0 - *(float *)(*(int *)(param_1 + 0x20) + 0x4c));
  }
  iVar3 = FUN_005a9910("carmenu");
  iVar4 = FUN_005af7a0();
  if (((*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) & 0xfffffffcU) == 0) &&
     (*(int *)(param_1 + 0x20) != 0)) {
    FUN_0045ad40();
  }
  if (iVar4 != 0) {
    if (*(float *)(iVar4 + 0x24) != (float)*(int *)(param_1 + 0xc)) {
      iVar3 = FUN_005c9ea0();
      piVar8 = DAT_0075dca0;
      *(int *)(param_1 + 0xc) = iVar3;
      if (*piVar8 == 1) {
        iVar6 = piVar8[0x13ec];
      }
      else {
        iVar3 = piVar8[iVar3 * 0x10 + 5];
        iVar6 = piVar8[0x9f6];
      }
      FUN_00459f30(*(undefined4 *)(param_1 + 0x20),iVar6,iVar3,0x4028f5c3,0x3f800000,1);
      if (((*DAT_0075dca0 == 0) && (*(int *)(param_1 + 0x10) != 0)) &&
         (iVar3 = *(int *)(param_1 + 0x14), iVar3 != 0)) {
        if (DAT_0075dca0[(int)ROUND(*(float *)(iVar4 + 0x24)) * 0x10 + 0xe] == 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
          *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x58) = 1;
          *(undefined4 *)(param_1 + 0x18) = 0;
        }
        else {
          *(undefined4 *)(iVar3 + 0x58) = 0;
          *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x58) = 0;
          *(undefined4 *)(param_1 + 0x18) = 1;
        }
      }
    }
    if ((*(int *)(*(int *)(param_1 + 0x20) + 0x40) == 0) &&
       (*(int *)(*(int *)(param_1 + 0x20) + 0x3c) == 0)) {
      FUN_004b4810(DAT_0075dca0);
      iVar3 = FUN_005a9910("state");
      *(undefined4 *)(iVar3 + 0x58) = 0;
      iVar3 = FUN_005a9910("condition");
      *(undefined4 *)(iVar3 + 0x58) = 0;
      iVar3 = FUN_005a9910(&PTR_DAT_006f3e00);
      *(undefined4 *)(iVar3 + 0x58) = 0;
      iVar3 = FUN_005a9910("value");
      *(undefined4 *)(iVar3 + 0x58) = 0;
      iVar3 = FUN_005a9910("class");
      *(undefined4 *)(iVar3 + 0x58) = 0;
      iVar3 = FUN_005a9910("drive");
      *(undefined4 *)(iVar3 + 0x58) = 0;
    }
    else {
      iVar3 = FUN_005a9910("state");
      *(undefined4 *)(iVar3 + 0x58) = 1;
      iVar3 = FUN_005a9910("condition");
      *(undefined4 *)(iVar3 + 0x58) = 1;
      iVar3 = FUN_005a9910(&PTR_DAT_006f3e00);
      *(undefined4 *)(iVar3 + 0x58) = 1;
      iVar3 = FUN_005a9910("value");
      *(undefined4 *)(iVar3 + 0x58) = 1;
      iVar3 = FUN_005a9910("class");
      *(undefined4 *)(iVar3 + 0x58) = 1;
      iVar3 = FUN_005a9910("drive");
      *(undefined4 *)(iVar3 + 0x58) = 1;
    }
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    if (iVar7 == 0xc) {
      FUN_005a86c0("CLICK",0x3f800000);
      thunk_FUN_01063cb0(DAT_0075dca0);
      iVar3 = *(int *)(DAT_00727c20 + 4);
      if (*(int *)(iVar3 + 0x4e4) != *(int *)(iVar3 + 0xc)) {
        *(undefined4 *)(iVar3 + 0x4e4) = *(undefined4 *)(iVar3 + 0xc);
        iVar3 = (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x24))();
        if ((iVar3 != 0) && (iVar3 = *(int *)(param_2 + 0x40), *(int *)(iVar3 + 0xbc) == 0)) {
          pcVar5 = "autosave";
          *(undefined4 *)(iVar3 + 0xbc) = 5;
          do {
            cVar1 = *pcVar5;
            pcVar5[iVar3 + -0x6ee92c] = cVar1;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
        }
      }
      *(undefined4 *)(param_1 + 0x30) = 1;
      iVar3 = SUB_0075dc74;
      piVar8 = DAT_0075dca0;
    }
    else {
      iVar3 = SUB_0075dc74;
      piVar8 = DAT_0075dca0;
      if (iVar7 == 5) {
        if (iVar4 == 0) {
          FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
          iVar3 = SUB_0075dc74;
          piVar8 = DAT_0075dca0;
        }
        else {
          FUN_005a86c0("CLICK",0x3f800000);
          iVar6 = FUN_004b4fb0(DAT_0075dca0);
          piVar8 = DAT_0075dca0;
          iVar3 = SUB_0075dc74;
          if (iVar6 != 0) {
            DAT_0075dca0[3] = 0;
            iVar3 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar3 + 0xbc) == 0) {
              pcVar5 = "garageload";
              *(undefined4 *)(iVar3 + 0xbc) = 1;
              do {
                cVar1 = *pcVar5;
                pcVar5[iVar3 + -0x6efc2c] = cVar1;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
            }
            iVar3 = SUB_0075dc74;
            *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0xa4) = 0;
          }
        }
      }
    }
    if (*(int *)(param_1 + 0x1c) == 1) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      iVar6 = *(int *)(*(int *)(iVar3 + 0x80) + 4);
      fVar9 = (float10)FUN_0048e820();
      piVar2 = *(int **)(*(int *)(iVar3 + 0x80) + 0x58);
      iVar3 = (int)ROUND(-fVar9);
      if (iVar3 < 1) {
        *piVar2 = *piVar2 - iVar3;
      }
      else {
        piVar2[1] = piVar2[1] + iVar3;
      }
      piVar2 = (int *)(iVar6 + 0xc);
      *piVar2 = *piVar2 + iVar3;
      if (*piVar2 < 0) {
        *(undefined4 *)(iVar6 + 0xc) = 0;
      }
      fVar9 = (float10)FUN_0048e820();
      FUN_0048eed0((float)fVar9);
      FUN_0048e780();
      *piVar8 = 0;
      piVar8[0x9f5] = 0;
      piVar8[2] = 0;
      piVar8[0x9f7] = 0;
      FUN_004b4380();
      piVar8[0x9f6] = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
      FUN_004b45c0(piVar8);
      thunk_FUN_010680c0();
      piVar8 = DAT_0075dca0;
      *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    }
    if (iVar7 == 7) {
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_005a86c0("CLICK",0x3f800000);
        iVar7 = *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0xc);
        fVar9 = (float10)FUN_0048e820();
        if (fVar9 <= (float10)iVar7) {
          FUN_004094b0();
                    /* WARNING: Subroutine does not return */
          FUN_004093f0();
        }
        FUN_00429e20();
        FUN_005a7f40(0);
      }
    }
    else if ((iVar7 == 6) && (*piVar8 == 0)) {
      if ((iVar4 == 0) ||
         ((*(int *)(param_1 + 0x20) == 0 || (iVar7 = thunk_FUN_01068520(), iVar7 != 0)))) {
        FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
      }
      else {
        FUN_005a86c0("CLICK",0x3f800000);
        _DAT_00720f20 = 1;
        DAT_00727c40 = FUN_004b53b0();
        iVar7 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar7 + 0xbc) == 0) {
          pcVar5 = "car_stats2purple";
          *(undefined4 *)(iVar7 + 0xbc) = 5;
          do {
            cVar1 = *pcVar5;
            pcVar5[iVar7 + -0x6eea7c] = cVar1;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
        }
      }
    }
    return 1;
  }
  iVar7 = *(int *)(param_2 + 0x40);
  if (*(int *)(iVar7 + 0xbc) == 0) {
    pcVar5 = (char *)(iVar7 + 0xc0);
    *(undefined4 *)(iVar7 + 0xbc) = 1;
    iVar7 = (int)"CMSMainMenu" - (int)pcVar5;
    do {
      cVar1 = pcVar5[iVar7];
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
  }
  return 1;
}

