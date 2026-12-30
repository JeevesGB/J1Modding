// FUN_00515ae0 at 00515ae0

undefined4 FUN_00515ae0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EBX;
  bool bVar3;
  
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 4))(8,8);
  if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 1;
    *puVar2 = &PTR_FUN_006f6838;
    DAT_00759ba8 = 0;
    DAT_00759ba4 = 0;
  }
  *unaff_EBX = puVar2;
  if ((*(byte *)((int)puVar2 + 7) & 0x40) == 0) {
    return 1;
  }
  puVar2[1] = puVar2[1] + -1;
  uVar1 = puVar2[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*puVar2)(0);
      *unaff_EBX = 0;
      return 0;
    }
    (**(code **)*puVar2)(1);
  }
  *unaff_EBX = 0;
  return 0;
}

