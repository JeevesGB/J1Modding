// FUN_005c94f0 at 005c94f0

undefined4 * FUN_005c94f0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  uint uVar3;
  bool bVar4;
  int *piStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  uint uVar5;
  uint uStack_38;
  int iStack_28;
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [8];
  int iStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  undefined4 *puStack_4;
  
  piVar1 = param_1 + 2;
  param_1[1] = 1;
  *param_1 = &PTR_LAB_006fe5fc;
  *piVar1 = 0;
  param_1[3] = 0;
  (**(code **)*unaff_ESI)();
  if (*piVar1 != 0) {
    puStack_4 = (undefined4 *)FUN_0059af90();
    iVar2 = *piVar1;
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      puStack_40 = (undefined1 *)0x5c954a;
      EnterCriticalSection(DAT_0079d2b8);
    }
    uStack_c = (uint)bVar4;
    uStack_44 = 0x5c956a;
    puStack_40 = (undefined1 *)(iVar2 * 4);
    iVar2 = (**(code **)(*(int *)*puStack_4 + 4))();
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (uStack_c != 0) {
      puStack_40 = (undefined1 *)0x5c9589;
      LeaveCriticalSection(DAT_0079d2b8);
    }
    param_1[3] = iVar2;
  }
  uVar5 = 4;
  puStack_40 = auStack_24;
  uStack_44 = 0x5c9599;
  (**(code **)*unaff_ESI)();
  uStack_44 = 4;
  puStack_48 = auStack_1c;
  piStack_4c = (int *)0x5c95a6;
  (**(code **)*unaff_ESI)();
  puStack_40 = (undefined1 *)0x0;
  uStack_38 = 0;
  do {
    piStack_4c = (int *)0x4;
    piStack_50 = (int *)&stack0xffffffd0;
    (**(code **)*unaff_ESI)();
    (**(code **)(*unaff_EBX + 0xc))(uStack_38);
    (**(code **)*unaff_ESI)(&stack0xffffffd4,4);
    (**(code **)*unaff_ESI)(&piStack_50,4);
    uVar3 = 0;
    if (uVar5 != 0) {
      do {
        piStack_4c = (int *)0x4;
        piStack_50 = &iStack_14;
        (**(code **)*unaff_ESI)();
        piStack_4c = &iStack_28;
        piStack_50 = (int *)&stack0xffffffd4;
        FUN_00510940(uStack_10,unaff_ESI,unaff_EBX);
        piStack_4c = (int *)(iStack_14 - unaff_EBP);
        iStack_14 = (int)piStack_4c;
        if (piStack_4c != (int *)0x0) {
          piStack_50 = (int *)0x5c9639;
          (**(code **)(*unaff_EBX + 0xc))();
        }
        if (iStack_28 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = iStack_28 + 4;
        }
        *(int *)(param_1[3] + (int)puStack_40 * 4) = iVar2;
        puStack_40 = (undefined1 *)((int)puStack_40 + 1);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar5);
    }
    uStack_38 = uStack_38 + 1;
  } while (uStack_38 < 4);
  return param_1;
}

