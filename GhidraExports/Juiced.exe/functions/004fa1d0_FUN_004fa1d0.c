// FUN_004fa1d0 at 004fa1d0

void FUN_004fa1d0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006f5d78;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[0xb] = 0;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x40,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    unaff_ESI[3] = 0;
    DAT_00727d78 = 0;
    return;
  }
  DAT_00727d78 = FUN_004fd8c0();
  unaff_ESI[3] = DAT_00727d78;
  return;
}

