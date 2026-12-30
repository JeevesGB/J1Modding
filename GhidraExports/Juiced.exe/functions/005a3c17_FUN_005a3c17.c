// FUN_005a3c17 at 005a3c17

void FUN_005a3c17(void)

{
  int iVar1;
  undefined4 *in_EAX;
  uint *puVar2;
  int *unaff_ESI;
  bool in_ZF;
  
  iVar1 = unaff_ESI[1];
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar2 = (uint *)(**(code **)(*(int *)*in_EAX + 4))(iVar1,8);
  if (puVar2 != (uint *)0x0) {
    if (!in_ZF) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    *unaff_ESI = (int)puVar2;
    *puVar2 = *puVar2 & 0x80000000;
    *(uint *)(*unaff_ESI + 4) = *(uint *)(*unaff_ESI + 4) & 0x80000000 | unaff_ESI[1];
    *(byte *)(*unaff_ESI + 3) = *(byte *)(*unaff_ESI + 3) & 0x7f;
    *(byte *)(*unaff_ESI + 7) = *(byte *)(*unaff_ESI + 7) | 0x80;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

