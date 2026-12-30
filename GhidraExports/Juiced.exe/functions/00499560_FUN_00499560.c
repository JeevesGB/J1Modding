// FUN_00499560 at 00499560

undefined4 __fastcall FUN_00499560(int param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  
  *(undefined4 *)(param_1 + 0x14) = 1;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x14,8);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar2) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return 1;
  }
  *puVar1 = 0xffffffff;
  puVar1[1] = 0xff000000;
  puVar1[2] = 0xffffffff;
  puVar1[3] = 0x3f000000;
  puVar1[4] = 0x3dcccccd;
  *(undefined4 **)(param_1 + 0x10) = puVar1;
  return 1;
}

