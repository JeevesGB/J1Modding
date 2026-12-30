// FUN_005c9200 at 005c9200

undefined4 FUN_005c9200(undefined4 param_1,int *param_2)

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
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x24,8);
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
    iVar2 = FUN_005c8de0(iVar2,unaff_retaddr,1);
  }
  *param_2 = iVar2;
  if ((*(byte *)(iVar2 + *(int *)(*(int *)(iVar2 + 4) + 4) + 0xb) & 0x40) == 0) {
    return 1;
  }
  thunk_FUN_00419ca3();
  return 0;
}

