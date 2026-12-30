// FUN_005a1527 at 005a1527

undefined4 FUN_005a1527(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *in_EAX;
  int iVar3;
  undefined4 unaff_EBX;
  bool in_ZF;
  
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*in_EAX + 4))(0x1c,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (!in_ZF) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar3 == 0) {
    *param_3 = 0;
  }
  else {
    iVar3 = FUN_005a13f0(unaff_EBX,1);
    *param_3 = iVar3;
  }
  param_3 = (int *)*param_3;
  puVar1 = (undefined4 *)(*(int *)(*param_3 + 4) + (int)param_3);
  if ((*(byte *)(*(int *)(*param_3 + 4) + 7 + (int)param_3) & 0x40) == 0) {
    return 1;
  }
  puVar1[1] = puVar1[1] + -1;
  uVar2 = puVar1[1];
  if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
    if ((int)uVar2 < 0) {
      (**(code **)*puVar1)();
      return 0;
    }
    (**(code **)*puVar1)();
  }
  return 0;
}

