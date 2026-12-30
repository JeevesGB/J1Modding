// FUN_004cb4c0 at 004cb4c0

undefined4 __thiscall FUN_004cb4c0(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  
  FUN_005a5d80(param_2);
  puVar1 = PTR_PTR_00718068;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(PTR_PTR_00718068 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(puVar1 + 0x18);
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0xc,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0045b560();
  }
  *(int *)(param_1 + 0x28) = iVar3;
  if (iVar3 != 0) {
    FUN_00409370();
    thunk_FUN_01066da0();
  }
  thunk_FUN_0040a04a(param_2);
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  thunk_FUN_010680c0();
  return 1;
}

