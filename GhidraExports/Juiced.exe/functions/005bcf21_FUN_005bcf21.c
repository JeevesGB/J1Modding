// FUN_005bcf21 at 005bcf21

int FUN_005bcf21(void)

{
  undefined4 *in_EAX;
  int iVar1;
  int unaff_ESI;
  bool in_ZF;
  
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar1 = (**(code **)(*(int *)*in_EAX + 4))(unaff_ESI * 0xc,8);
  if (iVar1 != 0) {
    if (!in_ZF) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

