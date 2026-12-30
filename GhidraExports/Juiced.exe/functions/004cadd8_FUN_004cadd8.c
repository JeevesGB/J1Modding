// FUN_004cadd8 at 004cadd8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_004cadd8(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_00000064;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar3 = *(int *)(SUB_0075dc74 + 0x80);
  iStack00000014 = iVar3;
  FUN_004094b0();
  DAT_0075df50 = 0;
  iVar2 = FUN_005a9910("TypeText");
  FUN_005b2390();
  iVar2 = *(int *)(iVar2 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  iVar3 = *(int *)(iVar3 + 8 + *(int *)(param_1 + 0x18) * 4);
  iVar2 = FUN_005a9910("LocationText");
  if ((undefined2 **)(&DAT_0075ef90 + *(int *)(param_1 + 0x18) * 4) != &param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  FUN_0040abc0();
  uVar6 = 0x4caeb9;
  FUN_00429880((&DAT_00760eb0)[(&DAT_00710abc)[*(int *)(iVar3 + 0x1c4) * 0x25] * 4]);
  FUN_0040abc0();
  uVar7 = 0x4caed4;
  FUN_005b2390();
  iVar4 = *(int *)(iVar2 + 0x108);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 0x18) = 1;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
  }
  FUN_00409370();
  thunk_FUN_01066da0(in_stack_ffffffe0,in_stack_ffffffe4,uVar6,uVar7);
  if ((*(int *)(iVar3 + 0x60) == 0) || ((float)*(int *)(iVar3 + 0x70) < 1000.0)) {
    uVar6 = 0xffbc381d;
    DAT_0075df50 = 1;
  }
  else {
    uVar6 = 0xffffffff;
  }
  *(undefined4 *)(iVar2 + 0x11c) = uVar6;
  *(undefined4 *)(iVar2 + 0x150) = uVar6;
  iVar2 = FUN_005a9910("CriteriaText");
  iVar3 = *(int *)(param_1 + 0x1c);
  if (iVar3 == 0) {
    FUN_005b2390();
    iVar3 = *(int *)(iVar2 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(iVar2 + 0x11c) = 0xff646432;
    *(undefined4 *)(iVar2 + 0x150) = 0xff646432;
LAB_004cb0fa:
    if (DAT_0075df50 != 5) goto LAB_004cb127;
  }
  else {
    if (iVar3 == 1) {
      FUN_005b2390();
      iVar3 = *(int *)(iVar2 + 0x108);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar3 + 0x18) = 1;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
      }
      *(undefined4 *)(iVar2 + 0x11c) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x150) = 0xffffffff;
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
      uVar5 = *(undefined4 *)(param_1 + 0x14);
      uVar6 = 0;
    }
    else {
      if (iVar3 != 2) goto LAB_004cb0fa;
      FUN_005b2390();
      iVar3 = *(int *)(iVar2 + 0x108);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar3 + 0x18) = 1;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
      }
      *(undefined4 *)(iVar2 + 0x11c) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x150) = 0xffffffff;
      uVar6 = *(undefined4 *)(param_1 + 0x24);
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
      uVar5 = *(undefined4 *)(param_1 + 0x14);
    }
    iVar3 = thunk_FUN_0106a9c0(uVar5,uVar7,uVar6);
    if (0 < iVar3) goto LAB_004cb0fa;
    DAT_0075df50 = 5;
  }
  *(undefined4 *)(iVar2 + 0x11c) = 0xffba381d;
  *(undefined4 *)(iVar2 + 0x150) = 0xffba381d;
LAB_004cb127:
  iVar2 = FUN_005a9910("CriteriaTypeText");
  FUN_005b2390();
  iVar3 = *(int *)(iVar2 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  if (DAT_0075df50 == 5) {
    uVar6 = 0xffba381d;
  }
  else {
    uVar6 = 0xffffffff;
  }
  *(undefined4 *)(iVar2 + 0x11c) = uVar6;
  *(undefined4 *)(iVar2 + 0x150) = uVar6;
  FUN_0047fa90();
  iVar3 = FUN_005a9910("BHPText");
  FUN_0059c000(" (%d - %d",in_stack_00000018,uVar6);
  if ((undefined2 **)(&DAT_00761080 + *(int *)(param_1 + 0x2c) * 4) != &param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  FUN_0040abc0();
  FUN_00429880(DAT_007608e0);
  FUN_0040abc0();
  FUN_005b2390();
  iVar2 = *(int *)(iVar3 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  if (DAT_0075df50 == 5) {
    uVar6 = 0xffba381d;
  }
  else {
    uVar6 = 0xffffffff;
  }
  *(undefined4 *)(iVar3 + 0x11c) = uVar6;
  *(undefined4 *)(iVar3 + 0x150) = uVar6;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(&DAT_00717fac + *(int *)(param_1 + 0x18) * 4);
  iVar3 = FUN_005a9910("CostValue");
  iVar2 = iStack00000014;
  FUN_004a39d0(iStack00000014);
  FUN_0059c000(&DAT_006f0970,&stack0x0000001c);
  FUN_0049a580();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  DAT_00727c4c = *(int *)(param_1 + 0x34);
  iVar4 = FUN_005a9910("CashValue");
  FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
  FUN_0049a580();
  iVar3 = *(int *)(iVar4 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  if (*(int *)(*(int *)(iVar2 + 4) + 0xc) < DAT_00727c4c) {
    DAT_0075df50 = 2;
    uVar6 = 0xffbc381d;
  }
  else {
    uVar6 = 0xffffffff;
  }
  *(undefined4 *)(iVar4 + 0x11c) = uVar6;
  *(undefined4 *)(iVar4 + 0x150) = uVar6;
  iVar3 = FUN_005a9910("Attendance");
  if (param_2 != param_3) {
    *param_2 = 0;
    param_3 = param_2;
  }
  uVar6 = thunk_FUN_01059270();
  FUN_0059c000(&DAT_006ee9c4,uVar6);
  FUN_0040abc0();
  puVar1 = param_2;
  FUN_005b2390();
  iVar2 = *(int *)(iVar3 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  iVar2 = thunk_FUN_01059270();
  if (iVar2 < 2) {
    in_stack_00000064 = 0xffbc381d;
  }
  else {
    in_stack_00000064 = 0xffffffff;
  }
  *(undefined4 *)(iVar3 + 0x11c) = in_stack_00000064;
  *(undefined4 *)(iVar3 + 0x150) = in_stack_00000064;
  if (puVar1 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

