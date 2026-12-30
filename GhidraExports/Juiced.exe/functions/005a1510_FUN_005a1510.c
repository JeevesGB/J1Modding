// FUN_005a1510 at 005a1510

undefined4 FUN_005a1510(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  bool bVar6;
  int *unaff_retaddr;
  
  if (unaff_EBX != 0) {
    FUN_0059af90();
    uVar3 = thunk_FUN_005a1527(unaff_ESI,unaff_EBP);
    return uVar3;
  }
  puVar4 = (undefined4 *)FUN_0059b040(&stack0x00000004);
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar4 + 4))(0x1c,8);
  if (iVar5 != 0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005a13f0(0,1);
    }
    *unaff_retaddr = iVar5;
    if (unaff_EBP != 0) {
      FUN_00401420();
    }
    piVar1 = (int *)*unaff_retaddr;
    puVar4 = (undefined4 *)(*(int *)(*piVar1 + 4) + (int)piVar1);
    if ((*(byte *)(*(int *)(*piVar1 + 4) + 7 + (int)piVar1) & 0x40) == 0) {
      return 1;
    }
    puVar4[1] = puVar4[1] + -1;
    uVar2 = puVar4[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar4)(0);
        return 0;
      }
      (**(code **)*puVar4)(1);
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

