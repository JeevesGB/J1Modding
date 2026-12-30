// __CRT_INIT@12 at 00f853e9

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 2003 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_9c;
  int local_98;
  int local_94;
  uint local_90;
  int local_8c;
  undefined4 uStack_c;
  
  if (param_2 == 1) {
    uStack_c = 0xf85401;
    local_9c = 0x94;
    iVar1 = (*_DAT_10011024)(&local_9c);
    if (iVar1 != 0) {
      _DAT_10014998 = local_8c;
      _DAT_100149a4 = local_98;
      _DAT_100149a8 = local_94;
      _DAT_1001499c = local_90 & 0x7fff;
      if (local_8c != 2) {
        _DAT_1001499c = _DAT_1001499c | 0x8000;
      }
      _DAT_100149a0 = local_98 * 0x100 + local_94;
      iVar1 = __heap_init();
      if (iVar1 != 0) {
        __RTC_Initialize();
        _DAT_10015f78 = (*_DAT_1001112c)();
        _DAT_10014970 = ___crtGetEnvironmentStringsA();
        iVar1 = __ioinit();
        if (-1 < iVar1) {
          iVar1 = __setargv();
          if (-1 < iVar1) {
            iVar1 = __setenvp();
            if (-1 < iVar1) {
              iVar1 = __cinit(0);
              if (iVar1 == 0) {
                _DAT_1001496c = _DAT_1001496c + 1;
                goto LAB_00f854b4;
              }
            }
          }
          __ioterm();
        }
        __heap_term();
      }
    }
LAB_00f8548d:
    uVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      if (_DAT_1001496c < 1) goto LAB_00f8548d;
      _DAT_1001496c = _DAT_1001496c + -1;
      if (_DAT_100149d4 == 0) {
        uStack_c = 0xf854e8;
        __cexit();
      }
      uStack_c = 0xf854ed;
      __ioterm();
      uStack_c = 0xf854f2;
      __heap_term();
    }
LAB_00f854b4:
    uVar2 = 1;
  }
  return uVar2;
}

