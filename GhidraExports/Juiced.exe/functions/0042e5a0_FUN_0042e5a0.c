// FUN_0042e5a0 at 0042e5a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0042e5a0(int param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_EBP;
  int *piVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined2 *local_64;
  undefined2 *puStack_60;
  int iStack_58;
  uint uStack_50;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_2);
  FUN_004094b0();
  iVar2 = SUB_0075dc74;
  iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x6c);
  *(int *)(param_1 + 0xdc) = iVar3;
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(*(int *)(iVar2 + 0x80) + 0x34);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (*(int *)(iVar3 + 0x18) == 0) {
    FUN_005a9a30(param_2,&DAT_006eec8c,0);
    FUN_005a9a30(param_2,"PrefVal",0);
    FUN_005a9a30(param_2,"YourCash",0);
    FUN_005a9a30(param_2,"YourCashVal",0);
  }
  else {
    piVar8 = *(int **)(param_2 + 0x5c);
    if (piVar8 != *(int **)(param_2 + 0x60)) {
      do {
        iVar3 = *piVar8;
        iVar2 = FUN_005cbe06(iVar3 + 0x38,&DAT_006eec8c);
        if (iVar2 == 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(param_2 + 0x60));
    }
    piVar8 = *(int **)(param_2 + 0x5c);
    if (piVar8 != *(int **)(param_2 + 0x60)) {
      do {
        iVar3 = *piVar8;
        iVar2 = FUN_005cbe06(iVar3 + 0x38,"PrefVal");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(param_2 + 0x60));
    }
    piVar8 = *(int **)(param_2 + 0x5c);
    if (piVar8 != *(int **)(param_2 + 0x60)) {
      do {
        iVar3 = *piVar8;
        iVar2 = FUN_005cbe06(iVar3 + 0x38,"YourCash");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(param_2 + 0x60));
    }
    piVar8 = *(int **)(param_2 + 0x5c);
    if (piVar8 != *(int **)(param_2 + 0x60)) {
      do {
        iVar3 = *piVar8;
        iVar2 = FUN_005cbe06(iVar3 + 0x38,"YourCashVal");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(param_2 + 0x60));
    }
  }
  iVar3 = *(int *)(SUB_0075dc74 + 0x38);
  iVar2 = *(int *)(iVar3 + 8);
  if ((iVar2 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
    if (*(int *)(iVar2 + 0xac) != 0) {
      (**(code **)(**(int **)(iVar2 + 0xac) + 0x40))(*(int *)(iVar3 + 0xc),0);
    }
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x10);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x14);
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  FUN_004b1590();
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x18);
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 200) = 1;
  iVar3 = FUN_005a9910("Movie");
  if (iVar3 != 0) {
    *(int *)(param_1 + 0x58) = iVar3;
  }
  iVar3 = FUN_005a9910(&DAT_006eec5c);
  if (iVar3 != 0) {
    *(int *)(param_1 + 0x5c) = iVar3;
    *(undefined4 *)(iVar3 + 0x58) = 1;
  }
  uVar4 = FUN_005a9910("BET_CASH");
  *(undefined4 *)(param_1 + 0x60) = uVar4;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  piVar8 = *(int **)(param_2 + 0x5c);
  if (piVar8 != *(int **)(param_2 + 0x60)) {
    do {
      iVar3 = *piVar8;
      iVar2 = FUN_005ca650(iVar3 + 0x38,"ARROW");
      if (iVar2 != 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(param_2 + 0x60));
  }
  piVar8 = *(int **)(param_2 + 0x5c);
  if (piVar8 != *(int **)(param_2 + 0x60)) {
    do {
      iVar3 = *piVar8;
      iVar2 = FUN_005ca650(iVar3 + 0x38,&DAT_006eec44);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(param_2 + 0x60));
  }
  uVar4 = FUN_005a9910("PrefVal");
  *(undefined4 *)(param_1 + 0x70) = uVar4;
  uVar4 = FUN_005a9910("YourCashVal");
  *(undefined4 *)(param_1 + 0x74) = uVar4;
  iVar3 = FUN_005a9910("carbox");
  if ((iVar3 != 0) && (*(int *)(*(int *)(param_1 + 0xdc) + 0x18) == 0)) {
    *(undefined4 *)(iVar3 + 0x58) = 1;
  }
  iVar3 = FUN_005a9910("CAR_CHARACTER");
  if (iVar3 != 0) {
    thunk_FUN_0105ec00(*(undefined4 *)(param_1 + 0xdc));
    FUN_004a8fc0();
    puVar5 = (undefined4 *)FUN_0059af90();
    bVar9 = DAT_0075e73c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    uStack_50 = (uint)bVar9;
    iVar2 = (**(code **)(*(int *)*puVar5 + 4))(0x50,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (iStack_58 != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = thunk_FUN_0106b570(iVar3,0,0,0,0,0,0x3f51eb85,1);
      iVar3 = unaff_EBP;
    }
    iVar2 = SUB_0075dc74;
    *(undefined4 *)(param_1 + 0x44) = uVar4;
    if (*(int *)(*(int *)(param_1 + 0xdc) + 8) == 0) {
      uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x80) + 0x84);
    }
    else {
      uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x80) + 0x80);
    }
    uVar11 = 1;
    uVar10 = 0;
    uVar7 = DAT_007242fc;
    uVar6 = thunk_FUN_0105ec00(*(int *)(param_1 + 0xdc));
    FUN_00459f30(*(undefined4 *)(param_1 + 0x44),uVar4,uVar6,uVar7,uVar10,uVar11);
    FUN_0045af00();
    *(uint *)(iVar3 + 0x58) = (uint)(*(int *)(*(int *)(param_1 + 0xdc) + 0x18) == 0);
    *(int *)(param_1 + 0x48) = iVar3;
  }
  while ((*(int *)(*(int *)(param_1 + 0x44) + 0x40) != 0 ||
         (*(int *)(*(int *)(param_1 + 0x44) + 0x3c) != 0))) {
    FUN_00459d90();
    Sleep(5);
    iVar3 = FUN_0051cad0();
    if (iVar3 == 0) {
      FUN_0051cb30();
    }
  }
  iVar3 = FUN_005a9910("CAR_PLAYER");
  if (iVar3 != 0) {
    puVar5 = (undefined4 *)FUN_0059af90();
    bVar9 = DAT_0075e73c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    uStack_50 = (uint)bVar9;
    iVar2 = (**(code **)(*(int *)*puVar5 + 4))(0x50,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (iStack_58 != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = thunk_FUN_0106b570(iVar3,0,0,0,0,0,0x3f51eb85,1);
    }
    iVar2 = SUB_0075dc74;
    uVar7 = DAT_007242f8;
    *(undefined4 *)(param_1 + 0x30) = uVar4;
    uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x80) + 0x84);
    uVar7 = thunk_FUN_0106aab0(uVar7,0,1);
    FUN_00459f30(*(undefined4 *)(param_1 + 0x30),uVar4,uVar7);
    FUN_0045af00();
    *(uint *)(iVar3 + 0x58) = (uint)(*(int *)(*(int *)(param_1 + 0xdc) + 0x18) == 0);
    *(int *)(param_1 + 0x34) = iVar3;
  }
  while ((*(int *)(*(int *)(param_1 + 0x30) + 0x40) != 0 ||
         (*(int *)(*(int *)(param_1 + 0x30) + 0x3c) != 0))) {
    FUN_00459d90();
    Sleep(5);
    iVar3 = FUN_0051cad0();
    if (iVar3 == 0) {
      FUN_0051cb30();
    }
  }
  if (local_64 != puStack_60) {
    *local_64 = 0;
    puStack_60 = local_64;
  }
  FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
  FUN_0040abc0();
  puVar1 = local_64;
  iVar3 = *(int *)(param_1 + 0x70);
  FUN_005b2390();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  if (puVar1 != puStack_60) {
    *puVar1 = 0;
    puStack_60 = puVar1;
  }
  iVar3 = FUN_005a9910("CharCrew");
  if ((undefined2 **)(&DAT_0075ef90 + *(int *)(*(int *)(param_1 + 0xdc) + 8) * 4) != &local_64) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  FUN_005b2390();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  if (puVar1 != puStack_60) {
    *puVar1 = 0;
    puStack_60 = puVar1;
  }
  iVar3 = FUN_005a9910("CharName");
  FUN_0040abc0();
  FUN_005b2390();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *(int *)(*(int *)(param_1 + 0xdc) + 8) * 4);
  iVar2 = FUN_005a9910("SkillMeter");
  *(float *)(iVar2 + 0xf0) = *(float *)(iVar3 + 0x144) * 0.01;
  iVar2 = FUN_005a9910("AggMeter");
  *(float *)(iVar2 + 0xf0) = *(float *)(iVar3 + 0x14c) * 0.01;
  if (local_64 != puStack_60) {
    *local_64 = 0;
    puStack_60 = local_64;
  }
  uVar4 = FUN_005a9910("BossName");
  *(undefined4 *)(param_1 + 0x50) = uVar4;
  uVar4 = FUN_005a9910("BossCar");
  *(undefined4 *)(param_1 + 0x54) = uVar4;
  *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x128) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x128) = 1;
  iVar3 = *(int *)(param_1 + 0x50);
  FUN_0049a580();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  thunk_FUN_0105ec00(*(undefined4 *)(param_1 + 0xdc));
  iVar3 = *(int *)(param_1 + 0x54);
  FUN_0049a580();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  if (*(int *)(*(int *)(param_1 + 0xdc) + 0x18) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x58) = 1;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x58) = 0;
  }
  if (local_64 != puStack_60) {
    *local_64 = 0;
  }
  uVar4 = FUN_005a9910("YourName");
  *(undefined4 *)(param_1 + 0x3c) = uVar4;
  uVar4 = FUN_005a9910("YourCar");
  *(undefined4 *)(param_1 + 0x40) = uVar4;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x128) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x128) = 1;
  iVar3 = *(int *)(param_1 + 0x3c);
  FUN_0049a580();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  thunk_FUN_0106aab0();
  iVar3 = *(int *)(param_1 + 0x40);
  FUN_0049a580();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  if (*(int *)(*(int *)(param_1 + 0xdc) + 0x18) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58) = 1;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58) = 0;
  }
  *(int *)(param_1 + 0x2c) = (*(int *)(*(int *)(param_1 + 0xdc) + 8) + 2) * 500;
  thunk_FUN_010680c0();
  iVar3 = SUB_0075dc74;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0xffffffff;
  if (**(int **)(*(int *)(iVar3 + 0x80) + 100) != 0) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 1;
  if (local_64 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return 1;
}

