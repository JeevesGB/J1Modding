// FUN_0056f3b0 at 0056f3b0

undefined4 FUN_0056f3b0(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar1;
  
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (-1 < param_1[1])) &&
     (param_1[1] < DAT_0075a8e0)) {
    if (DAT_0075a900 != (LPCRITICAL_SECTION)0x0) {
      EnterCriticalSection(DAT_0075a900);
    }
    _free((void *)param_1[5]);
    _free((void *)param_1[6]);
    _free((void *)param_1[9]);
    _free((void *)param_1[10]);
    _free((void *)param_1[0x36]);
    _free((void *)param_1[0x4b]);
    if ((FILE *)param_1[0xb] != (FILE *)0x0) {
      _fclose((FILE *)param_1[0xb]);
    }
    if (param_1[0x11] != 0xffffffff) {
      shutdown(param_1[0x11],2);
      closesocket(param_1[0x11]);
    }
    FUN_0056fcf0();
    FUN_0056fcf0();
    FUN_0056fcf0();
    if (param_1[0x44] != 0) {
      FUN_0056f650();
    }
    if ((param_1[0x43] != 0) && (*(int *)(param_1[0x43] + 0x10) != 0)) {
      FUN_0056f630();
      param_1[0x43] = 0;
    }
    lpCriticalSection = DAT_0075a900;
    DAT_0075a8e4 = DAT_0075a8e4 + -1;
    bVar1 = DAT_0075a900 != (LPCRITICAL_SECTION)0x0;
    *param_1 = 0;
    if (bVar1) {
      LeaveCriticalSection(lpCriticalSection);
    }
    return 1;
  }
  return 0;
}

