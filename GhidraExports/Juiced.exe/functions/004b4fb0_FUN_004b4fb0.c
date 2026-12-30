// FUN_004b4fb0 at 004b4fb0

undefined4 FUN_004b4fb0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_EAX;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  undefined4 *puStack_4;
  
  if (*param_1 != 1) {
    iVar4 = param_1[in_EAX * 0x10 + 5];
    param_1[1] = (int)(param_1 + in_EAX * 0x10 + 5);
    param_1[0x9f7] = iVar4;
    param_1[2] = 0;
    return 1;
  }
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0xbc,8);
  if (iVar4 != 0) {
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar4 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)thunk_FUN_0105cbb0();
    }
    piVar1 = param_1 + in_EAX * 0x10 + 0x9fb;
    uVar5 = thunk_FUN_01068ef0();
    *puVar3 = uVar5;
    puVar3[6] = piVar1[0xb];
    puVar3[7] = piVar1[0xc];
    puVar3[8] = piVar1[0xd];
    if (piVar1[8] != 0) {
      FUN_0048ef20(puVar3,piVar1[10],0xffffffff);
    }
    FUN_0048e500();
    if (puVar3[0x2d] == 0) {
      FUN_00555b50(puVar3 + 0x2d);
    }
    FUN_00489890();
    iVar4 = param_1[0x9fa];
    puVar2 = *(undefined4 **)(iVar4 + 4);
    if (puVar2 == *(undefined4 **)(iVar4 + 0xc)) {
      puStack_4 = puVar3;
      FUN_00596120(puVar2,&puStack_4,1,1);
    }
    else {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = puVar3;
      }
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 4;
    }
    param_1[0x9f7] = 0;
    param_1[1] = (int)piVar1;
    puStack_4 = (undefined4 *)0x0;
    do {
      iVar4 = thunk_FUN_01068ea0();
      if (iVar4 != -1) {
        puVar3 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar6 = (**(code **)(*(int *)*puVar3 + 4))(0xbc,8);
        if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar6 == 0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)thunk_FUN_0105cbb0();
        }
        uVar5 = thunk_FUN_01068ef0();
        *puVar3 = uVar5;
        puVar3[6] = param_1[iVar4 * 0x10 + 0xa06];
        puVar3[7] = param_1[iVar4 * 0x10 + 0xa07];
        puVar3[8] = param_1[iVar4 * 0x10 + 0xa08];
        if (param_1[iVar4 * 0x10 + 0xa03] != 0) {
          FUN_0048ef20(puVar3,param_1[iVar4 * 0x10 + 0xa05],0xffffffff);
        }
        FUN_0048e500();
        iVar4 = param_1[0x9fa];
        puVar2 = *(undefined4 **)(iVar4 + 4);
        if (puVar2 == *(undefined4 **)(iVar4 + 0xc)) {
          FUN_00596120(puVar2,&stack0xfffffff4,1,1);
        }
        else {
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = puVar3;
          }
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 4;
        }
      }
      puStack_4 = (undefined4 *)((int)puStack_4 + 1);
      if (1 < (int)puStack_4) {
        param_1[2] = 0;
        return 1;
      }
    } while( true );
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

