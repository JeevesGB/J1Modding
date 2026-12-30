// FUN_004289b0 at 004289b0

void FUN_004289b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  thunk_FUN_010578f0(unaff_ESI);
  *unaff_ESI = &PTR_LAB_006ee2e0;
  unaff_ESI[0x343] = 0;
  unaff_ESI[0x344] = 0;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x5cf40,8);
  if (iVar2 != 0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    unaff_ESI[0x343] = iVar2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

