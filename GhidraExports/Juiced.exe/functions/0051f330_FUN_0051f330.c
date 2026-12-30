// FUN_0051f330 at 0051f330

undefined4 * FUN_0051f330(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  int aiStack_58 [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uStack_18 = 3;
  uStack_1c = 1;
  uStack_20 = 2;
  param_1[4] = param_2;
  uStack_24 = 2;
  *param_1 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  uStack_28 = 0x51f36c;
  uVar2 = FUN_0051e8d0();
  uStack_14 = 0;
  uStack_18 = 1;
  uStack_1c = 1;
  uStack_20 = 2;
  uStack_24 = 2;
  param_1[2] = uVar2;
  uStack_28 = 0x51f383;
  uVar2 = FUN_0051e8d0();
  param_1[3] = uVar2;
  uStack_14 = 0xd;
  uStack_18 = DAT_0079d5f8;
  uStack_1c = DAT_0079d5f4;
  uStack_20 = param_2;
  uStack_24 = 0x51f39f;
  FUN_0051ee10();
  piVar1 = (int *)param_1[5];
  if (piVar1 != DAT_0075e148) {
    if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
      uStack_24 = 0x51f3b9;
      (**(code **)(*DAT_0075e148 + 0x10))();
    }
    uStack_24 = 0x51f3c6;
    DAT_0075e148 = piVar1;
    (**(code **)(*piVar1 + 0xc))();
  }
  piStack_3c = *(int **)(param_1[4] + 2000);
  uStack_24 = 0;
  uStack_28 = 0x3f800000;
  uStack_2c = 0xffffff;
  uStack_30 = 1;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_40 = 0x51f3ea;
  (**(code **)(*piStack_3c + 0xac))();
  uStack_40 = 0xd;
  uStack_44 = DAT_0079d5f0;
  uStack_48 = DAT_0079d5ec;
  aiStack_58[3] = param_2;
  aiStack_58[2] = 0x51f401;
  FUN_0051ee10();
  piVar1 = (int *)param_1[7];
  if (piVar1 != DAT_0075e148) {
    if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
      aiStack_58[2] = 0x51f41b;
      (**(code **)(*DAT_0075e148 + 0x10))();
    }
    aiStack_58[2] = 0x51f428;
    DAT_0075e148 = piVar1;
    (**(code **)(*piVar1 + 0xc))();
  }
  aiStack_58[2] = 0;
  aiStack_58[1] = 0x3f800000;
  aiStack_58[0] = 0xffffff;
  iVar5 = 0;
  (**(code **)(**(int **)(param_1[4] + 2000) + 0xac))(*(int **)(param_1[4] + 2000),0,0,1);
  puVar3 = (undefined4 *)FUN_0059b040(aiStack_58 + 2);
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0x28,8);
  if (puVar3 != (undefined4 *)0x0) {
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
      FUN_0051bd10(10);
    }
    *param_1 = puVar3;
    if (aiStack_58[0] != 0) {
      FUN_00401420();
    }
    puVar3 = (undefined4 *)FUN_0059b040(aiStack_58);
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0x28,8);
    if (puVar3 != (undefined4 *)0x0) {
      if (bVar4) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = 0;
        puVar3[1] = 0;
        FUN_0051bd10(10);
      }
      param_1[1] = puVar3;
      if (iVar5 != 0) {
        FUN_00401420();
      }
      return param_1;
    }
                    /* WARNING: Subroutine does not return */
    __break();
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

