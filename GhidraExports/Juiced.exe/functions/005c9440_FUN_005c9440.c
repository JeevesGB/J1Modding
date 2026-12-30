// FUN_005c9440 at 005c9440

undefined4
FUN_005c9440(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  undefined4 unaff_retaddr;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x30,8);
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
    iVar2 = FUN_005c92a0(unaff_retaddr,param_1,param_2,param_4,param_5,1);
  }
  *param_3 = iVar2;
  if ((*(byte *)(iVar2 + *(int *)(*(int *)(iVar2 + 4) + 4) + 0xb) & 0x40) == 0) {
    return 1;
  }
  thunk_FUN_00419ca3();
  return 0;
}

