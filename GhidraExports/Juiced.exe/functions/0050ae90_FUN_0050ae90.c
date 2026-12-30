// FUN_0050ae90 at 0050ae90

void FUN_0050ae90(void)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  
  *in_EAX = &PTR_FUN_006f6494;
  uVar1 = DAT_0079d2d4;
  DAT_0079d2d4 = 1;
  while (DAT_0079d2d0 != 0) {
    Sleep(1);
  }
  FUN_005a0a00();
  DAT_0079d2d4 = uVar1;
  if (in_EAX[0x50] != 0) {
    FUN_0059ade0();
    in_EAX[0x50] = 0;
  }
  if (in_EAX[0x51] != 0) {
    FUN_0059ade0();
    in_EAX[0x51] = 0;
  }
  if (in_EAX[0x5b] != 0) {
    FUN_0059ade0();
    in_EAX[0x5b] = 0;
  }
  if (in_EAX[0x5c] != 0) {
    FUN_0059ade0();
    in_EAX[0x5c] = 0;
  }
  if (in_EAX[0x17] != 0) {
    FUN_0050abe0();
  }
  *in_EAX = &PTR_FUN_006f6624;
  if (in_EAX[0x35] != 0) {
    FUN_0059ade0();
    in_EAX[0x35] = 0;
  }
  FUN_0050ca70();
  return;
}

