// FUN_004c4200 at 004c4200

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_004c4200(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  
  FUN_005a5d80(param_2);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)*DAT_00727c40;
  iVar3 = FUN_005a9910("BHPVAL");
  if (iVar3 != 0) {
    FUN_0059c000(&DAT_006ee9c4,(int)ROUND((float)DAT_00727c40[0x22]));
    FUN_0049a580();
    iVar3 = *(int *)(iVar3 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
  }
  iVar3 = FUN_005a9910("CARVAL");
  if (iVar3 != 0) {
    FUN_0049a580();
    iVar3 = *(int *)(iVar3 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
  }
  iVar3 = FUN_005a9910("CLASSVAL");
  if (iVar3 != 0) {
    iVar4 = FUN_0048e640();
    FUN_0059c000(&DAT_006ee9c4,iVar4 + 1);
    FUN_0049a580();
    iVar3 = *(int *)(iVar3 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
  }
  iVar3 = FUN_005a9910("Spent");
  if (iVar3 != 0) {
    if ((float)DAT_00727c40[0x2a] <= 0.0) {
      FUN_005b2390();
      iVar3 = *(int *)(iVar3 + 0x108);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
        goto LAB_004c4405;
      }
    }
    else {
      FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
      FUN_0049a580();
      iVar3 = *(int *)(iVar3 + 0x108);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
LAB_004c4405:
        *(undefined4 *)(iVar3 + 0x18) = 1;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
      }
    }
  }
  iVar3 = FUN_005a9910("Winnings");
  if (iVar3 != 0) {
    if ((float)DAT_00727c40[0x2b] <= 0.0) {
      FUN_005b2390();
      iVar3 = *(int *)(iVar3 + 0x108);
      if (iVar3 == 0) goto LAB_004c44d7;
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    }
    else {
      FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
      FUN_0049a580();
      iVar3 = *(int *)(iVar3 + 0x108);
      if (iVar3 == 0) goto LAB_004c44d7;
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    }
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
LAB_004c44d7:
  iVar3 = FUN_005a9910("Value");
  if (iVar3 != 0) {
    uVar2 = *(undefined4 *)(SUB_0075dc74 + 0x80);
    FUN_0048d6a0();
    FUN_004a39d0(uVar2);
    FUN_0049a580();
    iVar3 = *(int *)(iVar3 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
  }
  FUN_004c4850(param_1,param_2);
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar3 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar3 + 0xbc) == 0) {
      pcVar5 = "car_StatsLogos";
      *(undefined4 *)(iVar3 + 0xbc) = 8;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar3 + -0x6f4274] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
    piVar6 = *(int **)(param_2 + 0x5c);
    if (piVar6 != *(int **)(param_2 + 0x60)) {
      do {
        iVar3 = *piVar6;
        iVar4 = FUN_005cbe06(iVar3 + 0x38,"Logo_But");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(param_2 + 0x60));
    }
    piVar6 = *(int **)(param_2 + 0x5c);
    if (piVar6 != *(int **)(param_2 + 0x60)) {
      do {
        iVar3 = *piVar6;
        iVar4 = FUN_005cbe06(iVar3 + 0x38,"Logo_Text");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(param_2 + 0x60));
    }
    DAT_00727c44 = 1;
    return 1;
  }
  FUN_005a9a30(param_2,"Logo_But",0);
  FUN_005a9a30(param_2,"Logo_Text",0);
  DAT_00727c44 = 0;
  return 1;
}

