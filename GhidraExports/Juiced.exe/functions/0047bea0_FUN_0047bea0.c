// FUN_0047bea0 at 0047bea0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0047bea0(int param_1,undefined4 param_2)

{
  int *piVar1;
  short sVar2;
  int *piVar3;
  short *psVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  int unaff_EBP;
  undefined4 *puVar12;
  char *pcVar13;
  int iStack_34;
  short asStack_24 [12];
  undefined4 uStack_c;
  uint uStack_8;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_2);
  if (DAT_00714d28 == -1) {
    FUN_005aa070(&DAT_006ed8e8);
  }
  else {
    psVar4 = (short *)(**(code **)(*DAT_0075e020 + 0x1c))(DAT_00714d28);
    psVar11 = asStack_24;
    sVar2 = *psVar4;
    iVar6 = 0xf;
    while (sVar2 != 0) {
      if (iVar6 == 0) break;
      psVar4 = psVar4 + 1;
      *psVar11 = sVar2;
      psVar11 = psVar11 + 1;
      iVar6 = iVar6 + -1;
      sVar2 = *psVar4;
    }
    *psVar11 = 0;
    uStack_8 = (uint)(ushort)uStack_8;
    FUN_005aa020(asStack_24);
  }
  piVar3 = DAT_0075e020;
  if (DAT_0075e020 != (int *)0x0) {
    piVar1 = DAT_0075e020 + 5;
    if (DAT_0075e020[6] - DAT_0075e020[5] >> 2 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      (**(code **)(*DAT_0075e020 + 0x2c))(*(undefined4 *)*piVar1);
      uVar5 = *(undefined4 *)*piVar1;
    }
    (**(code **)(*piVar3 + 0x60))(uVar5);
  }
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  iVar6 = FUN_005a9910(&DAT_006ee37c);
  if ((iVar6 == 0) || (DAT_0075df5c == (int *)0x0)) goto LAB_0047c10b;
  FUN_005aeb60();
  uVar7 = (**(code **)(*DAT_0075df5c + 0x20))(DAT_00714d28);
  iVar8 = (**(code **)(*DAT_0075df5c + 0x3c))(uVar7);
  if (iVar8 == 0) {
    iVar8 = (**(code **)(*DAT_0075df5c + 0x44))(uVar7);
    if (iVar8 != 0) {
      (**(code **)(*DAT_0075e020 + 0x1c))(DAT_00714d28);
      FUN_00409510();
      FUN_0040abc0();
      FUN_0042e410();
      FUN_0040abc0();
      (**(code **)(*DAT_0075df5c + 100))(uVar7);
      FUN_0042e410();
      if (DAT_0075e020[6] - DAT_0075e020[5] >> 2 == 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = *(undefined4 *)DAT_0075e020[5];
      }
      iVar8 = (**(code **)(*DAT_0075e020 + 0x54))(uVar5);
      if (iVar8 == 0) {
        iVar8 = *DAT_0075e020;
        uVar5 = FUN_0055b4e0(DAT_00714d28,1);
        iVar8 = (**(code **)(iVar8 + 0x68))(uVar5);
        *(int *)(unaff_EBP + 0x3c) = iVar8;
        uVar7 = uStack_8;
        if (iVar8 != -1) {
          iVar9 = *DAT_0075e020;
          uVar5 = FUN_0055b4e0(iVar8);
          iVar8 = (**(code **)(iVar9 + 0x70))(uVar5);
          uVar7 = uStack_8;
          if (iVar8 != 0) {
            iVar8 = *DAT_0075e020;
            uVar5 = FUN_0055b4e0(*(undefined4 *)(unaff_EBP + 0x3c));
            (**(code **)(iVar8 + 0x78))(uVar5);
            FUN_005aeea0(iVar6,&DAT_00764ce0,0,"voice_mail",0,0xffffffff);
            iStack_34 = 1;
            FUN_005af030();
            uVar7 = uStack_8;
          }
        }
      }
      FUN_005aeea0(iVar6,&DAT_007616f0,0,"accept_invite",0,0xffffffff);
      FUN_005af030();
      FUN_005aeea0(iVar6,&DAT_00761700,0,"decline_invite",0,0xffffffff);
      FUN_005af030();
      FUN_005aeea0(iVar6,&DAT_00761710,0,"remove_invite",0,0xffffffff);
      FUN_005af030();
      if (param_1 != 0) {
        FUN_0059ade0();
      }
      goto LAB_0047c0dc;
    }
    iVar8 = (**(code **)(*DAT_0075df5c + 0x40))(uVar7);
    if (iVar8 == 0) {
      iVar8 = FUN_004e26a0();
      uStack_c = (**(code **)(*DAT_0075df5c + 0x60))(uVar7);
      iVar9 = FUN_005975a0();
      iVar10 = (**(code **)(*DAT_0075df5c + 0x4c))(uVar7);
      if ((iVar10 != 0) && (iVar9 == 0)) {
        FUN_005aeea0(iVar6,&DAT_00761720,0,&DAT_006f1ff8,0,0xffffffff);
      }
      iVar10 = (**(code **)(*DAT_0075df5c + 0x48))(uVar7);
      if (iVar10 == 0) {
        if ((iVar8 != -1) && (iVar9 == 0)) {
          pcVar13 = "invite";
          puVar12 = &DAT_00761740;
          goto LAB_0047c433;
        }
      }
      else {
        iVar8 = (**(code **)(*DAT_0075df5c + 0x78))();
        if (iVar8 != 0) {
          pcVar13 = "cancel";
          puVar12 = &DAT_00761730;
LAB_0047c433:
          FUN_005aeea0(iVar6,puVar12,0,pcVar13,0,0xffffffff);
        }
      }
      FUN_00597770();
      FUN_00597770();
    }
    pcVar13 = "remove";
    puVar12 = &DAT_00761710;
LAB_0047c0f3:
    FUN_005aeea0(iVar6,puVar12,0,pcVar13,0,0xffffffff);
  }
  else {
    if (DAT_0075e020[6] - DAT_0075e020[5] >> 2 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = *(undefined4 *)DAT_0075e020[5];
    }
    iVar8 = (**(code **)(*DAT_0075e020 + 0x54))(uVar5);
    if (iVar8 == 0) {
      iVar8 = *DAT_0075e020;
      uVar5 = FUN_0055b4e0(DAT_00714d28,0);
      iVar8 = (**(code **)(iVar8 + 0x68))(uVar5);
      *(int *)(unaff_EBP + 0x3c) = iVar8;
      uVar7 = uStack_8;
      if (iVar8 != -1) {
        iVar9 = *DAT_0075e020;
        uVar5 = FUN_0055b4e0(iVar8);
        iVar8 = (**(code **)(iVar9 + 0x70))(uVar5);
        uVar7 = uStack_8;
        if (iVar8 != 0) {
          iVar8 = *DAT_0075e020;
          uVar5 = FUN_0055b4e0(*(undefined4 *)(unaff_EBP + 0x3c));
          (**(code **)(iVar8 + 0x78))(uVar5);
          FUN_005aeea0(iVar6,&DAT_00764ce0,0,"voice_mail",0,0xffffffff);
          iStack_34 = 1;
          uVar7 = uStack_8;
        }
      }
    }
    FUN_005aeea0(iVar6,&DAT_007616c0,0,"accept_request",0,0xffffffff);
    FUN_005aeea0(iVar6,&DAT_007616d0,0,"decline_request",0,0xffffffff);
    iVar8 = (**(code **)(*DAT_0075df5c + 0x38))();
    if (iVar8 != 0) {
      FUN_005aeea0(iVar6,&DAT_007616e0,0,"block",0,0xffffffff);
    }
LAB_0047c0dc:
    if (iStack_34 != 0) {
      pcVar13 = "complaints";
      puVar12 = &DAT_00761640;
      goto LAB_0047c0f3;
    }
  }
  (**(code **)(*DAT_0075df5c + 0xc))(uVar7);
LAB_0047c10b:
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0;
  DAT_0075de88 = 0;
  DAT_0075ded0 = 0;
  if ((((*(int *)(iVar6 + 0x184) != 0) && (iVar8 = *(int *)(iVar6 + 0x13c), -1 < iVar8)) &&
      (iVar8 < *(int *)(iVar6 + 0x120) - *(int *)(iVar6 + 0x11c) >> 2)) &&
     (*(int *)(*(int *)(iVar6 + 0x11c) + iVar8 * 4) != 0)) {
    FUN_005b4de0();
  }
  return 1;
}

