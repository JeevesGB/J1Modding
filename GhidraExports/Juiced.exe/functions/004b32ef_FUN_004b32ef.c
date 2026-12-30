// FUN_004b32ef at 004b32ef

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b32ef(undefined4 param_1,undefined4 param_2,int param_3,undefined2 *param_4,
                 undefined2 *param_5)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_EBX;
  int unaff_EBP;
  int *piVar7;
  int in_stack_00000024;
  int in_stack_00000078;
  int in_stack_0000007c;
  int in_stack_00000080;
  char *pcVar8;
  
  FUN_0040abc0();
  FUN_00429880((&DAT_0075f6a0)[*(int *)(in_stack_00000080 + 0x68) * 4]);
  iVar3 = in_stack_00000024;
  FUN_005b2390();
  iVar4 = *(int *)(unaff_EBX + 0x108);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 0x18) = 1;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
  }
  uVar2 = FUN_005a9910("FlyerCarMake");
  FUN_005a9a30(unaff_EBP,"FlyerCarMake",0);
  FUN_0048c930();
  FUN_0048cb80();
  FUN_005b2d00(uVar2);
  if (iVar3 != 0) {
    FUN_0059ade0();
  }
  piVar7 = *(int **)(unaff_EBP + 0x5c);
  if (piVar7 != *(int **)(unaff_EBP + 0x60)) {
    do {
      iVar4 = *piVar7;
      iVar3 = FUN_005cbe06(iVar4 + 0x38,"FlyerNoEntry");
      if (iVar3 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(unaff_EBP + 0x60));
  }
  piVar7 = *(int **)(unaff_EBP + 0x5c);
  if (piVar7 != *(int **)(unaff_EBP + 0x60)) {
    do {
      iVar4 = *piVar7;
      iVar3 = FUN_005cbe06(iVar4 + 0x38,"FlyerNoEntryText");
      if (iVar3 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(unaff_EBP + 0x60));
  }
  piVar7 = *(int **)(unaff_EBP + 0x5c);
  if (piVar7 != *(int **)(unaff_EBP + 0x60)) {
    do {
      iVar4 = *piVar7;
      iVar3 = FUN_005cbe06(iVar4 + 0x38,"FlyerNoEntryText2");
      if (iVar3 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(unaff_EBP + 0x60));
  }
  iVar4 = thunk_FUN_01069aa0();
  if (iVar4 == 0) {
    FUN_005a9a30(unaff_EBP,"FlyerNoEntry",0);
    FUN_005a9a30(unaff_EBP,"FlyerNoEntryText",0);
    iVar4 = FUN_005a9910();
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x128) = 1;
      FUN_005b2390();
      iVar3 = *(int *)(iVar4 + 0x108);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar3 + 0x18) = 1;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
      }
      in_stack_00000080 = -0xcdce;
      *(undefined4 *)(iVar4 + 0x11c) = 0xffff3232;
      *(undefined4 *)(iVar4 + 0x150) = 0xffff3232;
    }
    if ((param_3 == 3) && (iVar4 = FUN_005a9910(), iVar4 != 0)) {
      *(undefined4 *)(iVar4 + 0x128) = 1;
      FUN_005b15a0();
      in_stack_00000080 = -0xcdce;
      *(undefined4 *)(iVar4 + 0x58) = 0;
      *(undefined4 *)(iVar4 + 0x11c) = 0xffff3232;
      *(undefined4 *)(iVar4 + 0x150) = 0xffff3232;
    }
  }
  else {
    if ((((param_3 == 0) || (param_3 == 1)) || (param_3 == 7)) || (param_3 == 4)) {
      FUN_005a9a30(unaff_EBP,"FlyerNoEntry",0);
      FUN_005a9a30(unaff_EBP,"FlyerNoEntryText",0);
      iVar4 = FUN_005a9910();
      if (iVar4 != 0) {
        if ((undefined2 **)(&DAT_00760450 + param_3 * 4) != &param_4) {
                    /* WARNING: Subroutine does not return */
          FUN_004093f0();
        }
        if (param_3 == 4) {
          FUN_0040abc0();
          FUN_00429880();
        }
        FUN_005b2390();
        iVar3 = *(int *)(iVar4 + 0x108);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
          *(undefined4 *)(iVar3 + 0x18) = 1;
          *(undefined4 *)(iVar3 + 0x1c) = 0;
          *(undefined4 *)(iVar3 + 0x20) = 0;
          *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
        }
        in_stack_00000080 = -0x131400;
        *(undefined4 *)(iVar4 + 0x128) = 1;
        *(undefined4 *)(iVar4 + 0x11c) = 0xffecec00;
        *(undefined4 *)(iVar4 + 0x150) = 0xffecec00;
      }
    }
    if ((param_3 == 1) && (iVar4 = FUN_005a9910(), iVar4 != 0)) {
      if (*(int *)(in_stack_0000007c + 0x60) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      if (*(int *)(in_stack_0000007c + 100) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
  }
  iVar3 = in_stack_0000007c;
  iVar4 = in_stack_00000078;
  if (*(int *)(in_stack_0000007c + 0x70) != 0) {
    iVar5 = FUN_005a9910();
    FUN_005b2390();
    iVar4 = in_stack_00000078;
    iVar6 = *(int *)(iVar5 + 0x108);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(iVar6 + 0x18) = 1;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      *(undefined4 *)(iVar6 + 0x20) = 0;
      *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar5 + 0x58) = 0;
    thunk_FUN_0106a8f0();
    *(undefined4 *)(iVar5 + 0x128) = 1;
    iVar5 = FUN_005a9910();
    FUN_005b2390();
    iVar6 = *(int *)(iVar5 + 0x108);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(iVar6 + 0x18) = 1;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      *(undefined4 *)(iVar6 + 0x20) = 0;
      *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar5 + 0x58) = 0;
    *(undefined4 *)(iVar5 + 0x128) = 1;
    thunk_FUN_0106a8f0();
  }
  if (*(char *)(iVar3 + 4) != '\0') {
    FUN_005a9910();
    FUN_005b2d00();
    iVar5 = FUN_005a9910("FlyerProt");
    FUN_005b2390();
    iVar6 = *(int *)(iVar5 + 0x108);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(iVar6 + 0x18) = 1;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      *(undefined4 *)(iVar6 + 0x20) = 0;
      *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar5 + 0x58) = 0;
    thunk_FUN_0106a8f0();
    iVar5 = FUN_005a9910("FlyerSpecial2");
    FUN_005b2390();
    iVar6 = *(int *)(iVar5 + 0x108);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(iVar6 + 0x18) = 1;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      *(undefined4 *)(iVar6 + 0x20) = 0;
      *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar5 + 0x58) = 0;
    *(undefined4 *)(iVar5 + 0x128) = 1;
    thunk_FUN_0106a8f0();
  }
  iVar6 = FUN_005a9910();
  FUN_005b2390();
  iVar6 = *(int *)(iVar6 + 0x108);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(iVar6 + 0x18) = 1;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
  }
  thunk_FUN_0106a8f0();
  iVar6 = FUN_005a9910();
  thunk_FUN_0106a8f0();
  if (*(int *)(iVar3 + 0x6c) == 8) {
    *(undefined4 *)(iVar6 + 0x58) = 1;
  }
  else {
    FUN_0047fa90();
    FUN_0059c000("%d-%d bhp",in_stack_00000080,in_stack_0000007c);
    FUN_0049a580();
    iVar6 = *(int *)(iVar6 + 0x108);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(iVar6 + 0x18) = 1;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      *(undefined4 *)(iVar6 + 0x20) = 0;
      *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
    }
  }
  iVar5 = FUN_005a9910();
  FUN_004b4070();
  FUN_005b2390();
  iVar6 = *(int *)(iVar5 + 0x108);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(iVar6 + 0x18) = 1;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
  }
  if ((*(int *)(iVar3 + 0x10) == 2) || (*(char *)(iVar3 + 5) != '\0')) {
    *(undefined4 *)(iVar5 + 0x58) = 1;
  }
  else if (*(char *)(iVar3 + 0xc) != '\0') {
    *(undefined4 *)(iVar5 + 0x58) = 0;
  }
  iVar6 = FUN_005a9910();
  piVar7 = (int *)(iVar4 + *(int *)(iVar4 + 0x50) * 4);
  if (((*(char *)(iVar4 + 2 + *(int *)(iVar4 + 0x50) * 4) == '\0') &&
      (*(char *)((int)piVar7 + 1) == '\0')) && ((char)*piVar7 == '\0')) {
    in_stack_0000007c = -1;
    iVar4 = in_stack_0000007c;
  }
  else {
    iVar4 = *piVar7;
  }
  *(int *)(iVar6 + 0x11c) = iVar4;
  *(int *)(iVar6 + 0x150) = iVar4;
  FUN_005b2390();
  iVar4 = *(int *)(iVar6 + 0x108);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 0x18) = 1;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
  }
  iVar4 = FUN_005a9910();
  thunk_FUN_0106a8f0();
  if (*(char *)(iVar3 + 0x33) < '\x02') {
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
  if ((*(int *)(iVar3 + 0x10) != 5) && (*(int *)(iVar3 + 0x10) != 3)) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  if (param_4 != param_5) {
    *param_4 = 0;
    param_5 = param_4;
  }
  if (*(int *)(*(int *)(SUB_0075dc74 + 100) + 0x94) == 0) {
    fVar1 = *(float *)(iVar3 + 0x44);
    pcVar8 = "%.1fkm";
  }
  else {
    fVar1 = *(float *)(iVar3 + 0x44) * 0.625;
    pcVar8 = "%.1fm";
  }
  FUN_0059c000(pcVar8,(double)fVar1);
  FUN_0040abc0();
  FUN_005b2390();
  iVar6 = *(int *)(iVar4 + 0x108);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(iVar6 + 0x18) = 1;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
  }
  if (*(int *)(iVar3 + 0x10) == 2) {
    FUN_005b2390();
    iVar6 = *(int *)(iVar4 + 0x108);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(iVar6 + 0x18) = 1;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      *(undefined4 *)(iVar6 + 0x20) = 0;
      *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar4 + 0x128) = 1;
  }
  iVar4 = FUN_005a9910();
  thunk_FUN_0106a8f0();
  if (*(int *)(iVar3 + 0x14) == 0) {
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
  if (*(int *)(iVar3 + 0x14) == 0) {
    FUN_005b2390();
  }
  else {
    FUN_004a39d0();
    FUN_0049a580();
  }
  iVar4 = *(int *)(iVar4 + 0x108);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 0x18) = 1;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
  }
  if (param_4 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

