// __security_check_cookie at 00faa4ec

/* WARNING: This is an inlined function */

void __fastcall __security_check_cookie(uintptr_t _StackCookie)

{
  if (_StackCookie == 0x2484d968) {
    return;
  }
  report_failure();
  return;
}

