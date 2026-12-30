// FUN_005be1e0 at 005be1e0

void __thiscall FUN_005be1e0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBP;
  uint uVar3;
  bool bVar4;
  uint uStack_4;
  
  *(undefined4 *)(param_1 + 0xc) = param_2;
  puVar1 = (undefined4 *)FUN_0059af90();
  iVar2 = *(int *)(param_1 + 0xc);
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  uStack_4 = (uint)bVar4;
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(iVar2 * 4,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (param_1 != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  *(int *)(param_1 + 8) = iVar2;
  uVar3 = 0;
  if (uStack_4 != 0) {
    do {
      puVar1 = (undefined4 *)FUN_0059af90();
      bVar4 = DAT_0075e73c != 0;
      if (bVar4) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x88,8);
      if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar4) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        *puVar1 = &PTR_FUN_006fdc20;
        puVar1[1] = 48000;
        puVar1[2] = 0;
        puVar1[4] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[10] = 0;
        puVar1[0xb] = 0;
        puVar1[0xc] = 0;
        puVar1[0xd] = 0;
        puVar1[0xe] = 0xffffffff;
        puVar1[0xf] = 0xffffffff;
        FUN_00409370();
        puVar1[0x1c] = 0;
        puVar1[0x1d] = 0;
        puVar1[0x1f] = 0;
      }
      *(undefined4 **)(*(int *)(unaff_EBP + 8) + uVar3 * 4) = puVar1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uStack_4);
  }
  thunk_FUN_0106bb50(uStack_4);
  return;
}

