// FUN_00590cb0 at 00590cb0

void FUN_00590cb0(void)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = 0;
  if (*(int *)(in_EAX + 0x1c) - *(int *)(in_EAX + 0x18) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x18) + uVar3 * 4) + 0x30))();
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(in_EAX + 0x1c) - *(int *)(in_EAX + 0x18) >> 2));
  }
  if (DAT_0075e5d8 != 0) {
    FUN_005939c0();
    FUN_005964d0();
    FUN_005964d0();
    FUN_005964d0();
    FUN_005964d0();
    FUN_005964d0();
    FUN_00596ab0();
    FUN_0059ade0();
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x4e70,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 != 0) {
      DAT_0075e5d8 = FUN_00591b30(*(undefined4 *)(DAT_0075e77c + 0xc));
      return;
    }
    DAT_0075e5d8 = 0;
  }
  return;
}

