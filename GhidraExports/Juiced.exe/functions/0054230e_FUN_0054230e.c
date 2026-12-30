// FUN_0054230e at 0054230e

undefined4 FUN_0054230e(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_EAX;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EBX;
  bool in_ZF;
  
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*in_EAX + 4))(0x200,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (!in_ZF) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00540a60(param_1,1);
  }
  *unaff_EBX = piVar3;
  puVar4 = (undefined4 *)(*(int *)(*piVar3 + 4) + (int)piVar3);
  if ((*(byte *)((int)puVar4 + 7) & 0x40) == 0) {
    return 1;
  }
  puVar4[1] = puVar4[1] + -1;
  uVar1 = puVar4[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*puVar4)(0);
      *unaff_EBX = 0;
      return 0;
    }
    (**(code **)*puVar4)(1);
  }
  *unaff_EBX = 0;
  return 0;
}

