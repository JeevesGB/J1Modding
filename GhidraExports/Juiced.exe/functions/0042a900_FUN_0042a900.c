// FUN_0042a900 at 0042a900

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0042a900(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int unaff_ESI;
  bool bVar8;
  
  iVar4 = param_1;
  DAT_00727ad4 = param_1;
  *(undefined4 *)(param_1 + 0x4664) = 0;
  *(undefined4 *)(param_1 + 0x53c4) = 0;
  *(undefined4 *)(param_1 + 0x5134) = 0;
  *(undefined4 *)(param_1 + 0x5138) = 0;
  puVar5 = (undefined4 *)(param_1 + 0x4bb8);
  iVar7 = 0x11;
  do {
    iVar6 = 0x14;
    do {
      puVar5[-0x154] = 0;
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  (**(code **)**(undefined4 **)(SUB_0075dc74 + 0x28))("ArcadeRaces.txt",0);
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar5 = (undefined4 *)(**(code **)(*(int *)*puVar5 + 4))(0x18,8);
  if (puVar5 != (undefined4 *)0x0) {
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    iVar7 = DAT_00727ad4;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5[1] = 1;
      *puVar5 = &PTR_FUN_006ee760;
      puVar5[2] = 0;
      *(undefined4 *)(iVar7 + 0x511c) = 0xffffffff;
      *(undefined4 *)(iVar7 + 0x5120) = 0;
      *(undefined4 *)(iVar7 + 0x4664) = 1;
    }
    iVar7 = FUN_004fbaf0(unaff_ESI,puVar5);
    if (iVar7 == 0) {
      puVar5[1] = puVar5[1] + -1;
      uVar3 = puVar5[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar5)(0);
        }
        else {
          (**(code **)*puVar5)(1);
        }
      }
      iVar7 = *(int *)(*(int *)(unaff_ESI + 4) + 4);
      piVar1 = (int *)(iVar7 + 8 + unaff_ESI);
      *piVar1 = *piVar1 + -1;
      puVar2 = (undefined4 *)(iVar7 + 4 + unaff_ESI);
      uVar3 = puVar2[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
    }
    FUN_004fba10();
    puVar5[1] = puVar5[1] + -1;
    uVar3 = puVar5[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
    iVar7 = *(int *)(*(int *)(unaff_ESI + 4) + 4);
    piVar1 = (int *)(iVar7 + 8 + unaff_ESI);
    *piVar1 = *piVar1 + -1;
    puVar5 = (undefined4 *)(iVar7 + 4 + unaff_ESI);
    uVar3 = puVar5[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
    iVar7 = *(int *)(param_1 + 4);
    *(int *)(&stack0x00000008 + iVar7) = *(int *)(&stack0x00000008 + iVar7) + -1;
    uVar3 = *(uint *)(&stack0x00000008 + iVar7);
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (*(code *)**(undefined4 **)((int)&param_1 + iVar7))(0);
      }
      else {
        (*(code *)**(undefined4 **)((int)&param_1 + iVar7))(1);
      }
    }
    iVar7 = 0;
    if (0 < *(int *)(iVar4 + 0x4664)) {
      puVar5 = (undefined4 *)(iVar4 + 0xd0);
      do {
        iVar6 = 5;
        do {
          puVar5[-1] = 1;
          *puVar5 = 0;
          puVar5 = puVar5 + 0x35;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(iVar4 + 0x4664));
    }
    *(undefined4 *)(iVar4 + 0xcc) = 0;
    *(undefined4 *)(iVar4 + 0x1a0) = 0;
    *(undefined4 *)(iVar4 + 0x274) = 0;
    *(undefined4 *)(iVar4 + 0x348) = 0;
    puVar5 = (undefined4 *)(iVar4 + 0x52f0);
    for (iVar7 = 0x35; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar5 = 1;
      puVar5 = puVar5 + 1;
    }
    puVar5 = (undefined4 *)(iVar4 + 0x513c);
    for (iVar7 = 0x6d; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar5 = 1;
      puVar5 = puVar5 + 1;
    }
    thunk_FUN_01068450();
    thunk_FUN_0105c9f0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

