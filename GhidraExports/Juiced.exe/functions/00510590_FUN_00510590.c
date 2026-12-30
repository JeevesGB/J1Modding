// FUN_00510590 at 00510590

undefined4 __thiscall FUN_00510590(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  int **ppiVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined1 *puStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 local_30 [4];
  undefined1 auStack_2c [44];
  
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  uStack_44 = 4;
  puStack_48 = local_30;
  uStack_4c = 0x5105b7;
  (**(code **)*in_EAX)();
  uStack_4c = 4;
  puStack_50 = auStack_2c;
  piStack_54 = (int *)0x5105c4;
  (**(code **)*in_EAX)();
  piStack_54 = (int *)&DAT_00000004;
  puStack_58 = &stack0xffffffc8;
  puStack_5c = (undefined4 *)0x5105d1;
  (**(code **)*in_EAX)();
  puStack_5c = (undefined4 *)&DAT_00000004;
  puStack_60 = &uStack_44;
  iStack_64 = 0x5105de;
  (**(code **)*in_EAX)();
  iStack_64 = 4;
  puStack_68 = local_30;
  (**(code **)*in_EAX)();
  uVar9 = 4;
  puVar8 = &stack0xffffffc4;
  (**(code **)*in_EAX)(puVar8,4);
  (**(code **)*in_EAX)(&puStack_48,4);
  uVar7 = 4;
  ppiVar6 = &piStack_54;
  (**(code **)*in_EAX)(ppiVar6,4);
  uVar5 = 4;
  puVar2 = &uStack_4c;
  (**(code **)*in_EAX)(puVar2,4);
  (**(code **)*in_EAX)(&puStack_68,4);
  uVar9 = FUN_0051e8d0(puStack_60,iStack_64,puStack_68,uVar9,puVar8);
  *(undefined4 *)(param_1 + 0x1c) = uVar9;
  (**(code **)*in_EAX)(&puStack_48,4);
  if (puStack_50 != (undefined1 *)0x0) {
    if (puVar2 == (undefined4 *)0x29) {
      puVar2 = (undefined4 *)FUN_0059af90();
      uVar1 = (uint)puStack_50 & 0xfffffffc;
      bVar4 = DAT_0075e73c != 0;
      if (bVar4) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      puStack_5c = (undefined4 *)(uint)bVar4;
      iVar3 = (**(code **)(*(int *)*puVar2 + 4))(uVar1,8);
      if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (iStack_64 != 0) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      *(int *)(param_1 + 0x18) = iVar3;
      (**(code **)*puStack_5c)(iVar3,puStack_58);
      if (param_3 != (int *)0x0) {
        *param_3 = (int)(puStack_50 + *param_3);
      }
    }
    else {
      (**(code **)(*piStack_54 + 0xc))(puStack_50);
    }
  }
  FUN_0051d0e0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x204),uVar7,ppiVar6,0,1,param_1 + 0x14,
               piStack_54);
  if (param_3 != (int *)0x0) {
    iVar3 = FUN_0051c2b0(ppiVar6,uVar5);
    *param_3 = *param_3 + iVar3;
  }
  return 1;
}

