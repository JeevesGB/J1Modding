// FUN_0040bab0 at 0040bab0

/* WARNING: Removing unreachable block (ram,0x0040bd3f) */

undefined4 * FUN_0040bab0(undefined4 *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_EBP;
  undefined4 *puVar8;
  bool bVar9;
  char *pcStack_78;
  undefined4 uStack_74;
  undefined1 *puStack_70;
  undefined *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *pcStack_60;
  char *pcStack_5c;
  char *apcStack_4c [6];
  
  iVar6 = DAT_0075e02c;
  iVar3 = DAT_007181d4;
  bVar9 = DAT_0075e02c == DAT_007181d4;
  puVar5 = param_1 + 1;
  DAT_0075e02c = DAT_0075e02c + 1;
  *param_1 = 0;
  *puVar5 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x18] = 0;
  param_1[0x1d] = 0;
  param_1[0x25] = 1;
  param_1[0x26] = 1;
  if (bVar9) {
                    /* WARNING: Subroutine does not return */
    apcStack_4c[5] = (char *)0x40bb27;
    __break();
  }
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = iVar6;
  if (iVar6 == iVar3) {
                    /* WARNING: Subroutine does not return */
    apcStack_4c[5] = (char *)0x40bb42;
    __break();
  }
  apcStack_4c[5] = (char *)(param_1 + 0x2f);
  param_1[0x2e] = 0;
  apcStack_4c[4] = (char *)0x40bb54;
  FUN_0059b040();
  apcStack_4c[5] = (char *)(param_1 + 0x2f);
  apcStack_4c[4] = (char *)0x40bb60;
  apcStack_4c[4] = (char *)FUN_0059af90();
  apcStack_4c[3] = (char *)0x40bb66;
  FUN_0040da40();
  apcStack_4c[5] = (char *)param_1;
  apcStack_4c[4] = "Juiced";
  apcStack_4c[3] = (char *)0x40bb71;
  iVar3 = FUN_0059c4e0();
  if (iVar3 == 0) {
    return param_1;
  }
  apcStack_4c[4] = (char *)0x40bb81;
  apcStack_4c[5] = (char *)puVar5;
  iVar3 = (*(code *)**(undefined4 **)*param_1)();
  if (iVar3 == 0) {
    return param_1;
  }
  apcStack_4c[4] = &stack0xffffffd8;
  apcStack_4c[3] = &DAT_0075cab8;
  apcStack_4c[2] = (char *)0x40bb9c;
  iVar3 = FUN_004f9940();
  if (iVar3 == 0) {
    return param_1;
  }
  param_1[2] = 0;
  apcStack_4c[4] = (char *)0x1;
  apcStack_4c[3] = (char *)0x40bbb2;
  (**(code **)(iRam00000000 + 0x14))();
  apcStack_4c[0] = (char *)param_1[2];
  apcStack_4c[3] = (char *)0x0;
  apcStack_4c[2] = &stack0xffffffd4;
  apcStack_4c[1] = "game.dat";
  iVar3 = FUN_004fcc20();
  if (iVar3 == 0) {
    param_1[3] = param_1[2];
  }
  else {
    param_1[3] = unaff_EBP;
  }
  apcStack_4c[2] = (char *)0x40bbe3;
  apcStack_4c[3] = (char *)(param_1 + 4);
  iVar3 = FUN_005222b0();
  if (iVar3 == 0) {
    return param_1;
  }
  apcStack_4c[3] = (char *)(param_1 + 5);
  apcStack_4c[2] = (char *)0x40bbf6;
  iVar3 = FUN_0050fdf0();
  if (iVar3 == 0) {
    return param_1;
  }
  apcStack_4c[3] = (char *)0x40bc07;
  piVar4 = (int *)(**(code **)(*(int *)*puVar5 + 4))();
  apcStack_4c[3] = (char *)0x40bc0e;
  apcStack_4c[3] = (char *)(**(code **)(*piVar4 + 0x10))();
  apcStack_4c[2] = (char *)0x40bc1a;
  FUN_005c9ebf();
  apcStack_4c[3] = (char *)0x0;
  apcStack_4c[2] = (char *)(param_1 + 0xc);
  apcStack_4c[0] = (char *)param_1[3];
  apcStack_4c[1] = "textures";
  iVar3 = FUN_004f96d0();
  if (iVar3 == 0) {
    return param_1;
  }
  FUN_0050fbb0();
  FUN_0050fbb0();
  iVar3 = FUN_00591770();
  if (iVar3 == 0) {
    return param_1;
  }
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar9 = DAT_0075e73c != 0;
  if (bVar9) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar5 + 4))();
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar9) {
    pcStack_5c = (char *)0x40bcb5;
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    puStack_70 = (undefined1 *)param_1[5];
    uStack_74 = param_1[9];
    pcStack_78 = (char *)param_1[3];
    pcStack_5c = (char *)0x0;
    pcStack_60 = (char *)0x0;
    uStack_64 = 0;
    uStack_68 = 1;
    puStack_6c = &DAT_006edc54;
    piVar4 = (int *)FUN_005a5df0(iVar3);
  }
  if (((piVar4[1] - *piVar4 & 0xfffffffcU) != 0) && (*(int *)(*(int *)*piVar4 + 0xa0) != 0)) {
    pcStack_5c = (char *)0x40bd0d;
    pcStack_5c = (char *)FUN_005a8d80();
    pcStack_60 = (char *)0x40bd13;
    iVar3 = FUN_005cbe06();
    if (iVar3 == 0) goto LAB_0040bd89;
  }
  iVar3 = *piVar4;
  if (iVar3 != piVar4[1]) {
    do {
      FUN_005a6bb0();
      iVar3 = iVar3 + 4;
    } while (iVar3 != piVar4[1]);
  }
  piVar4[1] = *piVar4;
  if (piVar4[0xc] != 0) {
    piVar1 = *(int **)(piVar4[0xc] + 0xa0);
    if (piVar1 != (int *)0x0) {
      pcStack_5c = (char *)0x40bd6a;
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_005a6bb0();
    piVar4[0xc] = 0;
  }
  pcStack_5c = "startup";
  pcStack_60 = (char *)0x40bd89;
  FUN_005a6c10();
LAB_0040bd89:
  apcStack_4c[2] = (char *)thunk_FUN_0105f180();
  if (apcStack_4c[2] != (char *)0x0) {
    piVar4 = *(int **)((int)apcStack_4c[2] + 0x5c);
    if (piVar4 != *(int **)((int)apcStack_4c[2] + 0x60)) {
      do {
        iVar3 = *piVar4;
        pcStack_5c = (char *)(iVar3 + 0x38);
        pcStack_60 = (char *)0x40bdb0;
        iVar6 = FUN_005ca650();
        if (iVar6 != 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)((int)apcStack_4c[2] + 0x60));
    }
    pcStack_5c = (char *)0x40bdd8;
    iVar3 = FUN_005a9910();
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0xa4) = 0x3e4ccccd;
    }
  }
  pcStack_5c = (char *)0x40bdf0;
  FUN_005a6910();
  pcStack_5c = (char *)0x40bdf9;
  FUN_005143d0();
  pcStack_5c = (char *)0x40be03;
  FUN_005a6910();
  pcStack_5c = (char *)0x40be0c;
  FUN_005143d0();
  pcStack_5c = (char *)0x40be16;
  FUN_005a6910();
  pcStack_5c = (char *)0x40be1f;
  FUN_005143d0();
  FUN_005a65d0();
  FUN_0059ade0();
  uStack_64 = param_1[3];
  puVar5 = param_1 + 10;
  pcStack_60 = "scripts";
  uStack_68 = 0x40be41;
  pcStack_5c = (char *)puVar5;
  iVar3 = FUN_004f96d0();
  if (iVar3 != 0) {
    uStack_68 = *puVar5;
    puStack_6c = (undefined *)*param_1;
    puStack_70 = (undefined1 *)0x40be55;
    FUN_0040db00();
    puStack_70 = (undefined1 *)0x40be5c;
    thunk_FUN_01061fa0();
    puStack_70 = &stack0xffffffcc;
    puVar5 = *(undefined4 **)*puVar5;
    uStack_74 = 0;
    apcStack_4c[0] = "controls_dx9_e.txt";
    apcStack_4c[1] = "controls_dx9_f.txt";
    apcStack_4c[2] = "controls_dx9_g.txt";
    apcStack_4c[3] = "controls_dx9_i.txt";
    apcStack_4c[4] = "controls_dx9_s.txt";
    pcStack_78 = (char *)0x40be9f;
    iVar3 = (**(code **)(*(int *)*param_1 + 8))();
    pcStack_78 = apcStack_4c[iVar3];
    (*(code *)*puVar5)();
    FUN_0058f4a0(param_1[6],apcStack_4c[3]);
    FUN_00401580();
    if (*(int *)(param_1[6] + 0x1c) - *(int *)(param_1[6] + 0x18) >> 2 != 0) {
      FUN_0059af90();
      puVar5 = (undefined4 *)FUN_004196fb();
      return puVar5;
    }
    FUN_004fa2b0(param_1[3]);
    iVar3 = FUN_00554720(param_1 + 7);
    if (iVar3 != 0) {
      uVar7 = param_1[3];
      iVar3 = FUN_004f96d0(uVar7,&DAT_006edbc0,&uStack_68,0);
      pcVar2 = pcStack_78;
      if (iVar3 != 0) {
        FUN_0050fbb0();
        FUN_0050fbb0();
        iVar3 = FUN_004f96d0(pcVar2,&DAT_006edbb8,&pcStack_78,0);
        if (iVar3 == 0) {
          FUN_00401580();
          return param_1;
        }
        (**(code **)(*(int *)param_1[4] + 0xc))(uVar7);
        FUN_00401580();
        FUN_00401580();
        iVar3 = FUN_004f96d0(param_1[3],"models",param_1 + 9,0);
        if (((iVar3 != 0) && (iVar3 = FUN_004f96d0(param_1[3],"tracks",param_1 + 0xb,0), iVar3 != 0)
            ) && (iVar3 = FUN_00504c10(param_1[1]), iVar3 != 0)) {
          FUN_00503290();
          SUB_0075dc74 = param_1;
          puVar5 = (undefined4 *)FUN_0059af90();
          bVar9 = DAT_0075e73c != 0;
          if (bVar9) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar3 = (**(code **)(*(int *)*puVar5 + 4))(0x70,8);
          if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar9) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iVar3 == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = FUN_0048c2b0();
          }
          param_1[0x15] = uVar7;
          puVar5 = (undefined4 *)FUN_0059af90();
          bVar9 = DAT_0075e73c != 0;
          if (bVar9) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar3 = (**(code **)(*(int *)*puVar5 + 4))(0x114,8);
          if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar9) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iVar3 == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = thunk_FUN_01059970();
          }
          param_1[0x16] = uVar7;
          puVar5 = (undefined4 *)FUN_0059af90();
          bVar9 = DAT_0075e73c != 0;
          if (bVar9) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          puVar5 = (undefined4 *)(**(code **)(*(int *)*puVar5 + 4))(0x80,8);
          if (puVar5 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar9) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x0;
          }
          else {
            puVar8 = puVar5;
            for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar8 = 0;
              puVar8 = puVar8 + 1;
            }
          }
          param_1[0x1b] = puVar5;
          puVar5 = (undefined4 *)FUN_0059af90();
          bVar9 = DAT_0075e73c != 0;
          if (bVar9) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar3 = (**(code **)(*(int *)*puVar5 + 4))(0x3a8,8);
          if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar9) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iVar3 == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = thunk_FUN_01060170();
          }
          param_1[0x19] = uVar7;
          (**(code **)(*(int *)param_1[0x18] + 0x10))(uVar7);
          puVar5 = (undefined4 *)FUN_0059af90();
          bVar9 = DAT_0075e73c != 0;
          if (bVar9) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          puVar5 = (undefined4 *)(**(code **)(*(int *)*puVar5 + 4))(4,8);
          if (puVar5 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar9) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x0;
          }
          else {
            *puVar5 = 0;
          }
          param_1[0x1f] = puVar5;
          puVar5 = (undefined4 *)FUN_0059af90();
          bVar9 = DAT_0075e73c != 0;
          if (bVar9) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar3 = (**(code **)(*(int *)*puVar5 + 4))(0xb4,8);
          if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar9) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iVar3 == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = FUN_004a1700(iVar3);
          }
          param_1[0x20] = uVar7;
          FUN_004a2240();
          puVar5 = (undefined4 *)FUN_0059af90();
          bVar9 = DAT_0075e73c != 0;
          if (bVar9) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar3 = (**(code **)(*(int *)*puVar5 + 4))(0x788,8);
          if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar9) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            *(undefined4 *)(iVar3 + 0x784) = 0;
            *(undefined4 *)(iVar3 + 0x780) = 0;
          }
          param_1[0x21] = iVar3;
          FUN_0042a5e0();
          puVar5 = (undefined4 *)FUN_0059af90();
          bVar9 = DAT_0075e73c != 0;
          if (bVar9) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar3 = (**(code **)(*(int *)*puVar5 + 4))(0x788,8);
          if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar9) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            *(undefined4 *)(iVar3 + 0x784) = 0;
            *(undefined4 *)(iVar3 + 0x780) = 0;
          }
          param_1[0x22] = iVar3;
          FUN_0042a5e0();
          puVar5 = (undefined4 *)FUN_0059af90();
          bVar9 = DAT_0075e73c != 0;
          if (bVar9) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar3 = (**(code **)(*(int *)*puVar5 + 4))(0x53d8,8);
          if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar9) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            thunk_FUN_01062890();
          }
          param_1[0x23] = iVar3;
          FUN_0042a900(iVar3);
          puVar5 = (undefined4 *)FUN_0059af90();
          bVar9 = DAT_0075e73c != 0;
          if (bVar9) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar3 = (**(code **)(*(int *)*puVar5 + 4))(1,8);
          if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar9) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iVar3 == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = thunk_FUN_0105c1b0();
          }
          param_1[0x24] = uVar7;
          puVar5 = (undefined4 *)FUN_0059af90();
          bVar9 = DAT_0075e73c != 0;
          if (bVar9) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar3 = (**(code **)(*(int *)*puVar5 + 4))(0x1128,8);
          if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar9) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iVar3 == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = thunk_FUN_010575c0();
          }
          param_1[0x2a] = uVar7;
          puVar5 = (undefined4 *)FUN_0059af90();
          bVar9 = DAT_0075e73c != 0;
          if (bVar9) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar3 = (**(code **)(*(int *)*puVar5 + 4))(0x3a8,8);
          if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar9) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iVar3 == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = thunk_FUN_01060170();
          }
          param_1[0x1a] = uVar7;
          thunk_FUN_010653c0();
          iVar3 = FUN_00428930(param_1 + 0x27);
          if (iVar3 != 0) {
            iVar3 = FUN_004fa630();
            if (iVar3 != 0) {
              puVar5 = (undefined4 *)FUN_0059af90();
              bVar9 = DAT_0075e73c != 0;
              if (bVar9) {
                EnterCriticalSection(DAT_0079d2b8);
              }
              puVar5 = (undefined4 *)(**(code **)(*(int *)*puVar5 + 4))(4,8);
              if (puVar5 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
                __break();
              }
              if (bVar9) {
                LeaveCriticalSection(DAT_0079d2b8);
              }
              if (puVar5 == (undefined4 *)0x0) {
                puVar5 = (undefined4 *)0x0;
              }
              else {
                *puVar5 = &PTR_LAB_006eda3c;
              }
              (**(code **)(*(int *)param_1[0x28] + 0x10))(puVar5);
              iVar3 = FUN_004fa8e0(param_1[3]);
              if (iVar3 != 0) {
                (**(code **)(*(int *)param_1[0x29] + 0xc))(param_1[0x2a]);
                thunk_FUN_01065160();
                puVar5 = param_1 + 0x1c;
                iVar3 = FUN_00518470(SUB_0075dc74[1],1,puVar5,0);
                if (iVar3 != 0) {
                  FUN_0040d1d0();
                  uVar7 = thunk_FUN_004069b9(*puVar5,param_1[0x1d],param_1[1]);
                  param_1[0x1e] = uVar7;
                  (**(code **)(*(int *)param_1[1] + 0x3c))(*puVar5,param_1[0x1d]);
                  FUN_0059cdd0(SUB_0075dc74[1],&DAT_0075e784,*puVar5,param_1[0x1d],0);
                  FUN_0059d880(SUB_0075dc74[1],&DAT_0075e790,*puVar5);
                }
              }
            }
          }
        }
      }
    }
  }
  return param_1;
}

