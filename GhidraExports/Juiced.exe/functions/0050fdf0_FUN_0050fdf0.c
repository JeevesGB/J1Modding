// FUN_0050fdf0 at 0050fdf0

undefined4 FUN_0050fdf0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_ESI;
  bool bVar5;
  
  if (*(int *)(unaff_ESI + 0x10) == 0) {
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar5 = DAT_0075e73c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x3c,8);
    if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar5) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar4 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_0050f640(unaff_ESI);
    }
    *param_1 = puVar3;
    if ((*(byte *)((int)puVar3 + 7) & 0x40) != 0) {
      puVar3[1] = puVar3[1] + -1;
      uVar2 = puVar3[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar3)(0);
          return 0;
        }
        (**(code **)*puVar3)(1);
      }
      return 0;
    }
  }
  else {
    *param_1 = *(undefined4 *)(unaff_ESI + 0x10);
    piVar1 = (int *)(*(int *)(unaff_ESI + 0x10) + 4);
    *piVar1 = *piVar1 + 1;
  }
  return 1;
}

