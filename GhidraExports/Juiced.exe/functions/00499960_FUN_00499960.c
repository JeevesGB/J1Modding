// FUN_00499960 at 00499960

undefined4 __fastcall FUN_00499960(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(4,8);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar5) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  FUN_00499600();
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(iVar1 + 0x24);
  if (piVar2 == *(int **)(iVar1 + 0x2c)) {
    FUN_00596120(piVar2,&stack0xfffffffc,1,1);
    return 1;
  }
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar4;
  }
  *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 4;
  return 1;
}

