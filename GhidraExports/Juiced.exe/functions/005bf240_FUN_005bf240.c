// FUN_005bf240 at 005bf240

void FUN_005bf240(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  int unaff_ESI;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  iVar2 = *(int *)(unaff_ESI + 0x1c);
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(iVar2 * 0x2c,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (unaff_EBX != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  uVar3 = 1;
  *(int *)(unaff_ESI + 0x18) = iVar2;
  if (*(uint *)(unaff_ESI + 0x1c) < 2) {
    *(undefined4 *)(unaff_ESI + 0x28) = 0;
    *(undefined4 *)(unaff_ESI + 0x24) = 0xffffffff;
    return;
  }
  iVar2 = 0x2c;
  do {
    *(uint *)(iVar2 + 4 + *(int *)(unaff_ESI + 0x18)) = uVar3;
    *(uint *)(iVar2 + *(int *)(unaff_ESI + 0x18)) = uVar3;
    *(undefined4 *)(iVar2 + 0xc + *(int *)(unaff_ESI + 0x18)) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x18 + *(int *)(unaff_ESI + 0x18)) = 0;
    *(undefined4 *)(iVar2 + 0x1c + *(int *)(unaff_ESI + 0x18)) = 0;
    *(undefined4 *)(iVar2 + 8 + *(int *)(unaff_ESI + 0x18)) = 0;
    *(undefined4 *)(iVar2 + 0x20 + *(int *)(unaff_ESI + 0x18)) = 0;
    *(undefined4 *)(iVar2 + 0x24 + *(int *)(unaff_ESI + 0x18)) = 0;
    *(undefined4 *)(iVar2 + 0x10 + *(int *)(unaff_ESI + 0x18)) = 0;
    *(undefined4 *)(iVar2 + 0x14 + *(int *)(unaff_ESI + 0x18)) = 0;
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x2c;
  } while (uVar3 < *(uint *)(unaff_ESI + 0x1c));
  *(undefined4 *)(unaff_ESI + 0x28) = 0;
  *(undefined4 *)(unaff_ESI + 0x24) = 0xffffffff;
  return;
}

