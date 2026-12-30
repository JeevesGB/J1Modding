// FUN_004d8a10 at 004d8a10

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_004d8a10(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined2 *puStack_40;
  undefined2 *puStack_3c;
  int iStack_30;
  int local_2c;
  undefined4 *puStack_28;
  char acStack_24 [32];
  undefined4 local_4;
  
  iVar3 = (int)param_2;
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_2);
  iVar7 = *(int *)(DAT_00727c20 + 4);
  local_2c = iVar7;
  iVar4 = FUN_004a6420();
  iStack_30 = iVar4 + 0x1c + *(char *)(iVar4 + 0x55) * 0x38;
  FUN_004094b0();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  thunk_FUN_010680c0();
  iVar4 = SUB_0075dc74;
  if (((*(int *)(iVar7 + 0x510) == 1) || (*(int *)(iStack_30 + 4) == 2)) ||
     (*(int *)(iStack_30 + 4) == 0)) {
    *(undefined4 *)(iVar7 + 0x5f4) = 0;
    *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x80) + 4) + 0x614) = 1;
    iVar7 = *(int *)((int)param_2 + 0x40);
    if (*(int *)(iVar7 + 0xbc) == 0) {
      *(undefined4 *)(iVar7 + 0xbc) = 1;
      pcVar6 = "CMSRaceSetup";
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar7 + -0x6f3e7c] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    if (puStack_40 != (undefined2 *)0x0) {
      FUN_0059ade0();
    }
    return 1;
  }
  FUN_005a9910("back_text");
  FUN_005b15a0();
  iVar4 = 1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  iVar7 = 4;
  do {
    FUN_0059c000("driver%dvalue",iVar4);
    iVar5 = FUN_005a98c0(acStack_24);
    *(undefined4 *)(iVar5 + 0x58) = 1;
    FUN_0059c000("selection%d",iVar4);
    iVar5 = FUN_005a9910(acStack_24);
    *(undefined4 *)(iVar5 + 0x58) = 1;
    FUN_0059c000("border%d",iVar4);
    iVar5 = FUN_005a9910(acStack_24);
    *(undefined4 *)(iVar5 + 0x58) = 1;
    FUN_0059c000("crewpic%d",iVar4);
    iVar5 = FUN_005a9910(acStack_24);
    *(undefined4 *)(iVar5 + 0x58) = 1;
    FUN_0059c000("driver%d",iVar4);
    iVar5 = FUN_005a9910(acStack_24);
    iVar4 = iVar4 + 1;
    iVar7 = iVar7 + -1;
    *(undefined4 *)(iVar5 + 0x58) = 1;
  } while (iVar7 != 0);
  if (0 < *(int *)(local_2c + 0x510)) {
    param_2 = (int *)(local_2c + 0x500);
    iVar7 = 1;
    do {
      puStack_28 = (undefined4 *)*param_2;
      if (puStack_40 != puStack_3c) {
        *puStack_40 = 0;
        puStack_3c = puStack_40;
      }
      pcVar6 = (char *)(puStack_28 + 0x12);
      iVar4 = -(int)pcVar6;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)(acStack_24 + iVar4)] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_0040abc0();
      FUN_0059c000("driver%dvalue",iVar7);
      if ((acStack_24[0] != '\0') &&
         (piVar8 = *(int **)(iVar3 + 0x5c), piVar8 != *(int **)(iVar3 + 0x60))) {
        do {
          iVar4 = *piVar8;
          iVar5 = FUN_005cbe06(iVar4 + 0x38,acStack_24);
          if (iVar5 == 0) goto LAB_004d8c35;
          piVar8 = piVar8 + 1;
        } while (piVar8 != *(int **)(iVar3 + 0x60));
      }
      iVar4 = 0;
LAB_004d8c35:
      *(undefined4 *)(iVar4 + 0x58) = 0;
      FUN_005b2390();
      iVar4 = *(int *)(iVar4 + 0x108);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
        *(undefined4 *)(iVar4 + 0x18) = 1;
        *(undefined4 *)(iVar4 + 0x1c) = 0;
        *(undefined4 *)(iVar4 + 0x20) = 0;
        *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
      }
      FUN_0059c000("border%d",iVar7);
      if ((acStack_24[0] != '\0') &&
         (piVar8 = *(int **)(iVar3 + 0x5c), piVar8 != *(int **)(iVar3 + 0x60))) {
        do {
          iVar4 = *piVar8;
          iVar5 = FUN_005cbe06(iVar4 + 0x38,acStack_24);
          if (iVar5 == 0) goto LAB_004d8cb1;
          piVar8 = piVar8 + 1;
        } while (piVar8 != *(int **)(iVar3 + 0x60));
      }
      iVar4 = 0;
LAB_004d8cb1:
      *(undefined4 *)(iVar4 + 0x58) = 0;
      FUN_0059c000("crewpic%d",iVar7);
      if ((acStack_24[0] != '\0') &&
         (piVar8 = *(int **)(iVar3 + 0x5c), piVar8 != *(int **)(iVar3 + 0x60))) {
        do {
          iVar4 = *piVar8;
          iVar5 = FUN_005cbe06(iVar4 + 0x38,acStack_24);
          if (iVar5 == 0) goto LAB_004d8d05;
          piVar8 = piVar8 + 1;
        } while (piVar8 != *(int **)(iVar3 + 0x60));
      }
      iVar4 = 0;
LAB_004d8d05:
      FUN_0059c000("ui_crewmember_%02d",*puStack_28);
      FUN_005b2d00(iVar4);
      param_2 = param_2 + 1;
      *(undefined4 *)(iVar4 + 0x58) = 0;
      bVar2 = iVar7 < *(int *)(local_2c + 0x510);
      iVar7 = iVar7 + 1;
    } while (bVar2);
  }
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  piVar8 = *(int **)(iVar3 + 0x5c);
  if (piVar8 != *(int **)(iVar3 + 0x60)) {
    do {
      iVar7 = *piVar8;
      iVar4 = FUN_005cbe06(iVar7 + 0x38,&DAT_006ee7e8);
      if (iVar4 == 0) goto LAB_004d8d91;
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(iVar3 + 0x60));
  }
  iVar7 = 0;
LAB_004d8d91:
  if ((undefined2 **)(&DAT_00760950 + *(char *)(iStack_30 + 0x17) * 4) != &puStack_40) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  FUN_005b2390();
  iVar7 = *(int *)(iVar7 + 0x108);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
    *(undefined4 *)(iVar7 + 0x18) = 1;
    *(undefined4 *)(iVar7 + 0x1c) = 0;
    *(undefined4 *)(iVar7 + 0x20) = 0;
    *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
  }
  piVar8 = *(int **)(iVar3 + 0x5c);
  if (piVar8 != *(int **)(iVar3 + 0x60)) {
    do {
      iVar7 = FUN_005cbe06(*piVar8 + 0x38,"Choose");
      if (iVar7 == 0) break;
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(iVar3 + 0x60));
  }
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

