// FUN_0051ee1e at 0051ee1e

undefined4 FUN_0051ee1e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_EDI;
  bool in_ZF;
  
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar1 = (**(code **)(*(int *)*in_EAX + 4))(0x34,8);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (!in_ZF) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar1 == 0) {
    *unaff_EDI = 0;
    return 1;
  }
  uVar2 = FUN_0051ebd0(param_2,param_3,param_4,1);
  *unaff_EDI = uVar2;
  return 1;
}

