// FUN_004e0820 at 004e0820

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_004e0820(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined **ppuVar10;
  undefined1 auStack_24 [32];
  undefined4 local_4;
  
  iVar2 = param_2;
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_2);
  uVar3 = FUN_005a9910("filtermenu");
  iVar5 = *(int *)(DAT_00727c20 + 4);
  piVar1 = *(int **)(DAT_00727c20 + 0x84);
  *(undefined4 *)(param_1 + 0xc) = 10;
  FUN_005aeb60();
  param_2 = 0;
  puVar8 = &DAT_00765d20;
  do {
    FUN_005aeea0(uVar3,puVar8,(float)param_2,0,0,0xffffffff);
    param_2 = param_2 + 1;
    puVar8 = puVar8 + 4;
  } while ((int)puVar8 < 0x765dc0);
  piVar7 = *(int **)(iVar2 + 0x5c);
  if (piVar7 != *(int **)(iVar2 + 0x60)) {
    do {
      iVar9 = *piVar7;
      iVar4 = FUN_005cbe06(iVar9 + 0x38,"SpentValue");
      if (iVar4 == 0) goto LAB_004e08d1;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(iVar2 + 0x60));
  }
  iVar9 = 0;
LAB_004e08d1:
  FUN_004a3a30(*(undefined4 *)(iVar5 + 0x4e8),auStack_24);
  iVar4 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
  if (iVar4 == 1) {
    ppuVar10 = (undefined **)&DAT_006f3404;
  }
  else {
    ppuVar10 = &PTR_DAT_006f3400;
  }
  FUN_0059c000(ppuVar10,auStack_24);
  if (iVar9 != 0) {
    FUN_0049a580();
    iVar9 = *(int *)(iVar9 + 0x108);
    if (iVar9 != 0) {
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 4);
      *(undefined4 *)(iVar9 + 0x18) = 1;
      *(undefined4 *)(iVar9 + 0x1c) = 0;
      *(undefined4 *)(iVar9 + 0x20) = 0;
      *(undefined4 *)(iVar9 + 0x24) = 0x3fc00000;
    }
  }
  piVar7 = *(int **)(iVar2 + 0x5c);
  if (piVar7 != *(int **)(iVar2 + 0x60)) {
    do {
      iVar9 = *piVar7;
      iVar4 = FUN_005cbe06(iVar9 + 0x38,"WinningValue");
      if (iVar4 == 0) goto LAB_004e0983;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(iVar2 + 0x60));
  }
  iVar9 = 0;
LAB_004e0983:
  uVar6 = 0;
  FUN_004a3a30(*(undefined4 *)(iVar5 + 0x4ec),auStack_24);
  iVar4 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
  if (iVar4 == 1) {
    ppuVar10 = (undefined **)&DAT_006f3404;
  }
  else {
    ppuVar10 = &PTR_DAT_006f3400;
  }
  FUN_0059c000(ppuVar10,auStack_24);
  if (iVar9 != 0) {
    FUN_0049a580();
    iVar9 = *(int *)(iVar9 + 0x108);
    if (iVar9 != 0) {
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 4);
      *(undefined4 *)(iVar9 + 0x18) = 1;
      *(undefined4 *)(iVar9 + 0x1c) = 0;
      *(undefined4 *)(iVar9 + 0x20) = 0;
      *(undefined4 *)(iVar9 + 0x24) = 0x3fc00000;
    }
  }
  *(undefined4 *)(iVar5 + 0x4f0) = 0;
  if (piVar1[1] - *piVar1 >> 2 != 0) {
    do {
      iVar9 = FUN_0048d6a0();
      *(int *)(iVar5 + 0x4f0) = *(int *)(iVar5 + 0x4f0) + iVar9;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(piVar1[1] - *piVar1 >> 2));
  }
  if (*(int *)(iVar5 + 0x4f4) < *(int *)(iVar5 + 0x4f0)) {
    *(int *)(iVar5 + 0x4f4) = *(int *)(iVar5 + 0x4f0);
  }
  piVar7 = *(int **)(iVar2 + 0x5c);
  if (piVar7 != *(int **)(iVar2 + 0x60)) {
    do {
      iVar9 = *piVar7;
      iVar4 = FUN_005cbe06(iVar9 + 0x38,"ValueValue");
      if (iVar4 == 0) goto LAB_004e0a74;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(iVar2 + 0x60));
  }
  iVar9 = 0;
LAB_004e0a74:
  FUN_004a3a30(*(undefined4 *)(iVar5 + 0x4f0),auStack_24);
  iVar5 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
  if (iVar5 == 1) {
    ppuVar10 = (undefined **)&DAT_006f3404;
  }
  else {
    ppuVar10 = &PTR_DAT_006f3400;
  }
  FUN_0059c000(ppuVar10,auStack_24);
  if (iVar9 != 0) {
    FUN_0049a580();
    iVar5 = *(int *)(iVar9 + 0x108);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
    }
  }
  piVar7 = *(int **)(iVar2 + 0x5c);
  if (piVar7 != *(int **)(iVar2 + 0x60)) {
    do {
      iVar5 = *piVar7;
      iVar9 = FUN_005cbe06(iVar5 + 0x38,"CarsValue");
      if (iVar9 == 0) goto LAB_004e0b27;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(iVar2 + 0x60));
  }
  iVar5 = 0;
LAB_004e0b27:
  FUN_0059c000(&DAT_006ee9c4,piVar1[1] - *piVar1 >> 2);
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
  *(undefined4 *)(param_1 + 0xec) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_004e13b0();
  FUN_004e0dc0(param_1,iVar2);
  return 1;
}

