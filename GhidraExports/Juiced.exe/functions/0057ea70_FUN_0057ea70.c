// FUN_0057ea70 at 0057ea70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0057ea70(void)

{
  HWND in_EAX;
  undefined4 *puVar1;
  void *pvVar2;
  
  CoInitialize((LPVOID)0x0);
  _DAT_0075c940 = 0;
  _DAT_0075c930 = 0x10001;
  _DAT_0075c934 = 8000;
  _DAT_0075c93c = 0x100002;
  _DAT_0075c938 = 16000;
  if (in_EAX == (HWND)0x0) {
    in_EAX = GetForegroundWindow();
    if (in_EAX == (HWND)0x0) {
      in_EAX = GetDesktopWindow();
    }
  }
  DAT_0075c928 = in_EAX;
  puVar1 = _malloc(0x18);
  *puVar1 = 0;
  puVar1[1] = 2;
  puVar1[2] = 4;
  puVar1[3] = 2;
  puVar1[4] = &LAB_0057e9e0;
  pvVar2 = _malloc(8);
  puVar1[5] = pvVar2;
  DAT_0075c92c = puVar1;
  return 1;
}

