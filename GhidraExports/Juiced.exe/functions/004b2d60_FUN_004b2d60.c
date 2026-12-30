// FUN_004b2d60 at 004b2d60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b2d60(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  undefined8 uVar9;
  int iStack_68;
  undefined2 *local_64;
  undefined2 *puStack_60;
  undefined4 auStack_54 [20];
  undefined4 local_4;
  
  iVar6 = param_2;
  local_4 = DAT_0070374c;
  FUN_004094b0();
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x74);
  FUN_005a9a30(param_3,"EventFee",0);
  FUN_005a9a30(param_3,"FlyerClass",0);
  FUN_005a9a30(param_3,"FlyerBHP",0);
  piVar7 = *(int **)(param_3 + 0x5c);
  if (piVar7 != *(int **)(param_3 + 0x60)) {
    do {
      iVar4 = *piVar7;
      iVar2 = FUN_005cbe06(iVar4 + 0x38,"EventPlayerFee");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_3 + 0x60));
  }
  piVar7 = *(int **)(param_3 + 0x5c);
  if (piVar7 != *(int **)(param_3 + 0x60)) {
    do {
      iVar4 = *piVar7;
      iVar2 = FUN_005cbe06(iVar4 + 0x38,"FlyerPlayerClass");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_3 + 0x60));
  }
  piVar7 = *(int **)(param_3 + 0x5c);
  if (piVar7 != *(int **)(param_3 + 0x60)) {
    do {
      iVar4 = *piVar7;
      iVar2 = FUN_005cbe06(iVar4 + 0x38,"FlyerPlayerLogo");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_3 + 0x60));
  }
  FUN_005a9910();
  switch(*(undefined1 *)(param_2 + 0xc)) {
  case 1:
    FUN_005b2d00();
    break;
  case 2:
    FUN_005b2d00();
    break;
  case 3:
    FUN_005b2d00();
    break;
  case 4:
    FUN_005b2d00();
    break;
  case 5:
    FUN_005b2d00();
    break;
  case 6:
    FUN_005b2d00();
    break;
  case 7:
    FUN_005b2d00();
    break;
  case 8:
    FUN_005b2d00();
    break;
  default:
    FUN_004b3e50();
  }
  if (*(int *)(param_2 + 0x70) == 0) {
    piVar7 = *(int **)(param_3 + 0x5c);
    if (piVar7 != *(int **)(param_3 + 0x60)) {
      do {
        iVar4 = *piVar7;
        iVar2 = FUN_005cbe06(iVar4 + 0x38,"FlyerSponsor");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 != *(int **)(param_3 + 0x60));
    }
    piVar7 = *(int **)(param_3 + 0x5c);
    if (piVar7 != *(int **)(param_3 + 0x60)) {
      do {
        iVar4 = *piVar7;
        iVar2 = FUN_005cbe06(iVar4 + 0x38,"FlyerMod");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 != *(int **)(param_3 + 0x60));
    }
  }
  else {
    uVar3 = FUN_005a9910();
    FUN_005b2d00();
    iVar4 = FUN_005a9910("FlyerMod");
    switch(*(undefined4 *)(param_2 + 0x74)) {
    case 1:
      uVar9 = CONCAT44(uVar3,"ui_part_backbox");
      break;
    case 2:
      uVar9 = CONCAT44(uVar3,"ui_part_nitro");
      break;
    case 3:
      uVar9 = CONCAT44(uVar3,"ui_part_turbo");
      break;
    case 4:
    case 7:
    case 9:
      uVar9 = CONCAT44(uVar3,"ui_part_");
      break;
    case 5:
      uVar9 = CONCAT44(uVar3,"ui_part_brakes");
      break;
    case 6:
      uVar9 = CONCAT44(uVar3,"ui_part_tyres");
      break;
    case 8:
      uVar9 = CONCAT44(uVar3,"ui_part_airfilter");
      break;
    default:
      uVar9 = CONCAT44(uVar3,"ui_part_suspension");
    }
    FUN_0059c000(uVar9);
    FUN_005b2d00(iVar4);
    *(undefined4 *)(iVar4 + 0x58) = 0;
    FUN_005a9a30(param_3,"FlyerSponsor",0);
  }
  piVar7 = *(int **)(param_3 + 0x5c);
  if (piVar7 != *(int **)(param_3 + 0x60)) {
    do {
      iVar4 = *piVar7;
      iVar2 = FUN_005cbe06(iVar4 + 0x38,"FlyerCarMake");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_3 + 0x60));
  }
  piVar7 = *(int **)(param_3 + 0x5c);
  if (piVar7 != *(int **)(param_3 + 0x60)) {
    do {
      iVar4 = *piVar7;
      iVar2 = FUN_005cbe06(iVar4 + 0x38,"FlyerCarModel");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_3 + 0x60));
  }
  piVar7 = *(int **)(param_3 + 0x5c);
  if (piVar7 != *(int **)(param_3 + 0x60)) {
    do {
      iVar4 = *piVar7;
      iVar2 = FUN_005cbe06(iVar4 + 0x38,"FlyerCarTerritory");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_3 + 0x60));
  }
  piVar7 = *(int **)(param_3 + 0x5c);
  if (piVar7 != *(int **)(param_3 + 0x60)) {
    do {
      iVar4 = *piVar7;
      iVar2 = FUN_005cbe06(iVar4 + 0x38,"FlyerSpecial");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_3 + 0x60));
  }
  piVar7 = *(int **)(param_3 + 0x5c);
  if (piVar7 != *(int **)(param_3 + 0x60)) {
    do {
      iVar4 = *piVar7;
      iVar2 = FUN_005cbe06(iVar4 + 0x38,"FlyerSpecial2");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_3 + 0x60));
  }
  piVar7 = *(int **)(param_3 + 0x5c);
  if (piVar7 != *(int **)(param_3 + 0x60)) {
    do {
      iVar4 = *piVar7;
      iVar2 = FUN_005cbe06(iVar4 + 0x38,"FlyerProt");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_3 + 0x60));
  }
  if (*(char *)(param_2 + 3) != '\0') {
    FUN_005a9910();
    FUN_005b2d00();
    iVar2 = FUN_005a9910("FlyerProt");
    FUN_005b2390();
    iVar4 = *(int *)(iVar2 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar2 + 0x58) = 0;
    thunk_FUN_0106a8f0();
  }
  if ((*(int *)(param_2 + 0x60) != 0) && (*(char *)(param_2 + 0xc) != '\0')) {
    uVar3 = FUN_005a9910();
    FUN_005b2d00();
    uVar5 = FUN_005a9910("FlyerCarTerritory");
    FUN_005a9a30(param_3,"FlyerCarTerritory",0);
    iVar4 = *(int *)(param_2 + 0x60);
    if (iVar4 == 2) {
      uVar9 = CONCAT44(uVar3,"ui_flag_usa");
    }
    else if (iVar4 == 3) {
      uVar9 = CONCAT44(uVar3,"ui_flag_euro");
    }
    else if (iVar4 == 4) {
      uVar9 = CONCAT44(uVar3,"ui_flag_oz");
    }
    else {
      uVar9 = CONCAT44(uVar3,"ui_flag_japan");
    }
    FUN_0059c000(uVar9);
    FUN_005b2d00(uVar5);
  }
  if ((*(int *)(param_2 + 100) != 0) && (*(char *)(param_2 + 0xc) != '\0')) {
    iStack_68 = *(int *)(SUB_0075dc74 + 0x54);
    FUN_005a9910();
    FUN_005b2d00();
    uVar3 = FUN_005a9910("FlyerCarMake");
    FUN_005a9a30(param_3,"FlyerCarMake",0);
    FUN_0048cb80();
    FUN_005b2d00(uVar3);
  }
  if ((*(int *)(param_2 + 0x68) != 0) && (*(char *)(param_2 + 0xc) != '\0')) {
    FUN_004094b0();
    FUN_005a9910();
    FUN_005b2d00();
    iVar6 = FUN_005a9910("FlyerSpecial2");
    *(undefined4 *)(iVar6 + 0x128) = 1;
    thunk_FUN_0106a8f0();
    FUN_005a9a30(param_3,"FlyerSpecial2",0);
    iVar6 = FUN_0048c930();
    if (&DAT_0075f580 + iVar6 * 4 == auStack_54) {
      FUN_0040d0b8();
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  piVar7 = *(int **)(param_3 + 0x5c);
  if (piVar7 != *(int **)(param_3 + 0x60)) {
    do {
      iVar4 = *piVar7;
      iVar2 = FUN_005cbe06(iVar4 + 0x38,"FlyerNoEntry");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_3 + 0x60));
  }
  piVar7 = *(int **)(param_3 + 0x5c);
  if (piVar7 != *(int **)(param_3 + 0x60)) {
    do {
      iVar4 = *piVar7;
      iVar2 = FUN_005cbe06(iVar4 + 0x38,"FlyerNoEntryText");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_3 + 0x60));
  }
  piVar7 = *(int **)(param_3 + 0x5c);
  if (piVar7 != *(int **)(param_3 + 0x60)) {
    do {
      iVar4 = *piVar7;
      iVar2 = FUN_005cbe06(iVar4 + 0x38,"FlyerNoEntryText2");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_3 + 0x60));
  }
  iVar4 = thunk_FUN_01069aa0();
  if (iVar4 == 0) {
    FUN_005a9a30(param_3,"FlyerNoEntry",0);
    FUN_005a9a30(param_3,"FlyerNoEntryText",0);
    iVar4 = FUN_005a9910();
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x128) = 1;
      FUN_005b2390();
      iVar2 = *(int *)(iVar4 + 0x108);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 0x18) = 1;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
      }
      param_3 = -0xcdce;
      *(undefined4 *)(iVar4 + 0x11c) = 0xffff3232;
      *(undefined4 *)(iVar4 + 0x150) = 0xffff3232;
    }
    if ((iStack_68 == 3) && (iVar4 = FUN_005a9910(), iVar4 != 0)) {
      *(undefined4 *)(iVar4 + 0x128) = 1;
      FUN_005b15a0();
      param_3 = -0xcdce;
      *(undefined4 *)(iVar4 + 0x58) = 0;
      *(undefined4 *)(iVar4 + 0x11c) = 0xffff3232;
      *(undefined4 *)(iVar4 + 0x150) = 0xffff3232;
    }
  }
  else {
    if ((((iStack_68 == 0) || (iStack_68 == 1)) || (iStack_68 == 7)) || (iStack_68 == 4)) {
      FUN_005a9a30(param_3,"FlyerNoEntry",0);
      FUN_005a9a30(param_3,"FlyerNoEntryText",0);
      iVar4 = FUN_005a9910();
      if (iVar4 != 0) {
        if ((undefined2 **)(&DAT_00760450 + iStack_68 * 4) != &local_64) {
                    /* WARNING: Subroutine does not return */
          FUN_004093f0();
        }
        if (iStack_68 == 4) {
          FUN_0040abc0();
          FUN_00429880();
        }
        FUN_005b2390();
        iVar2 = *(int *)(iVar4 + 0x108);
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
          *(undefined4 *)(iVar2 + 0x18) = 1;
          *(undefined4 *)(iVar2 + 0x1c) = 0;
          *(undefined4 *)(iVar2 + 0x20) = 0;
          *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
        }
        param_3 = -0x131400;
        *(undefined4 *)(iVar4 + 0x128) = 1;
        *(undefined4 *)(iVar4 + 0x11c) = 0xffecec00;
        *(undefined4 *)(iVar4 + 0x150) = 0xffecec00;
      }
    }
    if ((iStack_68 == 1) && (iVar4 = FUN_005a9910(), iVar4 != 0)) {
      if (*(int *)(param_2 + 0x60) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      if (*(int *)(param_2 + 100) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
  }
  if (*(int *)(param_2 + 0x70) != 0) {
    iVar2 = FUN_005a9910();
    FUN_005b2390();
    iVar4 = *(int *)(iVar2 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar2 + 0x58) = 0;
    thunk_FUN_0106a8f0();
    *(undefined4 *)(iVar2 + 0x128) = 1;
    iVar2 = FUN_005a9910();
    FUN_005b2390();
    iVar4 = *(int *)(iVar2 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x128) = 1;
    thunk_FUN_0106a8f0();
  }
  if (*(char *)(param_2 + 4) != '\0') {
    FUN_005a9910();
    FUN_005b2d00();
    iVar2 = FUN_005a9910("FlyerProt");
    FUN_005b2390();
    iVar4 = *(int *)(iVar2 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar2 + 0x58) = 0;
    thunk_FUN_0106a8f0();
    iVar2 = FUN_005a9910("FlyerSpecial2");
    FUN_005b2390();
    iVar4 = *(int *)(iVar2 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x128) = 1;
    thunk_FUN_0106a8f0();
  }
  iVar4 = FUN_005a9910();
  FUN_005b2390();
  iVar4 = *(int *)(iVar4 + 0x108);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 0x18) = 1;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
  }
  thunk_FUN_0106a8f0();
  iVar4 = FUN_005a9910();
  thunk_FUN_0106a8f0();
  if (*(int *)(param_2 + 0x6c) == 8) {
    *(undefined4 *)(iVar4 + 0x58) = 1;
  }
  else {
    FUN_0047fa90();
    FUN_0059c000("%d-%d bhp",param_3,param_2);
    FUN_0049a580();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
  }
  iVar2 = FUN_005a9910();
  FUN_004b4070();
  FUN_005b2390();
  iVar4 = *(int *)(iVar2 + 0x108);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 0x18) = 1;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
  }
  if ((*(int *)(param_2 + 0x10) == 2) || (*(char *)(param_2 + 5) != '\0')) {
    *(undefined4 *)(iVar2 + 0x58) = 1;
  }
  else if (*(char *)(param_2 + 0xc) != '\0') {
    *(undefined4 *)(iVar2 + 0x58) = 0;
  }
  iVar4 = FUN_005a9910();
  pcVar8 = (char *)(param_1 + *(int *)(param_1 + 0x50) * 4);
  if (((*(char *)(param_1 + 2 + *(int *)(param_1 + 0x50) * 4) == '\0') && (pcVar8[1] == '\0')) &&
     (*pcVar8 == '\0')) {
    param_2 = 0xffffffff;
  }
  else {
    param_2 = *(int *)pcVar8;
  }
  *(int *)(iVar4 + 0x11c) = param_2;
  *(int *)(iVar4 + 0x150) = param_2;
  FUN_005b2390();
  iVar4 = *(int *)(iVar4 + 0x108);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 0x18) = 1;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
  }
  iVar4 = FUN_005a9910();
  thunk_FUN_0106a8f0();
  if (*(char *)(iVar6 + 0x33) < '\x02') {
    *(undefined4 *)(iVar4 + 0x58) = 1;
  }
  else {
    FUN_005b2390();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
  }
  iVar4 = FUN_005a9910();
  *(undefined4 *)(iVar4 + 0x128) = 0;
  thunk_FUN_0106a8f0();
  if ((*(int *)(iVar6 + 0x10) != 5) && (*(int *)(iVar6 + 0x10) != 3)) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  if (local_64 != puStack_60) {
    *local_64 = 0;
    puStack_60 = local_64;
  }
  if (*(int *)(*(int *)(SUB_0075dc74 + 100) + 0x94) == 0) {
    fVar1 = *(float *)(iVar6 + 0x44);
    pcVar8 = "%.1fkm";
  }
  else {
    fVar1 = *(float *)(iVar6 + 0x44) * 0.625;
    pcVar8 = "%.1fm";
  }
  FUN_0059c000(pcVar8,(double)fVar1);
  FUN_0040abc0();
  FUN_005b2390();
  iVar2 = *(int *)(iVar4 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  if (*(int *)(iVar6 + 0x10) == 2) {
    FUN_005b2390();
    iVar2 = *(int *)(iVar4 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar4 + 0x128) = 1;
  }
  iVar4 = FUN_005a9910();
  thunk_FUN_0106a8f0();
  if (*(int *)(iVar6 + 0x14) == 0) {
    FUN_005b2390();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 == 0) goto LAB_004b3d31;
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
  }
  else {
    FUN_004a39d0();
    FUN_0049a580();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 == 0) goto LAB_004b3d31;
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
  }
  *(undefined4 *)(iVar4 + 0x18) = 1;
  *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
LAB_004b3d31:
  iVar4 = FUN_005a9910();
  thunk_FUN_0106a8f0();
  if (*(int *)(iVar6 + 0x14) == 0) {
    FUN_005b2390();
  }
  else {
    FUN_004a39d0();
    FUN_0049a580();
  }
  iVar6 = *(int *)(iVar4 + 0x108);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(iVar6 + 0x18) = 1;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
  }
  if (local_64 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

