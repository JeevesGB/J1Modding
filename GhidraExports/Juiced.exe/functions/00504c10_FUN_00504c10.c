// FUN_00504c10 at 00504c10

undefined4 FUN_00504c10(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_EDI;
  bool bVar3;
  
  iVar2 = DAT_0075e0a8;
  if (DAT_0075e0a8 != 0) {
    *(int *)(DAT_0075e0a8 + 4) = *(int *)(DAT_0075e0a8 + 4) + 1;
    *unaff_EDI = iVar2;
    return 1;
  }
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x14c,8);
  if (iVar2 != 0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      DAT_0075e0a8 = 0;
      *unaff_EDI = 0;
      return 1;
    }
    DAT_0075e0a8 = FUN_00504730();
    *unaff_EDI = DAT_0075e0a8;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

