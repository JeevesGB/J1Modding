// FUN_0054bf30 at 0054bf30

undefined4 FUN_0054bf30(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 *unaff_retaddr;
  
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar5 = (undefined4 *)(**(code **)(*(int *)*puVar5 + 4))(0x140,8);
  if (puVar5 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar6) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5[1] = &DAT_006f8f08;
    puVar5[0x4e] = &PTR_FUN_006ee1bc;
    puVar5[0x4f] = 1;
    FUN_0054c1c0(0);
    *puVar5 = &PTR_LAB_006f8f18;
    *(undefined ***)(*(int *)(puVar5[1] + 4) + 4 + (int)puVar5) = &PTR_LAB_006f8f10;
  }
  *unaff_retaddr = puVar5;
  iVar3 = *(int *)(puVar5[1] + 4);
  if ((*(byte *)(iVar3 + 0xb + (int)puVar5) & 0x40) == 0) {
    return 1;
  }
  piVar1 = (int *)((int)puVar5 + iVar3 + 8);
  *piVar1 = *piVar1 + -1;
  puVar2 = (undefined4 *)((int)puVar5 + iVar3 + 4);
  uVar4 = *(uint *)((int)puVar5 + iVar3 + 8);
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      (**(code **)*puVar2)(0);
      return 0;
    }
    (**(code **)*puVar2)(1);
  }
  return 0;
}

