// FUN_00566cd0 at 00566cd0

void FUN_00566cd0(void)

{
  if (DAT_00719ba8 != 0xffffffff) {
    shutdown(DAT_00719ba8,2);
    closesocket(DAT_00719ba8);
  }
  DAT_00719ba8 = 0xffffffff;
  FUN_00567f30();
  if (DAT_0075e480 != (void *)0x0) {
    _free(DAT_0075e480);
    DAT_0075e480 = (void *)0x0;
    DAT_0075e484 = 0;
    DAT_0075e488 = 0;
  }
  return;
}

