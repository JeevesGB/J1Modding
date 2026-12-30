// FUN_004c6ab0 at 004c6ab0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004c6ab0(int param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  undefined4 uStack_60;
  char *pcStack_5c;
  char *pcStack_58;
  undefined *puStack_54;
  char *pcStack_50;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) = 9;
  *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x10c) = 0x3f800000;
  pcStack_50 = "LOCATION";
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  puStack_54 = (undefined *)0x4c6aed;
  uVar3 = FUN_005a9910();
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  iVar4 = *(int *)(SUB_0075dc74 + 0x38);
  pcVar2 = (char *)(*(float *)(*(int *)(SUB_0075dc74 + 100) + 0x54) * 0.25);
  iVar10 = *(int *)(iVar4 + 8);
  iVar8 = SUB_0075dc74;
  if ((iVar10 != 0) && (puStack_54 = *(undefined **)(iVar4 + 0xc), puStack_54 != (undefined *)0x0))
  {
    if (*(int *)(iVar10 + 0xac) != 0) {
      pcStack_58 = (char *)0x4c6b30;
      pcStack_50 = pcVar2;
      (**(code **)(**(int **)(iVar10 + 0xac) + 0x40))();
    }
    iVar8 = SUB_0075dc74;
    *(char **)(iVar4 + 0x14) = pcVar2;
    *(char **)(iVar4 + 0x10) = pcVar2;
  }
  pcStack_50 = (char *)0x100;
  puStack_54 = &DAT_006f1350;
  pcStack_5c = *(char **)(iVar8 + 0xc);
  pcStack_58 = "audio";
  uStack_60 = 0x4c6b5b;
  iVar4 = FUN_005b8e40();
  if (iVar4 != 0) {
    puVar5 = *(undefined4 **)(iVar8 + 0x50);
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + -1;
      uVar1 = puVar5[1];
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          pcStack_50 = (char *)0x0;
          puStack_54 = (undefined *)0x4c6b87;
          (**(code **)*puVar5)();
        }
        else {
          pcStack_50 = (char *)0x1;
          puStack_54 = (undefined *)0x4c6b8f;
          (**(code **)*puVar5)();
        }
      }
    }
    iVar10 = SUB_0075dc74;
    *(int *)(iVar8 + 0x50) = iVar4;
    pcStack_50 = *(char **)(*(int *)(iVar10 + 100) + 0x58);
    *(undefined4 *)(iVar4 + 0x10) = 0x41a00000;
    *(char **)(iVar4 + 0xc) = pcStack_50;
    *(char **)(iVar4 + 8) = pcStack_50;
    *(undefined4 *)(iVar4 + 0x14) = 0x42480000;
    puStack_54 = (undefined *)0x4c6bc2;
    (**(code **)(**(int **)(iVar4 + 0x20) + 0x10))();
    puStack_54 = (undefined *)0x0;
    pcStack_58 = (char *)0x4c6bcc;
    (**(code **)(**(int **)(iVar4 + 0x1c) + 0x20))();
  }
  pcStack_50 = "CAR3D";
  *(int *)(*(int *)(SUB_0075dc74 + 0x20) + 0x80) = iVar4;
  puStack_54 = (undefined *)0x4c6be6;
  uVar3 = FUN_005a9910();
  uStack_1c = DAT_00717fa4;
  pcStack_50 = (char *)0x0;
  puStack_54 = (undefined *)0x0;
  pcStack_58 = (char *)&uStack_20;
  pcStack_5c = "outsidegarage";
  uStack_60 = 0;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uStack_20 = 0;
  uStack_18 = 0;
  FUN_005b3a00(uVar3);
  FUN_005b41b0();
  FUN_005b4200(*(undefined4 *)(param_1 + 0x10));
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar9 = DAT_0075e73c != 0;
  if (bVar9) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar5 + 4))(0x914,8);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar9) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = thunk_FUN_0040960f();
  }
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  thunk_FUN_0106a210();
  iVar4 = SUB_0075dc74;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  thunk_FUN_0040afa5(*(int *)(iVar4 + 0x38) + 0x40);
  iVar4 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  iVar10 = 0;
  if (0 < *(int *)(iVar4 + 0x5f0)) {
    do {
      iVar8 = DAT_0075e02c + 1;
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      DAT_0075e02c = iVar8;
      iVar8 = iVar10;
      puVar6 = (undefined2 *)FUN_004eea60(0x10);
      puStack_54 = (undefined *)(_DAT_00717fa0 + 2.0);
      *puVar6 = 0;
      if (iVar10 == 1) {
        pcStack_58 = (char *)0x444e4000;
LAB_004c6dab:
        pcStack_50 = (char *)0x43c80000;
      }
      else if (iVar10 == 2) {
        pcStack_58 = (char *)0x444e4000;
        pcStack_50 = (char *)0xc3480000;
      }
      else {
        pcStack_58 = (char *)0x0;
        if (iVar10 != 3) goto LAB_004c6dab;
        pcStack_50 = (char *)0xc3480000;
      }
      if (*(int *)(iVar4 + 0x5f0) < 3) {
        pcStack_50 = (char *)((float)pcStack_50 - 300.0);
      }
      puVar5 = (undefined4 *)FUN_0059af90();
      bVar9 = DAT_0075e73c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      pcStack_5c = (char *)(uint)bVar9;
      iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x514,8);
      if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (iVar8 != 0) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar7 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00485200(iVar7,&pcStack_50,0,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc4),
                             *(undefined4 *)
                              (**(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84) +
                              *(int *)(iVar10 * 4 + 0x514) * 4),&uStack_60,0,0,0,0);
      }
      *(undefined4 *)(param_1 + 0x40 + iVar10 * 4) = uVar3;
      FUN_00486b60(uVar3);
      FUN_004dd250(*(undefined4 *)(param_1 + 0x40 + iVar10 * 4));
      FUN_004c7120(param_1);
      FUN_0053de80(*(undefined4 *)(*(int *)(param_1 + 0x40 + iVar10 * 4) + 0x168));
      *(undefined4 *)(param_1 + 0x50 + iVar10 * 4) = 0;
      *(float *)(param_1 + 0x60 + iVar10 * 4) = (float)iVar8 + 7.0;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      FUN_0059ade0();
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(iVar4 + 0x5f0));
  }
  FUN_00498560();
  FUN_005b4030(*(undefined4 *)(param_1 + 0x10),0);
  if ((_DAT_007a1f28 & 1) == 0) {
    _DAT_007a1f28 = _DAT_007a1f28 | 1;
    DAT_007a1f18 = 0x44e10000;
    DAT_007a1f1c = 0x42960000;
    DAT_007a1f20 = 0x44fa0000;
  }
  *(undefined4 *)(param_1 + 0x14) = DAT_007a1f18;
  *(undefined4 *)(param_1 + 0x18) = DAT_007a1f1c;
  *(undefined4 *)(param_1 + 0x1c) = DAT_007a1f20;
  *(undefined4 *)(param_1 + 0x20) = DAT_007a1f24;
  return 1;
}

