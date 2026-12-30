// FUN_00439410 at 00439410

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_00439410(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  bool bVar8;
  int iStack_4c;
  
  FUN_005a5d80(param_2);
  iVar2 = SUB_0075dc74;
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar2 = *(int *)(iVar2 + 0x58);
  thunk_FUN_0105fa60();
  iVar5 = DAT_0075dcdc;
  bVar8 = DAT_00714c30 == -1;
  *(int *)(param_1 + 0x20) = (int)*(char *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x12);
  if (bVar8) {
    piVar7 = *(int **)(param_2 + 0x5c);
    if (piVar7 == *(int **)(param_2 + 0x60)) goto LAB_004394c0;
    do {
      iVar5 = *piVar7;
      iVar3 = FUN_005ca650(iVar5 + 0x38,"DATA_");
      if (iVar3 != 0) {
        *(undefined4 *)(iVar5 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  else {
    FUN_005a9aa0(param_2,"DATA_",0);
  }
  iVar5 = DAT_0075dcdc;
  if (DAT_00714c30 != -1) {
    iVar5 = *(int *)(DAT_00766d30 + 0x34);
    if (iVar5 == 0) {
      *(undefined4 *)(DAT_00766d30 + 0x58) = 1;
    }
    else if (*(int *)(iVar5 + 8) == 0) {
      *(undefined4 *)(iVar5 + 8) = 1;
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar5 + 0x24) = 0;
      *(undefined4 *)(iVar5 + 0x18) = 0;
    }
    if (DAT_00766d38 != 0) {
      iVar5 = *(int *)(DAT_00766d38 + 0x34);
      if (iVar5 == 0) {
        *(undefined4 *)(DAT_00766d38 + 0x58) = 1;
      }
      else if (*(int *)(iVar5 + 8) == 0) {
        *(undefined4 *)(iVar5 + 8) = 1;
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 0xc);
        *(undefined4 *)(iVar5 + 0x24) = 0;
        *(undefined4 *)(iVar5 + 0x18) = 0;
      }
    }
    iVar5 = FUN_005a9910(&DAT_006eec5c);
    if (iVar5 != 0) {
      *(int *)(param_1 + 0x18) = iVar5;
      FUN_005aeb60();
      FUN_005af510(0);
      iStack_4c = 0;
      iVar5 = thunk_FUN_0105da10(iVar2,DAT_00714c30);
      if (0 < iVar5) {
        do {
          if ((((-1 < iStack_4c) &&
               (iStack_4c < *(int *)(iVar2 + 0x108) - *(int *)(iVar2 + 0x104) >> 2)) &&
              (iVar5 = *(int *)(*(int *)(iVar2 + 0x104) + iStack_4c * 4), iVar5 != 0)) &&
             (*(int *)(param_1 + 0x20) != (int)*(short *)(iVar5 + 0x24))) {
            FUN_005af0f0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(iVar5 + 0x14),0,0,
                         (float)iStack_4c,*(undefined4 *)(iVar5 + 0x10),L"Select Wheel Type",
                         0xffffffff);
          }
          iStack_4c = iStack_4c + 1;
          iVar5 = thunk_FUN_0105da10(iVar2,DAT_00714c30);
        } while (iStack_4c < iVar5);
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    uVar6 = FUN_005a9910("data_name");
    *(undefined4 *)(param_1 + 0x10) = uVar6;
    uVar6 = FUN_005a9910("data_ize");
    *(undefined4 *)(param_1 + 0x14) = uVar6;
    uVar6 = FUN_005a9910("data_suppLogo");
    *(undefined4 *)(param_1 + 0xc) = uVar6;
    thunk_FUN_01066610(&DAT_00766d28);
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0059c000("UI_%s_ON",s_DBILSTEIN_00716967 + DAT_00714c30 * 0x44 + 1);
      FUN_005b2d00(*(undefined4 *)(param_1 + 0xc));
    }
    iVar2 = DAT_00766d30;
    if (*(int *)(DAT_00766d30 + 0x34) == 0) {
      *(undefined4 *)(DAT_00766d30 + 0x58) = 0;
    }
    else {
      iVar5 = *(int *)(DAT_00766d30 + 0x34);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 0xc);
        *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar5 + 0x14);
        *(undefined4 *)(iVar5 + 0x24) = 0;
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        *(undefined4 *)(iVar5 + 8) = 0;
        *(undefined4 *)(iVar2 + 0x58) = 0;
      }
    }
    iVar2 = DAT_00766d38;
    if (DAT_00766d38 == 0) {
      return 1;
    }
    if (*(int *)(DAT_00766d38 + 0x34) == 0) {
      *(undefined4 *)(DAT_00766d38 + 0x58) = 0;
      return 1;
    }
    iVar5 = *(int *)(DAT_00766d38 + 0x34);
    if (iVar5 == 0) {
      return 1;
    }
    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar5 + 0x14);
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(undefined4 *)(iVar5 + 8) = 0;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    return 1;
  }
LAB_004394c0:
  thunk_FUN_0105b600();
  iVar2 = *(int *)(param_2 + 0x40);
  if (*(int *)(iVar2 + 0xbc) == 0) {
    pcVar4 = "buymod";
    *(undefined4 *)(iVar2 + 0xbc) = 5;
    do {
      cVar1 = *pcVar4;
      pcVar4[iVar2 + -0x6efadc] = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  FUN_0048b4c0(iVar5,0);
  FUN_0045faf0();
  return 1;
}

