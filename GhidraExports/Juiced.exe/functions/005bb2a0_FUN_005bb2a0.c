// FUN_005bb2a0 at 005bb2a0

void FUN_005bb2a0(void)

{
  undefined4 *unaff_ESI;
  bool bVar1;
  
  bVar1 = DAT_0075e73c != 0;
  *unaff_ESI = &PTR_FUN_006fd934;
  if (bVar1) {
    EnterCriticalSection(DAT_0079d6e8);
  }
  (**(code **)(*(int *)unaff_ESI[3] + 0x24))((int *)unaff_ESI[3]);
  unaff_ESI[0x4a] = 1;
  FUN_005bb310();
  if (bVar1) {
    LeaveCriticalSection(DAT_0079d6e8);
  }
  *unaff_ESI = &PTR_LAB_006fd91c;
  return;
}

