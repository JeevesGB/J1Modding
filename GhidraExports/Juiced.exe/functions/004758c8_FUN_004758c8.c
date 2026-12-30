// FUN_004758c8 at 004758c8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004758c8(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined3 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_stack_0000002c;
  undefined4 *puVar8;
  
  iVar5 = in_stack_0000002c;
  uVar1 = *(undefined4 *)(SUB_0075dc74 + 0x80);
  FUN_004094b0();
  iVar6 = *(int *)(in_stack_0000002c + 0x5c);
  if (*(int *)(in_stack_0000002c + 0xc) == 0) {
    FUN_005b2390();
    iVar6 = *(int *)(iVar6 + 0x108);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
LAB_00475932:
      *(undefined4 *)(iVar6 + 0x18) = 1;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      *(undefined4 *)(iVar6 + 0x20) = 0;
      *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
    }
  }
  else {
    FUN_005b2390();
    iVar6 = *(int *)(iVar6 + 0x108);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
      goto LAB_00475932;
    }
  }
  FUN_0047fa90();
  FUN_0059c000(&DAT_006eea20,in_stack_0000002c);
  if (param_1 != param_2) {
    *param_1 = 0;
    param_2 = param_1;
  }
  FUN_0040abc0();
  FUN_00429880(DAT_007608e0);
  iVar6 = *(int *)(in_stack_0000002c + 0x60);
  FUN_005b2390();
  iVar6 = *(int *)(iVar6 + 0x108);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(iVar6 + 0x18) = 1;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
  }
  FUN_0047fa90();
  FUN_0059c000(&DAT_006eea20,uVar1);
  if (param_1 != param_2) {
    *param_1 = 0;
  }
  FUN_0040abc0();
  FUN_00429880(DAT_007608e0);
  iVar6 = *(int *)(in_stack_0000002c + 100);
  FUN_005b2390();
  iVar6 = *(int *)(iVar6 + 0x108);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(iVar6 + 0x18) = 1;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
  }
  iVar6 = *(int *)(in_stack_0000002c + 0x68);
  FUN_005b2390();
  iVar6 = *(int *)(iVar6 + 0x108);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(iVar6 + 0x18) = 1;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
  }
  iVar6 = *(int *)(in_stack_0000002c + 0x6c);
  FUN_005b2390();
  iVar6 = *(int *)(iVar6 + 0x108);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(iVar6 + 0x18) = 1;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
  }
  switch(*(undefined4 *)(in_stack_0000002c + 0x44)) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  default:
    goto switchD_00475adf_default;
  }
  FUN_005b15a0();
switchD_00475adf_default:
  iVar6 = *(int *)(in_stack_0000002c + 0x74);
  if (*(int *)(in_stack_0000002c + 0x4c) == 0) {
    FUN_005b2390();
    iVar6 = *(int *)(iVar6 + 0x108);
    if (iVar6 == 0) goto LAB_00475b6e;
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
  }
  else {
    FUN_005b2390();
    iVar6 = *(int *)(iVar6 + 0x108);
    if (iVar6 == 0) goto LAB_00475b6e;
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
  }
  *(undefined4 *)(iVar6 + 0x18) = 1;
  *(undefined4 *)(iVar6 + 0x1c) = 0;
  *(undefined4 *)(iVar6 + 0x20) = 0;
  *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
LAB_00475b6e:
  iVar4 = SUB_0075dc74;
  iVar6 = *(int *)(in_stack_0000002c + 0x38);
  if (100 < iVar6) {
    iVar6 = 1;
  }
  iVar7 = *(int *)(in_stack_0000002c + 0x68);
  if (*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x510) < iVar6) {
    in_stack_0000002c = 0xffbc381d;
  }
  else {
    in_stack_0000002c = 0xffecc003;
  }
  *(int *)(iVar7 + 0x11c) = in_stack_0000002c;
  *(int *)(iVar7 + 0x150) = in_stack_0000002c;
  iVar7 = thunk_FUN_0106acb0(*(undefined4 *)(iVar5 + 0x38),*(undefined4 *)(iVar5 + 0x48));
  iVar6 = *(int *)(iVar5 + 0x70);
  if (iVar7 == 0) {
    in_stack_0000002c = 0xffbc381d;
    uVar3 = 0xbc381d;
  }
  else {
    in_stack_0000002c = 0xffecc003;
    uVar3 = 0xecc003;
  }
  *(int *)(iVar6 + 0x150) = in_stack_0000002c;
  *(int *)(iVar6 + 0x11c) = in_stack_0000002c;
  iVar6 = *(int *)(iVar5 + 0x6c);
  in_stack_0000002c = CONCAT13(0xff,uVar3);
  *(int *)(iVar6 + 0x11c) = in_stack_0000002c;
  *(int *)(iVar6 + 0x150) = in_stack_0000002c;
  iVar7 = thunk_FUN_01064cd0(*(undefined4 *)(iVar5 + 0x38),*(undefined4 *)(iVar5 + 0x3c),
                             *(undefined4 *)(iVar5 + 0x40),*(undefined4 *)(iVar5 + 0x44),
                             *(undefined4 *)(iVar5 + 0x48));
  iVar6 = *(int *)(iVar5 + 0x60);
  if (iVar7 == 0) {
    in_stack_0000002c = 0xffbc381d;
    uVar3 = 0xbc381d;
  }
  else {
    in_stack_0000002c = 0xffecc003;
    uVar3 = 0xecc003;
  }
  *(int *)(iVar6 + 0x150) = in_stack_0000002c;
  *(int *)(iVar6 + 0x11c) = in_stack_0000002c;
  iVar6 = *(int *)(iVar5 + 100);
  in_stack_0000002c = CONCAT13(0xff,uVar3);
  *(int *)(iVar6 + 0x11c) = in_stack_0000002c;
  *(int *)(iVar6 + 0x150) = in_stack_0000002c;
  if ((*(int *)(iVar5 + 0x4c) == 0) ||
     (piVar2 = *(int **)(*(int *)(iVar4 + 0x80) + 0x84), (piVar2[1] - *piVar2 & 0xfffffffcU) != 0xdc
     )) {
    uVar3 = 0xecc003;
  }
  else {
    uVar3 = 0xbc381d;
  }
  iVar6 = *(int *)(iVar5 + 0x74);
  in_stack_0000002c = CONCAT13(0xff,uVar3);
  *(int *)(iVar6 + 0x11c) = in_stack_0000002c;
  *(int *)(iVar6 + 0x150) = in_stack_0000002c;
  if (*(int *)(iVar5 + 0x50) == 0) {
    puVar8 = &DAT_0075ef6c;
  }
  else {
    puVar8 = &DAT_0075ef5c;
  }
  FUN_005aa0c0(puVar8);
  if (param_1 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

