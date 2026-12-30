// FUN_005b9d20 at 005b9d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_005b9d20(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = DAT_0075e85c == (int *)0x0;
  param_1[1] = 1;
  *param_1 = &PTR_FUN_006fd770;
  if (bVar4) {
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    piVar2 = (int *)(**(code **)(*(int *)*puVar1 + 4))(8,8);
    if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (piVar2 != (int *)0x0) {
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      bVar4 = DAT_0075e02c != DAT_007181d4;
      iVar3 = DAT_0075e02c + 1;
      *piVar2 = DAT_0075e02c;
      DAT_0075e02c = iVar3;
      if (bVar4) {
        piVar2[1] = 0;
        iVar3 = FUN_004eea60(0xc);
        *(int *)iVar3 = iVar3;
        *(int *)(iVar3 + 4) = iVar3;
        piVar2[1] = iVar3;
        DAT_0075e85c = piVar2;
        param_1[2] = 0;
        _DAT_0075e860 = 0;
        return param_1;
      }
                    /* WARNING: Subroutine does not return */
      __break();
    }
    DAT_0075e85c = (int *)0x0;
    param_1[2] = 0;
    _DAT_0075e860 = 0;
  }
  return param_1;
}

