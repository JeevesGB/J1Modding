// FUN_00513520 at 00513520

undefined4 FUN_00513520(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 unaff_ESI;
  bool bVar4;
  undefined4 unaff_retaddr;
  
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x7d8,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar3 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00512900(iVar3,unaff_ESI,unaff_retaddr);
  }
  *param_1 = puVar2;
  if ((*(byte *)((int)puVar2 + 7) & 0x40) == 0) {
    if (DAT_0075e0e0 == 0) {
      thunk_FUN_0041bf4e();
    }
    return 1;
  }
  puVar2[1] = puVar2[1] + -1;
  uVar1 = puVar2[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*puVar2)(0);
      return 0;
    }
    (**(code **)*puVar2)(1);
  }
  return 0;
}

