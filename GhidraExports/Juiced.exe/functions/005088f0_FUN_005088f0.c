// FUN_005088f0 at 005088f0

void FUN_005088f0(void)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  
  *in_EAX = &PTR_FUN_006f63dc;
  uVar1 = DAT_0079d2d4;
  DAT_0079d2d4 = 1;
  while (DAT_0079d2d0 != 0) {
    Sleep(1);
  }
  FUN_005a0a00();
  DAT_0079d2d4 = 1;
  while (DAT_0079d2d0 != 0) {
    Sleep(1);
  }
  FUN_005a0a00();
  DAT_0079d2d4 = uVar1;
  if (in_EAX[0x4a] != 0) {
    FUN_0059ade0();
    in_EAX[0x4a] = 0;
  }
  if (in_EAX[0x4b] != 0) {
    FUN_0059ade0();
    in_EAX[0x4b] = 0;
  }
  if (in_EAX[0x55] != 0) {
    FUN_0059ade0();
    in_EAX[0x55] = 0;
  }
  if (in_EAX[0x56] != 0) {
    FUN_0059ade0();
    in_EAX[0x56] = 0;
  }
  FUN_0050abe0();
  *in_EAX = &PTR_FUN_006f65c0;
  FUN_0059ade0();
  FUN_0050ca70();
  return;
}

