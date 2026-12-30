// FUN_0040beec at 0040beec

void FUN_0040beec(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *puVar6;
  bool in_ZF;
  bool bVar7;
  undefined4 uStack_8;
  
  if (!in_ZF) {
    uStack_8 = 0x40befd;
    EnterCriticalSection(DAT_0079d2b8);
  }
  uStack_8 = 0x11c;
  piVar2 = (int *)(**(code **)(*(int *)*in_EAX + 4))();
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (!in_ZF) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (piVar2 == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else {
    iVar3 = FUN_0058fc50();
    *piVar2 = iVar3;
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    piVar2[0x45] = 0;
    piVar2[0x46] = 0;
    param_2 = piVar2;
  }
  FUN_004f30c0();
  if (unaff_EBX + 1U <
      (uint)(*(int *)(*(int *)(unaff_EBP + 0x18) + 0x1c) -
             *(int *)(*(int *)(unaff_EBP + 0x18) + 0x18) >> 2)) {
    FUN_0059af90();
    FUN_004196fb();
    return;
  }
  FUN_004fa2b0(*(undefined4 *)(unaff_EBP + 0xc));
  iVar3 = FUN_00554720(unaff_EBP + 0x1c);
  if (iVar3 != 0) {
    uVar5 = *(undefined4 *)(unaff_EBP + 0xc);
    iVar3 = FUN_004f96d0(uVar5,&DAT_006edbc0,&param_2,0);
    uVar1 = uStack_8;
    if (iVar3 != 0) {
      FUN_0050fbb0();
      FUN_0050fbb0();
      iVar3 = FUN_004f96d0(uVar1,&DAT_006edbb8,&uStack_8,0);
      if (iVar3 == 0) {
        FUN_00401580();
        return;
      }
      (**(code **)(**(int **)(unaff_EBP + 0x10) + 0xc))(uVar5);
      FUN_00401580();
      FUN_00401580();
      iVar3 = FUN_004f96d0(*(undefined4 *)(unaff_EBP + 0xc),"models",unaff_EBP + 0x24,0);
      if (((iVar3 != 0) &&
          (iVar3 = FUN_004f96d0(*(undefined4 *)(unaff_EBP + 0xc),"tracks",unaff_EBP + 0x2c,0),
          iVar3 != 0)) && (iVar3 = FUN_00504c10(*(undefined4 *)(unaff_EBP + 4)), iVar3 != 0)) {
        FUN_00503290();
        SUB_0075dc74 = unaff_EBP;
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar3 = (**(code **)(*(int *)*puVar4 + 4))(0x70,8);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar3 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_0048c2b0();
        }
        *(undefined4 *)(unaff_EBP + 0x54) = uVar5;
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar3 = (**(code **)(*(int *)*puVar4 + 4))(0x114,8);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar3 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = thunk_FUN_01059970();
        }
        *(undefined4 *)(unaff_EBP + 0x58) = uVar5;
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(0x80,8);
        if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar6 = puVar4;
          for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          }
        }
        *(undefined4 **)(unaff_EBP + 0x6c) = puVar4;
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar3 = (**(code **)(*(int *)*puVar4 + 4))(0x3a8,8);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar3 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = thunk_FUN_01060170();
        }
        *(undefined4 *)(unaff_EBP + 100) = uVar5;
        (**(code **)(**(int **)(unaff_EBP + 0x60) + 0x10))(uVar5);
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(4,8);
        if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          *puVar4 = 0;
        }
        *(undefined4 **)(unaff_EBP + 0x7c) = puVar4;
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar3 = (**(code **)(*(int *)*puVar4 + 4))(0xb4,8);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar3 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_004a1700(iVar3);
        }
        *(undefined4 *)(unaff_EBP + 0x80) = uVar5;
        FUN_004a2240();
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar3 = (**(code **)(*(int *)*puVar4 + 4))(0x788,8);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          *(undefined4 *)(iVar3 + 0x784) = 0;
          *(undefined4 *)(iVar3 + 0x780) = 0;
        }
        *(int *)(unaff_EBP + 0x84) = iVar3;
        FUN_0042a5e0();
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar3 = (**(code **)(*(int *)*puVar4 + 4))(0x788,8);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          *(undefined4 *)(iVar3 + 0x784) = 0;
          *(undefined4 *)(iVar3 + 0x780) = 0;
        }
        *(int *)(unaff_EBP + 0x88) = iVar3;
        FUN_0042a5e0();
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar3 = (**(code **)(*(int *)*puVar4 + 4))(0x53d8,8);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          thunk_FUN_01062890();
        }
        *(int *)(unaff_EBP + 0x8c) = iVar3;
        FUN_0042a900(iVar3);
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar3 = (**(code **)(*(int *)*puVar4 + 4))(1,8);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar3 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = thunk_FUN_0105c1b0();
        }
        *(undefined4 *)(unaff_EBP + 0x90) = uVar5;
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar3 = (**(code **)(*(int *)*puVar4 + 4))(0x1128,8);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar3 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = thunk_FUN_010575c0();
        }
        *(undefined4 *)(unaff_EBP + 0xa8) = uVar5;
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar3 = (**(code **)(*(int *)*puVar4 + 4))(0x3a8,8);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar3 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = thunk_FUN_01060170();
        }
        *(undefined4 *)(unaff_EBP + 0x68) = uVar5;
        thunk_FUN_010653c0();
        iVar3 = FUN_00428930(unaff_EBP + 0x9c);
        if (iVar3 != 0) {
          iVar3 = FUN_004fa630();
          if (iVar3 != 0) {
            puVar4 = (undefined4 *)FUN_0059af90();
            bVar7 = DAT_0075e73c != 0;
            if (bVar7) {
              EnterCriticalSection(DAT_0079d2b8);
            }
            puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(4,8);
            if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
              __break();
            }
            if (bVar7) {
              LeaveCriticalSection(DAT_0079d2b8);
            }
            if (puVar4 == (undefined4 *)0x0) {
              puVar4 = (undefined4 *)0x0;
            }
            else {
              *puVar4 = &PTR_LAB_006eda3c;
            }
            (**(code **)(**(int **)(unaff_EBP + 0xa0) + 0x10))(puVar4);
            iVar3 = FUN_004fa8e0(*(undefined4 *)(unaff_EBP + 0xc));
            if (iVar3 != 0) {
              (**(code **)(**(int **)(unaff_EBP + 0xa4) + 0xc))(*(undefined4 *)(unaff_EBP + 0xa8));
              thunk_FUN_01065160();
              puVar4 = (undefined4 *)(unaff_EBP + 0x70);
              iVar3 = FUN_00518470(*(undefined4 *)(SUB_0075dc74 + 4),1,puVar4,0);
              if (iVar3 != 0) {
                FUN_0040d1d0();
                uVar5 = thunk_FUN_004069b9(*puVar4,*(undefined4 *)(unaff_EBP + 0x74),
                                           *(undefined4 *)(unaff_EBP + 4));
                *(undefined4 *)(unaff_EBP + 0x78) = uVar5;
                (**(code **)(**(int **)(unaff_EBP + 4) + 0x3c))
                          (*puVar4,*(undefined4 *)(unaff_EBP + 0x74));
                FUN_0059cdd0(*(undefined4 *)(SUB_0075dc74 + 4),&DAT_0075e784,*puVar4,
                             *(undefined4 *)(unaff_EBP + 0x74),0);
                FUN_0059d880(*(undefined4 *)(SUB_0075dc74 + 4),&DAT_0075e790,*puVar4);
              }
            }
          }
        }
      }
    }
  }
  return;
}

