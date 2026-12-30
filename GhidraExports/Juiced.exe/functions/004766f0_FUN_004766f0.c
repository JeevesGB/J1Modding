// FUN_004766f0 at 004766f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004766f0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined3 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 in_stack_ffffffc8;
  undefined2 *local_34;
  undefined2 *local_30;
  
  iVar4 = param_1;
  FUN_004094b0();
  FUN_0059c000(&DAT_006ee9c4,*(undefined4 *)(param_1 + 0xc));
  iVar5 = FUN_005a9910("MIN_PLAYERS");
  if (iVar5 != 0) {
    FUN_0049a580();
    iVar5 = *(int *)(iVar5 + 0x108);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
    }
  }
  if (*(int *)(param_1 + 0x10) == 9999) {
    puVar8 = &DAT_00761480;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    puVar8 = &DAT_00761470;
  }
  else {
    puVar8 = &DAT_00761460;
  }
  FUN_005aa0c0(puVar8);
  if (*(int *)(param_1 + 0x14) == 9999) {
    puVar8 = &DAT_00761480;
  }
  else {
    puVar8 = &DAT_00760950 + *(int *)(param_1 + 0x14) * 4;
  }
  FUN_005aa0c0(puVar8);
  FUN_0047fa90();
  FUN_0059c000(&DAT_006eea20,param_1);
  if (local_34 != local_30) {
    *local_34 = 0;
    local_30 = local_34;
  }
  FUN_0040abc0();
  FUN_00429880(DAT_007608e0);
  iVar5 = FUN_005a9910("UPPER_CLASS");
  if (iVar5 != 0) {
    FUN_005b2390();
    iVar5 = *(int *)(iVar5 + 0x108);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
    }
  }
  FUN_0047fa90();
  FUN_0059c000(&DAT_006eea20,in_stack_ffffffc8);
  if (local_34 != local_30) {
    *local_34 = 0;
  }
  FUN_0040abc0();
  FUN_00429880(DAT_007608e0);
  iVar5 = FUN_005a9910("LOWER_CLASS");
  if (iVar5 != 0) {
    FUN_005b2390();
    iVar5 = *(int *)(iVar5 + 0x108);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
    }
  }
  iVar5 = *(int *)(param_1 + 0x24);
  if (iVar5 == 9999) {
    puVar8 = &DAT_00761480;
  }
  else {
    switch(*(undefined4 *)(param_1 + 0x20)) {
    case 0:
      puVar8 = &DAT_0075f3b0;
      break;
    case 1:
      puVar8 = &DAT_0075f530 + iVar5 * 4;
      break;
    case 2:
      puVar8 = &DAT_0075f580 + iVar5 * 4;
      break;
    case 3:
      puVar8 = &DAT_0075f6a0 + iVar5 * 4;
      break;
    default:
      goto switchD_00476910_default;
    }
  }
  FUN_005aa0c0(puVar8);
switchD_00476910_default:
  if (*(int *)(param_1 + 0x20) == 9999) {
    FUN_005aa0c0(&DAT_00761480);
    puVar8 = &DAT_00761480;
  }
  else {
    puVar8 = &DAT_0075f4f0 + *(int *)(param_1 + 0x20) * 4;
  }
  FUN_005aa0c0(puVar8);
  if (*(int *)(param_1 + 0x28) == 9999) {
    puVar8 = &DAT_00761480;
  }
  else if (*(int *)(param_1 + 0x28) == 0) {
    puVar8 = &DAT_0075ef6c;
  }
  else {
    puVar8 = &DAT_0075ef5c;
  }
  FUN_005aa0c0(puVar8);
  iVar5 = *(int *)(SUB_0075dc74 + 0x80);
  iVar1 = *(int *)(param_1 + 0x14);
  iVar6 = iVar1;
  if (100 < iVar1) {
    iVar6 = 1;
  }
  if ((*(int *)(*(int *)(iVar5 + 4) + 0x510) < iVar6) && (iVar1 != 9999)) {
    uVar3 = 0xbc381d;
  }
  else {
    uVar3 = 0xecc003;
  }
  iVar1 = *(int *)(param_1 + 0x4c);
  param_1 = CONCAT13(0xff,uVar3);
  *(int *)(iVar1 + 0x11c) = param_1;
  *(int *)(iVar1 + 0x150) = param_1;
  iVar1 = *(int *)(iVar4 + 0x24);
  iVar6 = *(int *)(iVar4 + 0x20);
  iVar7 = thunk_FUN_0106acb0(*(undefined4 *)(iVar4 + 0x14),iVar1);
  if (((iVar7 == 0) && (iVar6 != 9999)) && (iVar1 != 9999)) {
    param_1._0_3_ = 0xbc381d;
    uVar3 = 0xbc381d;
  }
  else {
    param_1._0_3_ = 0xecc003;
    uVar3 = 0xecc003;
  }
  iVar1 = *(int *)(iVar4 + 0x54);
  *(uint *)(iVar1 + 0x150) = CONCAT13(0xff,(undefined3)param_1);
  *(uint *)(iVar1 + 0x11c) = CONCAT13(0xff,(undefined3)param_1);
  iVar1 = *(int *)(iVar4 + 0x50);
  param_1 = CONCAT13(0xff,uVar3);
  *(int *)(iVar1 + 0x11c) = param_1;
  *(int *)(iVar1 + 0x150) = param_1;
  iVar6 = thunk_FUN_01064cd0(*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),
                             *(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x20),
                             *(undefined4 *)(iVar4 + 0x24));
  iVar1 = *(int *)(iVar4 + 0x44);
  if (iVar6 == 0) {
    param_1 = 0xffbc381d;
    uVar3 = 0xbc381d;
  }
  else {
    param_1 = 0xffecc003;
    uVar3 = 0xecc003;
  }
  *(int *)(iVar1 + 0x150) = param_1;
  *(int *)(iVar1 + 0x11c) = param_1;
  iVar1 = *(int *)(iVar4 + 0x48);
  param_1 = CONCAT13(0xff,uVar3);
  *(int *)(iVar1 + 0x11c) = param_1;
  *(int *)(iVar1 + 0x150) = param_1;
  if ((*(int *)(iVar4 + 0x28) == 0) ||
     (piVar2 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84),
     (piVar2[1] - *piVar2 & 0xfffffffcU) != 0xdc)) {
    uVar3 = 0xecc003;
  }
  else {
    uVar3 = 0xbc381d;
  }
  iVar1 = *(int *)(iVar4 + 0x58);
  param_1 = CONCAT13(0xff,uVar3);
  *(int *)(iVar1 + 0x11c) = param_1;
  *(int *)(iVar1 + 0x150) = param_1;
  if (*(int *)(iVar4 + 0x2c) == 9999) {
    puVar8 = &DAT_00761480;
  }
  else if (*(int *)(iVar4 + 0x2c) == 0) {
    puVar8 = &DAT_0075ef6c;
  }
  else {
    puVar8 = &DAT_0075ef5c;
  }
  FUN_005aa0c0(puVar8);
  if (local_34 != (undefined2 *)0x0) {
    FUN_0059ade0(iVar5);
  }
  return;
}

