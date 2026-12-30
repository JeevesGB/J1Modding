// FUN_0049aec0 at 0049aec0

void __fastcall FUN_0049aec0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 unaff_retaddr;
  
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 4))(0x28,8);
  if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  *puVar2 = unaff_retaddr;
  piVar1 = *(int **)(param_1 + 0x154);
  if (piVar1 == *(int **)(param_1 + 0x15c)) {
    FUN_00596120(piVar1,&stack0xfffffff4,1,1);
    return;
  }
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)puVar2;
  }
  *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + 4;
  return;
}

