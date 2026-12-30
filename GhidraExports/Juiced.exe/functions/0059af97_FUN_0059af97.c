// FUN_0059af97 at 0059af97

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0059af97(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint unaff_EBX;
  
  if ((DAT_007a1820 & (byte)unaff_EBX) == 0) {
    _DAT_007a1820 = _DAT_007a1820 | unaff_EBX;
    FUN_0059b3a0();
    _atexit((_func_4879 *)&LAB_006c7fa0);
  }
  if (DAT_0075e73c == 0) {
    unaff_EBX = 0;
  }
  else {
    EnterCriticalSection(DAT_0079d2bc);
  }
  cVar1 = FUN_0059b580();
  if (cVar1 == '\0') {
    FUN_0059b9a0();
    FUN_0059b750();
    FUN_0059b3f0(&param_1);
    if (param_1 != 0) {
      FUN_00401420();
    }
  }
  uVar2 = FUN_0059b4c0();
  if (unaff_EBX != 0) {
    LeaveCriticalSection(DAT_0079d2bc);
  }
  return uVar2;
}

