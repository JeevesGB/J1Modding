// FUN_004c63f8 at 004c63f8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004c63f8(undefined2 *param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  float fVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int unaff_EDI;
  int iVar7;
  float in_stack_0000003c;
  
  FUN_004094b0();
  piVar6 = *(int **)(unaff_EDI + 0x5c);
  if (piVar6 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar7 = *piVar6;
      iVar2 = FUN_005ca650(iVar7 + 0x38);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar7 + 0x58) = 1;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(unaff_EDI + 0x60));
  }
  lVar3 = _atol((char *)(*(int *)(unaff_EDI + 0x7c) + 0x38));
  FUN_0059c000("selection%d",lVar3);
  FUN_005a9a30(unaff_EDI,&param_5,0);
  iVar2 = 1;
  iVar7 = 4;
  do {
    FUN_0059c000("Skill%dMeter",iVar2);
    if ((param_5 != '\0') &&
       (piVar6 = *(int **)(unaff_EDI + 0x5c), piVar6 != *(int **)(unaff_EDI + 0x60))) {
      do {
        iVar5 = *piVar6;
        iVar4 = FUN_005cbe06(iVar5 + 0x38);
        if (iVar4 == 0) goto LAB_004c64b2;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(unaff_EDI + 0x60));
    }
    iVar5 = 0;
LAB_004c64b2:
    *(undefined4 *)(iVar5 + 0x58) = 1;
    FUN_0059c000("skill%d",iVar2);
    if ((param_5 != '\0') &&
       (piVar6 = *(int **)(unaff_EDI + 0x5c), piVar6 != *(int **)(unaff_EDI + 0x60))) {
      do {
        iVar5 = *piVar6;
        iVar4 = FUN_005cbe06();
        if (iVar4 == 0) goto LAB_004c6501;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(unaff_EDI + 0x60));
    }
    iVar5 = 0;
LAB_004c6501:
    iVar2 = iVar2 + 1;
    iVar7 = iVar7 + -1;
    *(undefined4 *)(iVar5 + 0x58) = 1;
  } while (iVar7 != 0);
  if (*(int *)((int)in_stack_0000003c + 0xc) == 0) {
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      FUN_0059c000("skill%dMeter",iVar7);
      if ((param_5 != '\0') &&
         (piVar6 = *(int **)(unaff_EDI + 0x5c), piVar6 != *(int **)(unaff_EDI + 0x60))) {
        do {
          iVar2 = *piVar6;
          iVar5 = FUN_005cbe06();
          if (iVar5 == 0) goto LAB_004c6571;
          piVar6 = piVar6 + 1;
        } while (piVar6 != *(int **)(unaff_EDI + 0x60));
      }
      iVar2 = 0;
LAB_004c6571:
      *(undefined4 *)(iVar2 + 0xf0) = 0;
    } while (iVar7 < 4);
    piVar6 = *(int **)(unaff_EDI + 0x5c);
    if (piVar6 != *(int **)(unaff_EDI + 0x60)) {
      do {
        iVar7 = *piVar6;
        iVar2 = FUN_005cbe06(iVar7 + 0x38,"RacesValue");
        if (iVar2 == 0) goto LAB_004c65b5;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(unaff_EDI + 0x60));
    }
    iVar7 = 0;
LAB_004c65b5:
    FUN_0049a580();
    iVar7 = *(int *)(iVar7 + 0x108);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)(iVar7 + 0x18) = 1;
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
    }
    piVar6 = *(int **)(unaff_EDI + 0x5c);
    if (piVar6 != *(int **)(unaff_EDI + 0x60)) {
      do {
        iVar7 = *piVar6;
        iVar2 = FUN_005cbe06(iVar7 + 0x38,"WinsValue");
        if (iVar2 == 0) goto LAB_004c6614;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(unaff_EDI + 0x60));
    }
    iVar7 = 0;
LAB_004c6614:
    FUN_0049a580();
    iVar7 = *(int *)(iVar7 + 0x108);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)(iVar7 + 0x18) = 1;
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
    }
    piVar6 = *(int **)(unaff_EDI + 0x5c);
    if (piVar6 != *(int **)(unaff_EDI + 0x60)) {
      do {
        iVar7 = *piVar6;
        iVar2 = FUN_005cbe06(iVar7 + 0x38,"TimeValue");
        if (iVar2 == 0) goto LAB_004c6671;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(unaff_EDI + 0x60));
    }
    iVar7 = 0;
LAB_004c6671:
    FUN_0049a580();
    iVar7 = *(int *)(iVar7 + 0x108);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)(iVar7 + 0x18) = 1;
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
    }
    piVar6 = *(int **)(unaff_EDI + 0x5c);
    if (piVar6 != *(int **)(unaff_EDI + 0x60)) {
      do {
        iVar7 = *piVar6;
        iVar2 = FUN_005cbe06(iVar7 + 0x38,"Per_WinsValue");
        if (iVar2 == 0) goto LAB_004c66d1;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(unaff_EDI + 0x60));
    }
    iVar7 = 0;
LAB_004c66d1:
    FUN_0049a580();
    iVar7 = *(int *)(iVar7 + 0x108);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)(iVar7 + 0x18) = 1;
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
    }
  }
  else {
    iVar7 = 0;
    iVar2 = 0x94;
    do {
      if ((iVar2 != 0x98) && (iVar2 != 0xa0)) {
        FUN_0059c000("Skill%dMeter",iVar7 + 1);
        if ((param_5 != '\0') &&
           (piVar6 = *(int **)(unaff_EDI + 0x5c), piVar6 != *(int **)(unaff_EDI + 0x60))) {
          do {
            iVar5 = *piVar6;
            iVar4 = FUN_005cbe06();
            if (iVar4 == 0) goto LAB_004c6791;
            piVar6 = piVar6 + 1;
          } while (piVar6 != *(int **)(unaff_EDI + 0x60));
        }
        iVar5 = 0;
LAB_004c6791:
        if (**(int **)((int)in_stack_0000003c + 0xc) == 0) {
          *(undefined4 *)(iVar5 + 0xf0) = 0;
        }
        else {
          fVar1 = *(float *)((int)*(int **)((int)in_stack_0000003c + 0xc) + iVar2);
          *(undefined4 *)(iVar5 + 0x58) = 0;
          *(float *)(iVar5 + 0xf0) = fVar1 * 0.01;
          FUN_0059c000("skill%d",iVar7 + 1);
          iVar5 = FUN_005a9910();
          *(undefined4 *)(iVar5 + 0x58) = 0;
        }
      }
      iVar7 = iVar7 + 1;
      iVar2 = iVar2 + 4;
    } while (iVar2 < 0xa1);
    piVar6 = *(int **)(unaff_EDI + 0x5c);
    if (piVar6 != *(int **)(unaff_EDI + 0x60)) {
      do {
        iVar7 = *piVar6;
        iVar2 = FUN_005cbe06(iVar7 + 0x38,"RacesValue");
        if (iVar2 == 0) goto LAB_004c6835;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(unaff_EDI + 0x60));
    }
    iVar7 = 0;
LAB_004c6835:
    fVar1 = in_stack_0000003c;
    FUN_0059c000(&DAT_006ee9c4,*(undefined4 *)(*(int *)((int)in_stack_0000003c + 0xc) + 0xb0));
    FUN_0049a580();
    iVar7 = *(int *)(iVar7 + 0x108);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)(iVar7 + 0x18) = 1;
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
    }
    piVar6 = *(int **)(unaff_EDI + 0x5c);
    if (piVar6 != *(int **)(unaff_EDI + 0x60)) {
      do {
        iVar7 = *piVar6;
        iVar2 = FUN_005cbe06(iVar7 + 0x38,"WinsValue");
        if (iVar2 == 0) goto LAB_004c68b8;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(unaff_EDI + 0x60));
    }
    iVar7 = 0;
LAB_004c68b8:
    FUN_0059c000(&DAT_006ee9c4,*(undefined4 *)(*(int *)((int)fVar1 + 0xc) + 0xb4));
    FUN_0049a580();
    iVar7 = *(int *)(iVar7 + 0x108);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)(iVar7 + 0x18) = 1;
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
    }
    iVar7 = *(int *)((int)fVar1 + 0xc);
    in_stack_0000003c = 0.0;
    if (*(int *)(iVar7 + 0xb0) != 0) {
      in_stack_0000003c = ((float)*(int *)(iVar7 + 0xb4) / (float)*(int *)(iVar7 + 0xb0)) * 100.0;
    }
    piVar6 = *(int **)(unaff_EDI + 0x5c);
    if (piVar6 != *(int **)(unaff_EDI + 0x60)) {
      do {
        iVar7 = *piVar6;
        iVar2 = FUN_005cbe06(iVar7 + 0x38,"Per_WinsValue");
        if (iVar2 == 0) goto LAB_004c6961;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(unaff_EDI + 0x60));
    }
    iVar7 = 0;
LAB_004c6961:
    FUN_0059c000("%.1f%%",(double)in_stack_0000003c);
    FUN_0049a580();
    iVar7 = *(int *)(iVar7 + 0x108);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)(iVar7 + 0x18) = 1;
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
    }
    piVar6 = *(int **)(unaff_EDI + 0x5c);
    if (piVar6 != *(int **)(unaff_EDI + 0x60)) {
      do {
        iVar7 = *piVar6;
        iVar2 = FUN_005cbe06(iVar7 + 0x38,"TimeValue");
        if (iVar2 == 0) goto LAB_004c69e1;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(unaff_EDI + 0x60));
    }
    iVar7 = 0;
LAB_004c69e1:
    FUN_0059c000(&DAT_006eea20,
                 *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x2c) + 4) -
                 *(int *)(*(int *)((int)fVar1 + 0xc) + 0xb8));
    if (param_1 != param_2) {
      *param_1 = 0;
    }
    FUN_0040abc0();
    FUN_00429880();
    FUN_005b2390();
    iVar7 = *(int *)(iVar7 + 0x108);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)(iVar7 + 0x18) = 1;
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
    }
  }
  if (param_1 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

