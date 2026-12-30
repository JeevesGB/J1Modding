// FUN_004d2400 at 004d2400

void __thiscall FUN_004d2400(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = param_2;
  FUN_005a5d80(param_2);
  uVar2 = FUN_005a9910(&DAT_006eec5c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x5c);
  FUN_005aeb60();
  param_2 = 0;
  iVar5 = 0x824;
  do {
    iVar3 = *(int *)(iVar5 + *(int *)(param_1 + 0xc));
    if (iVar3 != 0) {
      FUN_005aeea0(uVar2,iVar3,(float)param_2,0,0,0xffffffff);
    }
    param_2 = param_2 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar5 < 0x834);
  piVar4 = *(int **)(iVar1 + 0x5c);
  if (piVar4 != *(int **)(iVar1 + 0x60)) {
    do {
      iVar5 = *piVar4;
      iVar3 = FUN_005cbe06(iVar5 + 0x38,"data1");
      if (iVar3 == 0) goto LAB_004d24a1;
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(iVar1 + 0x60));
  }
  iVar5 = 0;
LAB_004d24a1:
  *(int *)(param_1 + 0x10) = iVar5;
  piVar4 = *(int **)(iVar1 + 0x5c);
  if (piVar4 != *(int **)(iVar1 + 0x60)) {
    do {
      iVar5 = *piVar4;
      iVar3 = FUN_005cbe06(iVar5 + 0x38,"data2");
      if (iVar3 == 0) goto LAB_004d24d1;
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(iVar1 + 0x60));
  }
  iVar5 = 0;
LAB_004d24d1:
  *(int *)(param_1 + 0x14) = iVar5;
  piVar4 = *(int **)(iVar1 + 0x5c);
  if (piVar4 != *(int **)(iVar1 + 0x60)) {
    do {
      iVar5 = *piVar4;
      iVar3 = FUN_005cbe06(iVar5 + 0x38,"data3");
      if (iVar3 == 0) goto LAB_004d2501;
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(iVar1 + 0x60));
  }
  iVar5 = 0;
LAB_004d2501:
  *(int *)(param_1 + 0x18) = iVar5;
  piVar4 = *(int **)(iVar1 + 0x5c);
  if (piVar4 != *(int **)(iVar1 + 0x60)) {
    do {
      iVar5 = *piVar4;
      iVar3 = FUN_005cbe06(iVar5 + 0x38,"data4");
      if (iVar3 == 0) goto LAB_004d2531;
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(iVar1 + 0x60));
  }
  iVar5 = 0;
LAB_004d2531:
  *(int *)(param_1 + 0x1c) = iVar5;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x128) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x128) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x128) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x128) = 1;
  piVar4 = *(int **)(iVar1 + 0x5c);
  if (piVar4 != *(int **)(iVar1 + 0x60)) {
    do {
      iVar5 = *piVar4;
      iVar3 = FUN_005cbe06(iVar5 + 0x38,"meter1");
      if (iVar3 == 0) goto LAB_004d258f;
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(iVar1 + 0x60));
  }
  iVar5 = 0;
LAB_004d258f:
  *(int *)(param_1 + 0x20) = iVar5;
  piVar4 = *(int **)(iVar1 + 0x5c);
  if (piVar4 != *(int **)(iVar1 + 0x60)) {
    do {
      iVar5 = *piVar4;
      iVar3 = FUN_005cbe06(iVar5 + 0x38,"meter2");
      if (iVar3 == 0) goto LAB_004d25ca;
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(iVar1 + 0x60));
  }
  iVar5 = 0;
LAB_004d25ca:
  *(int *)(param_1 + 0x24) = iVar5;
  piVar4 = *(int **)(iVar1 + 0x5c);
  if (piVar4 != *(int **)(iVar1 + 0x60)) {
    do {
      iVar5 = *piVar4;
      iVar3 = FUN_005cbe06(iVar5 + 0x38,"meter3");
      if (iVar3 == 0) goto LAB_004d25ff;
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(iVar1 + 0x60));
  }
  iVar5 = 0;
LAB_004d25ff:
  *(int *)(param_1 + 0x28) = iVar5;
  piVar4 = *(int **)(iVar1 + 0x5c);
  if (piVar4 != *(int **)(iVar1 + 0x60)) {
    do {
      iVar5 = *piVar4;
      iVar3 = FUN_005cbe06(iVar5 + 0x38,"meter4");
      if (iVar3 == 0) goto LAB_004d2636;
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(iVar1 + 0x60));
  }
  iVar5 = 0;
LAB_004d2636:
  *(int *)(param_1 + 0x2c) = iVar5;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x58) = 1;
  return;
}

