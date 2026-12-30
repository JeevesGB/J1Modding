// FUN_004fa630 at 004fa630

undefined4 FUN_004fa630(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EBX;
  bool bVar3;
  
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 4))(0x30,8);
  if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  uVar1 = DAT_00727d78;
  if (puVar2 == (undefined4 *)0x0) {
    *unaff_EBX = 0;
    return 1;
  }
  puVar2[1] = 1;
  *puVar2 = &PTR_FUN_006f5d94;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[2] = uVar1;
  *unaff_EBX = puVar2;
  return 1;
}

