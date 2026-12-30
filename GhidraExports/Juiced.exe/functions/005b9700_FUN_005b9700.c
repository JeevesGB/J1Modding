// FUN_005b9700 at 005b9700

undefined4 * FUN_005b9700(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  bool bVar6;
  undefined4 unaff_retaddr;
  int local_4;
  
  local_4 = 0;
  if (DAT_0075e840 == 0) {
    return (undefined4 *)0x0;
  }
  if (DAT_0075e854 == 0) {
    puVar2 = (undefined4 *)FUN_0059af90();
    bVar6 = DAT_0075e73c != 0;
    if (bVar6) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar3 = (**(code **)(*(int *)*puVar2 + 4))(8,8);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 == 0) {
      DAT_0075e854 = 0;
    }
    else {
      local_4 = DAT_0075e02c;
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      DAT_0075e02c = DAT_0075e02c + 1;
      DAT_0075e854 = FUN_005b9ce0();
    }
  }
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 4))(0xc,8);
  if (puVar2 != (undefined4 *)0x0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[1] = 1;
      *puVar2 = &PTR_FUN_006fda10;
      uVar4 = FUN_005c1230(local_4,unaff_retaddr,0);
      puVar2[2] = uVar4;
    }
    iVar3 = *(int *)(DAT_0075e854 + 4);
    piVar5 = (int *)FUN_004eea60(0xc);
    if (piVar5 + 2 != (int *)0x0) {
      piVar5[2] = (int)puVar2;
    }
    puVar1 = *(undefined4 **)(iVar3 + 4);
    *piVar5 = iVar3;
    piVar5[1] = (int)puVar1;
    *puVar1 = piVar5;
    *(int **)(iVar3 + 4) = piVar5;
    *(int *)(DAT_0075e850 + 4) = *(int *)(DAT_0075e850 + 4) + 1;
    return puVar2;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

