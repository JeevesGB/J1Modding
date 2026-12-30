// FUN_005563a4 at 005563a4

undefined4 FUN_005563a4(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_EAX;
  undefined4 *puVar5;
  int unaff_EBX;
  int unaff_ESI;
  bool in_ZF;
  
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
    unaff_EBX = 1;
  }
  puVar5 = (undefined4 *)(**(code **)(*(int *)*in_EAX + 4))(0xd8,8);
  if (puVar5 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (unaff_EBX != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5[1] = &DAT_006f9194;
    puVar5[0x34] = &PTR_FUN_006ee1bc;
    puVar5[0x35] = 1;
    FUN_00554980(0);
    *puVar5 = &PTR_FUN_006f91a0;
    *(undefined ***)(*(int *)(puVar5[1] + 4) + 4 + (int)puVar5) = &PTR_LAB_006f919c;
    puVar5[0x32] = unaff_ESI;
    *(int *)(unaff_ESI + 4) = *(int *)(unaff_ESI + 4) + 1;
  }
  *param_2 = puVar5;
  iVar3 = *(int *)(puVar5[1] + 4);
  if ((*(byte *)(iVar3 + 0xb + (int)puVar5) & 0x40) != 0) {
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
  return 1;
}

