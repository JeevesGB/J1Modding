// __security_check_cookie at 00f85846

/* WARNING: This is an inlined function */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall __security_check_cookie(uintptr_t _StackCookie)

{
  if (_StackCookie == _DAT_100141a4) {
    return;
  }
  report_failure();
  return;
}

