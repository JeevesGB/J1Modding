// FUN_004c2a10 at 004c2a10

undefined4 __thiscall FUN_004c2a10(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_EBX;
  int *piVar8;
  bool bVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  FUN_005a5d80(param_2);
  iVar4 = SUB_0075dc74;
  piVar8 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x70);
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  DAT_0075dca0 = piVar8;
  if (*piVar8 == 1) {
    *piVar8 = 1;
    piVar8[0x9f5] = 0;
    piVar8[2] = 0;
    piVar8[0x9f7] = 0;
    FUN_004b4560();
    piVar8[0x9f6] = piVar8[0x9fa];
  }
  else {
    *piVar8 = 0;
    piVar8[0x9f5] = 0;
    piVar8[2] = 0;
    piVar8[0x9f7] = 0;
    FUN_004b4380();
    piVar8[0x9f6] = *(int *)(*(int *)(iVar4 + 0x80) + 0x84);
  }
  thunk_FUN_010680c0();
  uVar1 = FUN_005a9910("Repair_Text");
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  iVar2 = FUN_005a9910("Repair_But");
  iVar4 = *(int *)(param_1 + 0x10);
  *(int *)(param_1 + 0x14) = iVar2;
  if ((iVar4 != 0) && (iVar2 != 0)) {
    FUN_005b2390();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x58) = 1;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  puVar3 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x50,8);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (unaff_EBX != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar15 = 1;
    uVar14 = 0x3f333333;
    uVar13 = 1;
    uVar12 = 1;
    uVar1 = FUN_005a9910("ORIGIN");
    uVar5 = FUN_005a9910(&DAT_006eea08);
    uVar11 = 0;
    uVar6 = FUN_005a9910("CAR3D");
    uVar1 = thunk_FUN_0106b570(uVar6,uVar11,uVar5,uVar1,uVar12,uVar13,uVar14,uVar15);
  }
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uVar1 = FUN_005a9910("FADEBOX");
  iVar4 = SUB_0075dc74;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  piVar8 = *(int **)(*(int *)(iVar4 + 0x80) + 4);
  if (*piVar8 != 0) {
    **(undefined4 **)(iVar4 + 0x7c) = 1;
    *piVar8 = 0;
    FUN_00489890();
    thunk_FUN_0040d9de();
  }
  piVar8 = DAT_0075dca0;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  piVar8[0x9f9] = -1;
  FUN_004b45c0(piVar8);
  FUN_004b5270(DAT_0075dca0);
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar4 = FUN_005a9910("carmenu");
  FUN_005af510(0);
  if (*DAT_0075dca0 == 1) {
    uVar7 = *(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2;
    bVar9 = uVar7 < DAT_0075df48;
    bVar10 = uVar7 == DAT_0075df48;
  }
  else {
    uVar7 = *(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2;
    bVar9 = uVar7 < DAT_0075df4c;
    bVar10 = uVar7 == DAT_0075df4c;
  }
  if (!bVar9 && !bVar10) {
    FUN_005af510(0);
  }
  if (*DAT_0075dca0 == 0) {
    if (((*(int **)(DAT_00727c20 + 0x84))[1] - **(int **)(DAT_00727c20 + 0x84) & 0xfffffffcU) != 0)
    {
LAB_004c2d24:
      FUN_005a9aa0(param_2,"SPEC_",0);
      FUN_005a9aa0(param_2,&DAT_006f22ac,0);
      return 1;
    }
    piVar8 = *(int **)(param_2 + 0x5c);
    if (piVar8 != *(int **)(param_2 + 0x60)) {
      do {
        iVar4 = *piVar8;
        iVar2 = FUN_005ca650(iVar4 + 0x38,"SPEC_");
        if (iVar2 != 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(param_2 + 0x60));
    }
    piVar8 = *(int **)(param_2 + 0x5c);
    if (piVar8 != *(int **)(param_2 + 0x60)) {
      do {
        iVar4 = *piVar8;
        iVar2 = FUN_005ca650(iVar4 + 0x38,&DAT_006f22ac);
        if (iVar2 != 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(param_2 + 0x60));
      return 1;
    }
  }
  else {
    if ((*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) & 0xfffffffcU) != 0) goto LAB_004c2d24;
    piVar8 = *(int **)(param_2 + 0x5c);
    if (piVar8 != *(int **)(param_2 + 0x60)) {
      do {
        iVar4 = *piVar8;
        iVar2 = FUN_005ca650(iVar4 + 0x38,"SPEC_");
        if (iVar2 != 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(param_2 + 0x60));
    }
    piVar8 = *(int **)(param_2 + 0x5c);
    if (piVar8 != *(int **)(param_2 + 0x60)) {
      do {
        iVar4 = *piVar8;
        iVar2 = FUN_005ca650(iVar4 + 0x38,&DAT_006f22ac);
        if (iVar2 != 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(param_2 + 0x60));
    }
  }
  return 1;
}

