// FUN_0059a4d0 at 0059a4d0

undefined4 FUN_0059a4d0(void)

{
  undefined4 uVar1;
  int in_EAX;
  bool bVar2;
  
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_0079d2ac);
  }
  if (*(int *)(in_EAX + 0xc) != 4) {
    uVar1 = *(undefined4 *)(in_EAX + 0x1c);
    if (bVar2) {
      LeaveCriticalSection(DAT_0079d2ac);
    }
    return uVar1;
  }
  if (bVar2) {
    LeaveCriticalSection(DAT_0079d2ac);
  }
  return 0;
}

