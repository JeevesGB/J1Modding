// FUN_005c1370 at 005c1370

undefined4 FUN_005c1370(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar3;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(unaff_ESI * 0xa4,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_00418260(iVar2,0xa4,unaff_ESI,&LAB_005c2180);
  }
  *(int *)(unaff_EBX + 0x44) = iVar2;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(unaff_ESI * 0x4c,8);
  if (iVar2 != 0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      *(undefined4 *)(unaff_EDI + 0x48) = 0;
      *(int *)(unaff_EDI + 0x4c) = unaff_ESI;
      return 0;
    }
    FUN_00418260(iVar2,0x4c,unaff_ESI,&LAB_005c2160);
    *(int *)(unaff_EDI + 0x48) = iVar2;
    *(int *)(unaff_EDI + 0x4c) = unaff_ESI;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

