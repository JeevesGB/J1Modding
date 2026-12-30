// FUN_004dbdb0 at 004dbdb0

void FUN_004dbdb0(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  undefined4 *unaff_EBP;
  undefined4 *unaff_EDI;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  iVar4 = 0;
  do {
    puStack_38 = (undefined4 *)0x0;
    puStack_3c = &local_10;
    iVar3 = FUN_005b3a00(*(undefined4 *)(unaff_EBX + 0x38),*(undefined4 *)(SUB_0075dc74 + 0x24),
                         s_ui_westanderson_00718108 + iVar4 * 0x14);
    *(int *)(unaff_EBX + 0x48 + iVar4 * 4) = iVar3;
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 0xbc) = *(uint *)(iVar3 + 0xbc) | 4;
      uVar2 = 0x44fa0000;
      iVar3 = *(int *)(unaff_EBX + 0x38);
      if (iVar4 + 1 < *(int *)(iVar3 + 0x11c) - *(int *)(iVar3 + 0x118) >> 2) {
        iVar3 = *(int *)(*(int *)(iVar3 + 0x118) + (iVar4 + 1) * 4);
      }
      else {
        iVar3 = 0;
      }
      if (iVar4 == 6) {
        uVar2 = 0x457a0000;
      }
      *(undefined4 *)(iVar3 + 0x44) = uVar2;
      *(undefined4 *)(iVar3 + 0x40) = 0;
      *(undefined4 *)(iVar3 + 0x48) = 0;
      *(undefined4 *)(iVar3 + 0x4c) = 0;
      iVar3 = *(int *)(iVar3 + 0x7c);
      *(undefined4 *)(iVar3 + 0x20) = uVar2;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x30) = 0;
      FUN_00534170();
      iVar3 = *(int *)(unaff_EBX + 0x48 + iVar4 * 4);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 + -4;
      }
      piVar1 = *(int **)(iVar3 + 0xa8);
      if (piVar1 != (int *)0x0) {
        puStack_38 = (undefined4 *)0x4dbe87;
        EnterCriticalSection(DAT_0079d2b0);
        piVar1[1] = piVar1[1] + 1;
        puStack_38 = (undefined4 *)0x4dbe98;
        LeaveCriticalSection(DAT_0079d2b0);
      }
      puStack_38 = (undefined4 *)0x0;
      puStack_3c = (undefined4 *)0x4dbea5;
      (**(code **)(*piVar1 + 0x14))();
      puStack_3c = (undefined4 *)&stack0xffffffd4;
      puVar5 = (undefined4 *)0x0;
      (**(code **)*unaff_EBP)();
      (**(code **)*unaff_EDI)(4,&stack0xffffffd8);
      (**(code **)*puStack_38)(2,&stack0xffffffcc);
      (**(code **)*puVar5)(3,&puStack_3c);
      thunk_FUN_00419ca3();
      thunk_FUN_00419ca3();
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 9);
  return;
}

