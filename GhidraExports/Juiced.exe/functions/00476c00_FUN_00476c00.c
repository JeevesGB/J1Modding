// FUN_00476c00 at 00476c00

undefined4 __thiscall FUN_00476c00(int param_1,int param_2)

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
      iVar4 = *piVar1;
      piVar1 = piVar1 + 1;
      *(undefined4 *)(iVar4 + 0x58) = 0;
    } while (piVar1 != *(int **)(param_2 + 0x60));
  }
  puVar5 = (undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x304);
  puVar6 = (undefined4 *)(param_1 + 0xc);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  uVar2 = FUN_005a9910("ACCESS");
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  uVar2 = FUN_005a9910("LOWER_CLASS");
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  uVar2 = FUN_005a9910("UPPER_CLASS");
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  uVar2 = FUN_005a9910("TEAM_RACE");
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  uVar2 = FUN_005a9910("CRITERIA_TYPE");
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  uVar2 = FUN_005a9910("CRITERIA");
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  uVar2 = FUN_005a9910("PINKSLIP");
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  fVar7 = (float10)FUN_004a9a30();
  iVar4 = FUN_00447590((float)fVar7);
  if (iVar4 < *(int *)(param_1 + 0x1c)) {
    fVar7 = (float10)FUN_004a9a30();
    uVar2 = FUN_00447590((float)fVar7);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
  }
  fVar7 = (float10)thunk_FUN_00409632();
  iVar4 = FUN_00447590((float)fVar7);
  if (*(int *)(param_1 + 0x18) < iVar4) {
    fVar7 = (float10)thunk_FUN_00409632();
    uVar2 = FUN_00447590((float)fVar7);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
  }
  FUN_004766f0(param_1,param_2);
  piVar1 = *(int **)(param_2 + 0x5c);
  if (piVar1 != *(int **)(param_2 + 0x60)) {
    do {
      iVar4 = *piVar1;
      iVar3 = FUN_005cbe06(iVar4 + 0x38,"arrow1");
      if (iVar3 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_2 + 0x60));
  }
  piVar1 = *(int **)(param_2 + 0x5c);
  if (piVar1 != *(int **)(param_2 + 0x60)) {
    do {
      iVar4 = *piVar1;
      iVar3 = FUN_005cbe06(iVar4 + 0x38,"arrow2");
      if (iVar3 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_2 + 0x60));
  }
  piVar1 = *(int **)(param_2 + 0x5c);
  if (piVar1 != *(int **)(param_2 + 0x60)) {
    do {
      iVar4 = *piVar1;
      iVar3 = FUN_005cbe06(iVar4 + 0x38,"changetext");
      if (iVar3 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_2 + 0x60));
  }
  return 1;
}

