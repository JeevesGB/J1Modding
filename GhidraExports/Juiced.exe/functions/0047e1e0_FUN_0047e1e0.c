// FUN_0047e1e0 at 0047e1e0

undefined4 __thiscall FUN_0047e1e0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int unaff_EBX;
  uint uVar5;
  bool bVar6;
  
  FUN_005a9a30(param_2,"GAMESPY",0);
  *(undefined4 *)(param_1 + 0xc) = 0;
  puVar1 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x50,8);
  if (iVar2 != 0) {
    if (unaff_EBX != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = thunk_FUN_010585c0();
    }
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x18) = 1;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 2;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
    thunk_FUN_010674c0();
    FUN_0047e550(0);
    piVar4 = DAT_0075e020;
    bVar6 = DAT_0075e020 != (int *)0x0;
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    if ((bVar6) && (uVar5 = 0, piVar4[6] - piVar4[5] >> 2 != 0)) {
      do {
        if (uVar5 < (uint)(piVar4[6] - piVar4[5] >> 2)) {
          uVar3 = *(undefined4 *)(piVar4[5] + uVar5 * 4);
        }
        else {
          uVar3 = 0xffffffff;
        }
        uVar3 = (**(code **)(*piVar4 + 0x38))(uVar3);
        piVar4 = DAT_0075e020;
        *(undefined4 *)(param_1 + 0x28) = uVar3;
        (**(code **)(*piVar4 + 0x14))(uVar3);
        uVar5 = uVar5 + 1;
        piVar4 = DAT_0075e020;
      } while (uVar5 < (uint)(DAT_0075e020[6] - DAT_0075e020[5] >> 2));
    }
    iVar2 = FUN_005a9910("M_COL1");
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10c) != 0)) {
      FUN_0059ade0();
      *(undefined4 *)(iVar2 + 0x10c) = 0;
    }
    iVar2 = FUN_005a9910("M_COL2");
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10c) != 0)) {
      FUN_0059ade0();
      *(undefined4 *)(iVar2 + 0x10c) = 0;
    }
    iVar2 = FUN_005a9910("M_COL3");
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10c) != 0)) {
      FUN_0059ade0();
      *(undefined4 *)(iVar2 + 0x10c) = 0;
    }
    iVar2 = FUN_005a9910("M_COL4");
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10c) != 0)) {
      FUN_0059ade0();
      *(undefined4 *)(iVar2 + 0x10c) = 0;
    }
    iVar2 = FUN_005a9910("M_RANK");
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10c) != 0)) {
      FUN_0059ade0();
      *(undefined4 *)(iVar2 + 0x10c) = 0;
    }
    iVar2 = FUN_005a9910("M_CATEGORY");
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10c) != 0)) {
      FUN_0059ade0();
      *(undefined4 *)(iVar2 + 0x10c) = 0;
    }
    iVar2 = FUN_005a9910("M_OPTION1");
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10c) != 0)) {
      FUN_0059ade0();
      *(undefined4 *)(iVar2 + 0x10c) = 0;
    }
    iVar2 = FUN_005a9910("M_OPTION2");
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10c) != 0)) {
      FUN_0059ade0();
      *(undefined4 *)(iVar2 + 0x10c) = 0;
    }
    iVar2 = FUN_005a9910("H_COL1");
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x128) = 1;
    }
    iVar2 = FUN_005a9910("H_COL2");
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x128) = 1;
    }
    iVar2 = FUN_005a9910("H_COL3");
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x128) = 1;
    }
    iVar2 = FUN_005a9910("H_COL4");
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x128) = 1;
    }
    iVar2 = FUN_005a9910("H_RANK");
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x128) = 1;
    }
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

