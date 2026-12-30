// FUN_004cb9f6 at 004cb9f6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_004cb9f6(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iStack00000018;
  undefined4 uStack0000013c;
  int in_stack_00000144;
  char *pcVar9;
  undefined8 uVar10;
  
  uStack0000013c = DAT_0070374c;
  iStack00000018 = SUB_0075dc74[0x20];
  FUN_004094b0();
  DAT_0075df50 = 0;
  iVar3 = FUN_005a9910();
  FUN_005b2390();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  iVar4 = FUN_005a9910();
  iVar3 = *(int *)(iStack00000018 + 8 + *(int *)(PTR_PTR_00718068 + 0x18) * 4);
  if (param_2 != param_3) {
    *param_2 = 0;
    param_3 = param_2;
  }
  if (*(int *)(param_1 + 0x10) == 3) {
    if (*(int *)(param_1 + 0x14) < 1) {
      FUN_0059c000();
      goto LAB_004cbb46;
    }
    FUN_0059c000();
    FUN_0040abc0();
  }
  else {
    iVar5 = *(int *)(param_1 + 0x14);
    if (iVar5 < 4) {
      FUN_0059c000(&DAT_006ee9c4,iVar5 + 1);
      goto LAB_004cbb46;
    }
    FUN_0059c000(&DAT_006f47a0,iVar5 + -3);
    FUN_0040abc0();
  }
  FUN_00429880();
LAB_004cbb46:
  FUN_0040abc0();
  FUN_005b2390();
  iVar5 = *(int *)(iVar4 + 0x108);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(iVar5 + 0x18) = 1;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    *(undefined4 *)(iVar5 + 0x20) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
  }
  iVar5 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x10) == 4) {
    iVar6 = *(int *)(iVar3 + 0x1c4 + iVar5 * 4);
    fVar1 = *(float *)(iVar3 + 0x1e4 + iVar5 * 4);
  }
  else if (*(int *)(param_1 + 0x10) == 5) {
    iVar6 = *(int *)(iVar3 + 0x24c + iVar5 * 4);
    fVar1 = *(float *)(iVar3 + 0x250 + iVar5 * 4);
  }
  else {
    iVar6 = *(int *)(iVar3 + 0x22c + iVar5 * 4);
    fVar1 = *(float *)(iVar3 + 0x234 + iVar5 * 4);
  }
  FUN_0045b5d0(*(undefined4 *)(param_1 + 0x28),&DAT_00710a7c + iVar6 * 0x94,1);
  iVar3 = in_stack_00000144;
  if ((*(int *)(param_1 + 0x10) == 4) || (*(int *)(param_1 + 0x10) == 3)) {
    uVar2 = 0xff;
    uVar7 = 0xff0000ff;
  }
  else {
    uVar2 = 100;
    uVar7 = 0xff000032;
  }
  uVar7 = CONCAT13((char)((uint)uVar7 >> 0x18),CONCAT12(uVar2,CONCAT11(uVar2,(char)uVar7)));
  *(undefined4 *)(iVar4 + 0x11c) = uVar7;
  *(undefined4 *)(iVar4 + 0x150) = uVar7;
  iVar4 = FUN_005a9910();
  if ((*(int *)(param_1 + 0x10) == 5) || (*(int *)(param_1 + 0x10) == 3)) {
    if (*(int *)(SUB_0075dc74[0x19] + 0x94) == 0) {
      pcVar9 = "1 (%.1fkm)";
    }
    else {
      fVar1 = fVar1 * 0.625;
      pcVar9 = "1 (%.1fm)";
    }
    FUN_0059c000(pcVar9,(double)fVar1);
    FUN_0049a580();
    iVar5 = *(int *)(iVar4 + 0x108);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
    }
    uVar2 = 100;
    uVar7 = 0xff000032;
  }
  else {
    if (*(int *)(SUB_0075dc74[0x19] + 0x94) == 0) {
      iVar5 = *(int *)(&DAT_0071803c + *(int *)(param_1 + 0x18) * 4);
      fVar1 = (float)iVar5 * fVar1;
      pcVar9 = "%d (%.1fkm)";
    }
    else {
      iVar5 = *(int *)(&DAT_0071803c + *(int *)(param_1 + 0x18) * 4);
      fVar1 = (float)iVar5 * fVar1 * 0.625;
      pcVar9 = "%d (%.1fm)";
    }
    FUN_0059c000(pcVar9,iVar5,(double)fVar1);
    FUN_0049a580();
    iVar5 = *(int *)(iVar4 + 0x108);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
    }
    uVar2 = 0xff;
    uVar7 = 0xff0000ff;
  }
  uVar7 = CONCAT13((char)((uint)uVar7 >> 0x18),CONCAT12(uVar2,CONCAT11(uVar2,(char)uVar7)));
  *(undefined4 *)(iVar4 + 0x11c) = uVar7;
  *(undefined4 *)(iVar4 + 0x150) = uVar7;
  iVar4 = FUN_005a9910();
  if (*(int *)(param_1 + 0x10) == 5) {
    *(undefined4 *)(param_1 + 0x1c) = 1;
    uVar2 = 100;
    uVar7 = 0xff000032;
  }
  else {
    uVar2 = 0xff;
    uVar7 = 0xff0000ff;
  }
  uVar7 = CONCAT13((char)((uint)uVar7 >> 0x18),CONCAT12(uVar2,CONCAT11(uVar2,(char)uVar7)));
  *(undefined4 *)(iVar4 + 0x11c) = uVar7;
  *(undefined4 *)(iVar4 + 0x150) = uVar7;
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
  if (param_2 != param_3) {
    *param_2 = 0;
    param_3 = param_2;
  }
  FUN_0040abc0();
  FUN_00429880();
  FUN_0040abc0();
  FUN_004a3a30(*(undefined4 *)(&DAT_00717fd0 + *(int *)(param_1 + 0x20) * 0xc),&stack0x0000001c);
  FUN_0040abc0();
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
  if (param_2 != param_3) {
    *param_2 = 0;
    param_3 = param_2;
  }
  FUN_0040abc0();
  FUN_00429880();
  FUN_0040abc0();
  FUN_004a3a30(*(undefined4 *)(&DAT_00717fd4 + *(int *)(param_1 + 0x20) * 0xc),&stack0x0000001c);
  FUN_0040abc0();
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
  if (param_2 != param_3) {
    *param_2 = 0;
    param_3 = param_2;
  }
  FUN_0040abc0();
  FUN_00429880();
  FUN_0040abc0();
  FUN_004a3a30(*(undefined4 *)(&DAT_00717fd8 + *(int *)(param_1 + 0x20) * 0xc),&stack0x0000001c);
  FUN_0040abc0();
  FUN_005b2390();
  iVar4 = *(int *)(iVar4 + 0x108);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 0x18) = 1;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
  }
  FUN_005a9910();
  DAT_00727c4c = *(int *)(PTR_PTR_00718068 + 0x34);
  if (0 < DAT_00727c50) {
    piVar8 = &DAT_00727c68;
    iVar4 = DAT_00727c50;
    do {
      DAT_00727c4c = DAT_00727c4c + *piVar8;
      piVar8 = piVar8 + 6;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  piVar8 = *(int **)(iVar3 + 0x5c);
  if (piVar8 != *(int **)(iVar3 + 0x60)) {
    do {
      iVar4 = *piVar8;
      iVar5 = FUN_005cbe06(iVar4 + 0x38,"CostValue");
      if (iVar5 == 0) goto LAB_004cc078;
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(iVar3 + 0x60));
  }
  iVar4 = 0;
LAB_004cc078:
  FUN_004a3a30(DAT_00727c4c,&stack0x0000009c);
  iVar5 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
  if (iVar5 == 1) {
    uVar10 = CONCAT44(&stack0x0000009c,&DAT_006f3404);
  }
  else {
    uVar10 = CONCAT44(&stack0x0000009c,&PTR_DAT_006f3400);
  }
  FUN_0059c000(uVar10);
  FUN_0059c000(&DAT_006f0970,&stack0x0000001c);
  FUN_0049a580();
  iVar4 = *(int *)(iVar4 + 0x108);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 0x18) = 1;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
  }
  piVar8 = *(int **)(iVar3 + 0x5c);
  if (piVar8 != *(int **)(iVar3 + 0x60)) {
    do {
      iVar4 = *piVar8;
      iVar5 = FUN_005cbe06(iVar4 + 0x38,"CashValue");
      if (iVar5 == 0) goto LAB_004cc141;
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(iVar3 + 0x60));
  }
  iVar4 = 0;
LAB_004cc141:
  iVar5 = iStack00000018;
  FUN_004a3a30(*(undefined4 *)(*(int *)(iStack00000018 + 4) + 0xc),&stack0x0000009c);
  iVar6 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
  if (iVar6 == 1) {
    uVar10 = CONCAT44(&stack0x0000009c,&DAT_006f3404);
  }
  else {
    uVar10 = CONCAT44(&stack0x0000009c,&PTR_DAT_006f3400);
  }
  FUN_0059c000(uVar10);
  FUN_0049a580();
  iVar6 = *(int *)(iVar4 + 0x108);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(iVar6 + 0x18) = 1;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
  }
  if (*(int *)(*(int *)(iVar5 + 4) + 0xc) < DAT_00727c4c) {
    DAT_0075df50 = 2;
    uVar7 = 0xffbc381d;
  }
  else {
    uVar7 = 0xffffffff;
  }
  *(undefined4 *)(iVar4 + 0x11c) = uVar7;
  *(undefined4 *)(iVar4 + 0x150) = uVar7;
  piVar8 = *(int **)(iVar3 + 0x5c);
  if (piVar8 != *(int **)(iVar3 + 0x60)) {
    do {
      iVar4 = *piVar8;
      iVar5 = FUN_005cbe06(iVar4 + 0x38,"Attendance");
      if (iVar5 == 0) goto LAB_004cc241;
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(iVar3 + 0x60));
  }
  iVar4 = 0;
LAB_004cc241:
  if (param_2 != param_3) {
    *param_2 = 0;
  }
  uVar7 = thunk_FUN_01059270();
  FUN_0059c000(&DAT_006ee9c4,uVar7);
  FUN_0040abc0();
  FUN_005b2390();
  iVar3 = *(int *)(iVar4 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  iVar3 = thunk_FUN_01059270();
  if (iVar3 < 2) {
    uVar7 = 0xffbc381d;
  }
  else {
    uVar7 = 0xffffffff;
  }
  *(undefined4 *)(iVar4 + 0x11c) = uVar7;
  *(undefined4 *)(iVar4 + 0x150) = uVar7;
  if (param_2 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

