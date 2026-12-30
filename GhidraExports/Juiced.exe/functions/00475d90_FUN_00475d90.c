// FUN_00475d90 at 00475d90

undefined4 __thiscall FUN_00475d90(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  
  FUN_005a5d80(param_2);
  piVar1 = *(int **)(param_2 + 0x5c);
  if (piVar1 != *(int **)(param_2 + 0x60)) {
    do {
      iVar3 = *piVar1;
      piVar1 = piVar1 + 1;
      *(undefined4 *)(iVar3 + 0x58) = 0;
    } while (piVar1 != *(int **)(param_2 + 0x60));
  }
  if (DAT_0075de84 == 0) {
    puVar5 = (undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 700);
    puVar6 = (undefined4 *)(param_1 + 0xc);
    for (iVar3 = 0x12; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  else {
    thunk_FUN_010645c0();
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  uVar2 = FUN_005a9910("ACCESS");
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  uVar2 = FUN_005a9910("LOWER_CLASS");
  *(undefined4 *)(param_1 + 100) = uVar2;
  uVar2 = FUN_005a9910("UPPER_CLASS");
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  uVar2 = FUN_005a9910("TEAM_RACE");
  *(undefined4 *)(param_1 + 0x68) = uVar2;
  uVar2 = FUN_005a9910("CRITERIA_TYPE");
  *(undefined4 *)(param_1 + 0x6c) = uVar2;
  uVar2 = FUN_005a9910("CRITERIA");
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  uVar2 = FUN_005a9910("PINKSLIP");
  *(undefined4 *)(param_1 + 0x74) = uVar2;
  fVar7 = (float10)FUN_004a9a30();
  iVar3 = FUN_00447590((float)fVar7);
  if (iVar3 < *(int *)(param_1 + 0x40)) {
    fVar7 = (float10)FUN_004a9a30();
    uVar2 = FUN_00447590((float)fVar7);
    *(undefined4 *)(param_1 + 0x40) = uVar2;
  }
  fVar7 = (float10)thunk_FUN_00409632();
  iVar3 = FUN_00447590((float)fVar7);
  if (*(int *)(param_1 + 0x3c) < iVar3) {
    fVar7 = (float10)thunk_FUN_00409632();
    uVar2 = FUN_00447590((float)fVar7);
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
  }
  FUN_004758c0(param_1,param_2);
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  piVar1 = *(int **)(param_2 + 0x5c);
  if (piVar1 != *(int **)(param_2 + 0x60)) {
    do {
      iVar3 = *piVar1;
      iVar4 = FUN_005cbe06(iVar3 + 0x38,"arrow1");
      if (iVar4 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_2 + 0x60));
  }
  piVar1 = *(int **)(param_2 + 0x5c);
  if (piVar1 != *(int **)(param_2 + 0x60)) {
    do {
      iVar3 = *piVar1;
      iVar4 = FUN_005cbe06(iVar3 + 0x38,"arrow2");
      if (iVar4 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_2 + 0x60));
  }
  piVar1 = *(int **)(param_2 + 0x5c);
  if (piVar1 != *(int **)(param_2 + 0x60)) {
    do {
      iVar3 = *piVar1;
      iVar4 = FUN_005cbe06(iVar3 + 0x38,"changetext");
      if (iVar4 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_2 + 0x60));
  }
  if (DAT_0075de84 != 0) {
    piVar1 = *(int **)(param_2 + 0x5c);
    if (piVar1 != *(int **)(param_2 + 0x60)) {
      do {
        iVar3 = *piVar1;
        iVar4 = FUN_005cbe06(iVar3 + 0x38,"sel_text");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
        }
        piVar1 = piVar1 + 1;
      } while (piVar1 != *(int **)(param_2 + 0x60));
    }
    piVar1 = *(int **)(param_2 + 0x5c);
    if (piVar1 != *(int **)(param_2 + 0x60)) {
      do {
        iVar3 = *piVar1;
        iVar4 = FUN_005cbe06(iVar3 + 0x38,"sel_but");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
        }
        piVar1 = piVar1 + 1;
      } while (piVar1 != *(int **)(param_2 + 0x60));
    }
    piVar1 = *(int **)(param_2 + 0x5c);
    if (piVar1 != *(int **)(param_2 + 0x60)) {
      do {
        iVar3 = *piVar1;
        iVar4 = FUN_005cbe06(iVar3 + 0x38,"b_submit");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
        }
        piVar1 = piVar1 + 1;
      } while (piVar1 != *(int **)(param_2 + 0x60));
    }
    FUN_005aa0c0(&DAT_00766630);
  }
  return 1;
}

