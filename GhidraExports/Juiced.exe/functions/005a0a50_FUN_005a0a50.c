// FUN_005a0a50 at 005a0a50

void FUN_005a0a50(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBX;
  bool bVar4;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x28,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_EBX + 0x14 + *(int *)(unaff_EBX + 0x28) * 4) = 0;
    *(int *)(unaff_EBX + 0x28) = *(int *)(unaff_EBX + 0x28) + 1;
    return;
  }
  uVar3 = FUN_005a08b0(*(undefined4 *)(unaff_EBX + 0x4c));
  *(undefined4 *)(unaff_EBX + 0x14 + *(int *)(unaff_EBX + 0x28) * 4) = uVar3;
  *(int *)(unaff_EBX + 0x28) = *(int *)(unaff_EBX + 0x28) + 1;
  return;
}

