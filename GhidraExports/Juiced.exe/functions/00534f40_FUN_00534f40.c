// FUN_00534f40 at 00534f40

undefined4 FUN_00534f40(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *unaff_EBX;
  bool bVar5;
  
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0xac,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar5) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00533f10(4,1);
  }
  *unaff_EBX = piVar4;
  puVar2 = (undefined4 *)(*(int *)(*piVar4 + 4) + (int)piVar4);
  if ((*(byte *)(*(int *)(*piVar4 + 4) + 7 + (int)piVar4) & 0x40) == 0) {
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

