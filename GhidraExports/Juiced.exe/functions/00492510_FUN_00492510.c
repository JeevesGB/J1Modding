// FUN_00492510 at 00492510

void FUN_00492510(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_EBX;
  bool bVar2;
  
  bVar2 = DAT_0075df14 == (undefined4 *)0x0;
  unaff_EBX[1] = 1;
  *unaff_EBX = &PTR_LAB_006f2dd8;
  unaff_EBX[2] = 0;
  if (bVar2) {
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar2 = DAT_0075e73c != 0;
    if (bVar2) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x28,8);
    if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar2) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    DAT_0075df14 = puVar1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
  }
  return;
}

