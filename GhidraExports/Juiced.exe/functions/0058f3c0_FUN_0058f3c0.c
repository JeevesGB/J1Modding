// FUN_0058f3c0 at 0058f3c0

void FUN_0058f3c0(void)

{
  char cVar1;
  int in_EAX;
  
  if ((DAT_0075e5d8 != 0) && (*(int *)(DAT_0075e5d8 + 0x444c + in_EAX * 4) != 0)) {
    FUN_00593870(in_EAX);
    if (*(int *)(DAT_0075e5d8 + 0x4454 + in_EAX * 4) != 0) {
      cVar1 = FUN_00596380(DAT_0075e5d8 + 0x4720);
      if (cVar1 != '\0') {
        FUN_005962a0(in_EAX);
      }
      if ((*(int *)(DAT_0075e5d8 + 0x4454 + in_EAX * 4) != 0) &&
         (cVar1 = FUN_00596380(DAT_0075e5d8 + 0x46d0), cVar1 != '\0')) {
        FUN_005962a0(in_EAX);
      }
    }
    FUN_00592d40();
    FUN_005931a0(DAT_0075e5d8);
    thunk_FUN_0040ae35();
    FUN_005920f0(0,5000,5000);
  }
  return;
}

