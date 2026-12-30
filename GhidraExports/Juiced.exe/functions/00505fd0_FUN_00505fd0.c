// FUN_00505fd0 at 00505fd0

void __thiscall FUN_00505fd0(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EBX;
  int unaff_EBP;
  bool bVar7;
  
  uVar6 = *(uint *)(*(int *)(unaff_EBX + 0x40) + 0x8c);
  *(int *)(unaff_EBX + 0x88) = param_2;
  *(uint *)(unaff_EBX + 0x80) = uVar6 / param_1;
  *(int *)(unaff_EBX + 0x7c) = param_2 * 8 + 0x10;
  *(int *)(unaff_EBX + 0x84) = (int)(0xf0 / (ulonglong)param_1);
  puVar2 = (undefined4 *)FUN_0059af90();
  iVar3 = *(int *)(unaff_EBX + 0x80);
  iVar1 = *(int *)(unaff_EBX + 0x7c);
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 4))(iVar3 * iVar1,8);
  if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (unaff_EBP != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  uVar5 = *(int *)(unaff_EBX + 0x80) * *(int *)(unaff_EBX + 0x7c);
  *(undefined4 **)(unaff_EBX + 0x6c) = puVar2;
  *(undefined4 **)(unaff_EBX + 0x70) = puVar2;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar2 = 0;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  *(int *)(unaff_EBX + 0x74) = *(int *)(unaff_EBX + 0x6c);
  *(int *)(unaff_EBX + 0x78) =
       (*(int *)(unaff_EBX + 0x80) + -1) * *(int *)(unaff_EBX + 0x7c) + *(int *)(unaff_EBX + 0x6c);
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(param_2 * 4,8);
  if (iVar3 != 0) {
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    uVar6 = 0;
    *(int *)(unaff_EBX + 0x90) = iVar3;
    if (*(int *)(unaff_EBX + 0x88) != 0) {
      do {
        puVar2 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0xcc,8);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_0050ce60(*(undefined4 *)(unaff_EBX + 0x44),*(undefined4 *)(unaff_EBX + 0x48));
        }
        *(undefined4 *)(*(int *)(unaff_EBX + 0x90) + uVar6 * 4) = uVar4;
        *(uint *)(*(int *)(*(int *)(unaff_EBX + 0x90) + uVar6 * 4) + 100) = uVar6;
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(unaff_EBX + 0x88));
    }
    *(undefined4 *)(unaff_EBX + 0x5c) = 0;
    *(undefined4 *)(unaff_EBX + 0x60) = 0;
    *(undefined4 *)(unaff_EBX + 100) = 0;
    *(int *)(unaff_EBX + 0x68) = unaff_EBP;
    *(undefined4 *)(unaff_EBX + 0x8c) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

