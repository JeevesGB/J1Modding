// FUN_00559bd0 at 00559bd0

void __fastcall FUN_00559bd0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  *(undefined ***)(param_1 + -0x74) = &PTR_LAB_006f92a0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x70) + 4) + -0x70 + param_1) = &PTR_LAB_006f929c;
  _BinkSetVolume_12(*(undefined4 *)(param_1 + -0x44),*(undefined4 *)(param_1 + -0xc),0);
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0x14,8);
  if (puVar3 != (undefined4 *)0x0) {
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)(param_1 + -8);
      uVar2 = *(undefined4 *)(param_1 + -0x44);
      puVar3[1] = 0xffffffff;
      *puVar3 = &PTR_LAB_006f9284;
      puVar3[3] = uVar2;
      puVar3[4] = uVar1;
    }
    FUN_0051c830();
    FUN_00559260();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

