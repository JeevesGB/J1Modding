// FUN_005583d0 at 005583d0

undefined4 * __thiscall FUN_005583d0(undefined4 *param_1,undefined4 *param_2)

{
  int in_EAX;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBP;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  uint uStack_30;
  
  param_1[2] = in_EAX;
  param_1[5] = 0;
  param_1[1] = 1;
  *param_1 = &PTR_FUN_006f91e4;
  param_1[3] = 0;
  *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 1;
  param_1[4] = 0;
  if (param_1[5] != 0) {
    piVar2 = (int *)(param_1[5] + 4);
    *piVar2 = *piVar2 + 1;
    FUN_00554520();
  }
  *param_1 = &PTR_FUN_006f923c;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  (**(code **)*param_2)();
  puStack_4c = *(undefined4 **)(param_1[2] + 0x204);
  uStack_50 = 0x55844a;
  FUN_0051cf50();
  piVar2 = param_1 + 0x15;
  (**(code **)*param_2)();
  iVar5 = *piVar2;
  puVar1 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))();
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (unaff_EBP != 0) {
    puStack_4c = (undefined4 *)0x5584c7;
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    uStack_50 = 0x74;
    uStack_58 = 0x5584dd;
    puStack_54 = puVar1;
    puStack_4c = (undefined4 *)iVar5;
    FUN_00418260();
  }
  param_1[0x14] = puVar1;
  for (uVar4 = (uint)(*piVar2 * 0x74) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  uStack_30 = 0;
  if (*piVar2 != 0) {
    iVar5 = 0;
    do {
      puStack_4c = (undefined4 *)(param_1[0x14] + iVar5);
      uStack_50 = 0x55852f;
      (**(code **)*param_2)();
      puStack_54 = (undefined4 *)(iVar5 + 0x20 + param_1[0x14]);
      uStack_50 = 4;
      uStack_58 = 0x558540;
      (**(code **)*param_2)();
      puStack_5c = (undefined4 *)(iVar5 + 0x24 + param_1[0x14]);
      uStack_58 = 4;
      iStack_60 = 0x558551;
      (**(code **)*param_2)();
      iStack_64 = iVar5 + 0x28 + param_1[0x14];
      iStack_60 = 4;
      uStack_68 = 0x558562;
      (**(code **)*param_2)();
      iStack_6c = iVar5 + 0x2c + param_1[0x14];
      uStack_68 = 0x14;
      uStack_70 = 0x558573;
      (**(code **)*param_2)();
      iStack_74 = iVar5 + 0x40 + param_1[0x14];
      uStack_70 = 0xc;
      uStack_78 = 0x558584;
      (**(code **)*param_2)();
      iStack_7c = iVar5 + 0x4c + param_1[0x14];
      uStack_78 = 0xc;
      iStack_80 = 0x558595;
      (**(code **)*param_2)();
      iStack_84 = iVar5 + 0x58 + param_1[0x14];
      iStack_80 = 4;
      uStack_88 = 0x5585a6;
      (**(code **)*param_2)();
      uStack_88 = 4;
      (**(code **)*param_2)(iVar5 + 0x5c + param_1[0x14]);
      iVar8 = 4;
      (**(code **)*param_2)(iVar5 + 0x60 + param_1[0x14],4);
      piVar2 = (int *)(iVar5 + param_1[0x14]);
      if ((*(byte *)(iVar5 + 0x60 + param_1[0x14]) & 4) != 0) {
        param_1[0x16] = 1;
      }
      *piVar2 = *(int *)(iStack_60 + *(int *)((int)puStack_5c + *piVar2 * 4) * 4);
      if (*(int *)(iVar5 + param_1[0x14]) != 0) {
        iVar7 = *(int *)(iVar5 + param_1[0x14]);
        iVar3 = *(int *)(*(int *)(iVar7 + 4) + 4);
        EnterCriticalSection(DAT_0079d2b0);
        piVar2 = (int *)(iVar3 + iVar7 + 8);
        *piVar2 = *piVar2 + 1;
        LeaveCriticalSection(DAT_0079d2b0);
      }
      iVar7 = *(int *)(iVar5 + param_1[0x14]);
      piVar2 = (int *)FUN_00525210();
      iVar7 = *(int *)(iVar7 + 8);
      iVar3 = (**(code **)(*piVar2 + 4))(iVar7);
      param_1[3] = param_1[3] | *(uint *)(iVar3 + 0x20);
      (**(code **)*param_2)(&uStack_88,4);
      puVar1 = (undefined4 *)FUN_0059b110(&uStack_70);
      bVar6 = DAT_0075e73c != 0;
      iStack_84 = iVar8 * 8;
      if (bVar6) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      uStack_78 = (uint)bVar6;
      iVar8 = (**(code **)(*(int *)*puVar1 + 4))(iStack_84,8);
      if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (iStack_80 != 0) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (uStack_78 != 0) {
        FUN_00401420();
        puVar1 = (undefined4 *)FUN_004204e4();
        return puVar1;
      }
      (**(code **)*param_2)(iVar8,iVar7 * 8);
      FUN_00515280(iVar5 + 0x70 + param_1[0x14]);
      FUN_0059ade0();
      (**(code **)*param_2)(iVar5 + 100 + param_1[0x14],4);
      (**(code **)*param_2)(iVar5 + 0x68 + param_1[0x14],4);
      puStack_4c = (undefined4 *)(iVar5 + param_1[0x14] + 0x6c);
      puStack_5c = *(undefined4 **)(param_1[2] + 0x204);
      uStack_50 = 1;
      puStack_54 = (undefined4 *)0x0;
      uStack_58 = 8;
      iStack_60 = 0x558750;
      FUN_0051cea0();
      uStack_30 = uStack_30 + 1;
      iVar5 = iVar5 + 0x74;
    } while (uStack_30 < (uint)param_1[0x15]);
  }
  puStack_4c = param_1 + 6;
  uStack_50 = 0x558774;
  (**(code **)*param_2)();
  uStack_50 = 0xc;
  puStack_54 = param_1 + 0xb;
  uStack_58 = 0x558781;
  (**(code **)*param_2)();
  uStack_58 = 0xc;
  puStack_5c = param_1 + 0xf;
  iStack_60 = 0x55878e;
  (**(code **)*param_2)();
  return param_1;
}

